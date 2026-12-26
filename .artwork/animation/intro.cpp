// Render in the SVGs' original coordinates, caching the expensive static paths.
#include <cairo.h>
#include <librsvg/rsvg.h>
#include <algorithm>
#include <array>
#include <cmath>
#include <cstdio>
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>
#include <vector>

using namespace std;
using Layer = unique_ptr<cairo_surface_t, decltype(&cairo_surface_destroy)>;
using Context = unique_ptr<cairo_t, decltype(&cairo_destroy)>;

static constexpr double W = 1672, H = 940.5;

double smooth(double start, double end, double t) {
    double p = clamp((t - start) / (end - start), 0., 1.);
    return p * p * (3 - 2 * p);
}

void paint(cairo_t* cr, const Layer& layer, double alpha = 1) {
    cairo_set_source_surface(cr, layer.get(), 0, 0);
    cairo_paint_with_alpha(cr, alpha);
}

void glow(cairo_t* cr, double x, double y, double radius, unsigned rgb, double alpha) {
    if (alpha <= 0 || radius <= 0) return;
    cairo_save(cr);
    auto p = cairo_pattern_create_radial(x, y, 0, x, y, radius);
    auto stop = [&](double pos, double a) {
        cairo_pattern_add_color_stop_rgba(p, pos, (rgb >> 16) / 255.,
            ((rgb >> 8) & 255) / 255., (rgb & 255) / 255., alpha * a);
    };
    stop(0, 1);
    stop(.28, .51);
    stop(.65, .12);
    stop(1, 0);
    cairo_set_source(cr, p);
    cairo_rectangle(cr, x - radius, y - radius, 2 * radius, 2 * radius);
    cairo_fill(cr);
    cairo_pattern_destroy(p);
    cairo_restore(cr);
}

struct Scene {
    using Handle = unique_ptr<RsvgHandle, decltype(&g_object_unref)>;
    const char* path;
    Handle svg;
    int width, height;
    Layer still;

    Scene(const char* file, int size)
        : path(file), svg(rsvg_handle_new_from_file(file, nullptr), g_object_unref),
          width(size), height(size * 9 / 16), still(render()) {}

    Layer blank() const {
        Layer s(cairo_image_surface_create(CAIRO_FORMAT_ARGB32, width, height), cairo_surface_destroy);
        cairo_surface_set_device_scale(s.get(), width / W, height / H);
        return s;
    }

    Layer render(const string& css = "", const char* id = nullptr) const {
        if (!svg) throw runtime_error("Cannot open SVG");
        auto layer = blank();
        Context cr(cairo_create(layer.get()), cairo_destroy);
        RsvgRectangle viewport{0, 0, W, H};
        // librsvg keeps user styles across renders. Isolate each alternate plate.
        Handle styled(nullptr, g_object_unref);
        if (!css.empty()) {
            styled.reset(rsvg_handle_new_from_file(path, nullptr));
            if (!styled || !rsvg_handle_set_stylesheet(styled.get(),
                    reinterpret_cast<const guint8*>(css.c_str()), css.size(), nullptr))
                throw runtime_error("Cannot style SVG layer");
        }
        if (!rsvg_handle_render_layer(styled ? styled.get() : svg.get(), cr.get(), id, &viewport, nullptr)
            || cairo_status(cr.get()) != CAIRO_STATUS_SUCCESS)
            throw runtime_error(id ? id : "Cannot render SVG");
        return layer;
    }

    Layer layer(const char* id) const { return render("", id); }
};

#include "cloudbreak.h"
#include "first-light.h"

template<class Animation>
void render(Scene& scene, Animation animation, char** snapshot) {
    auto frame = scene.blank();
    for (int i = 0; i < 150; ++i) {
        double t = snapshot ? stod(snapshot[0]) : i / 30.;
        Context ctx(cairo_create(frame.get()), cairo_destroy);
        auto cr = ctx.get();
        if (t < 4.43) {
            cairo_save(cr);
            animation.draw(cr, t);
            cairo_restore(cr);
        }
        // Land on the unmodified drawing and hold it for the handoff to Omarchy.
        if (t > 4.07) paint(cr, scene.still, smooth(4.07, 4.43, t));
        if (cairo_status(cr) != CAIRO_STATUS_SUCCESS)
            throw runtime_error(cairo_status_to_string(cairo_status(cr)));
        if (snapshot) {
            if (cairo_surface_write_to_png(frame.get(), snapshot[1]) != CAIRO_STATUS_SUCCESS)
                throw runtime_error("Cannot save the sample frame");
            return;
        }
        cairo_surface_flush(frame.get());
        if (fwrite(cairo_image_surface_get_data(frame.get()), scene.width * 4,
                   scene.height, stdout) != size_t(scene.height))
            throw runtime_error("Cannot write the video frame");
    }
}

int main(int argc, char** argv) try {
    if (argc != 3 && argc != 5)
        throw runtime_error("Usage: intro FILE.svg WIDTH [SECONDS OUTPUT.png]");
    int width = stoi(argv[2]);
    if (width < 16 || width > 7680 || width % 16) throw runtime_error("Invalid frame width");
    Scene scene(argv[1], width);
    char** snapshot = argc == 5 ? argv + 3 : nullptr;
    if (string(argv[1]).ends_with("01-first-light.svg"))
        render(scene, FirstLight(scene), snapshot);
    else if (string(argv[1]).ends_with("02-cloudbreak.svg"))
        render(scene, Cloudbreak(scene), snapshot);
    else throw runtime_error("Unknown illustration");
} catch (const exception& error) {
    cerr << error.what() << '\n';
    return 1;
}
