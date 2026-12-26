#pragma once

struct Cloudbreak {
    const Layer& still;
    Layer ship, landscape, sky;

    // Extract the ship before hiding it in the two background renders.
    explicit Cloudbreak(Scene& scene)
        : still(scene.still), ship(scene.layer("#silver-dart")),
          landscape(scene.render("#silver-dart { display:none }")),
          sky(scene.render("#cloud-sea,#contrail,#raking-light,#engraving,#sunrise,#silver-dart { display:none }")) {}

    // Fit the centre of the engraved vapour, measured back from the nozzle.
    static double altitude(double x) {
        double u = (1423 - x) / 1000;
        return 138.5 + u * (366 + u * (-404 + u * (466 - 143 * u)));
    }

    // The cloud plate and the fine linework both carry traces of the flight.
    // Cover them with the original sky, preserving the scalloped cloud edge.
    void reveal(cairo_t* cr, double x, double y, double angle, double cover) const {
        cairo_save(cr);
        cairo_move_to(cr, 382, 395);
        cairo_curve_to(cr, 384, 403, 386, 409, 378, 416);
        cairo_curve_to(cr, 387, 413, 395, 417, 395, 425);
        cairo_curve_to(cr, 406, 423, 410, 436, 399, 441);
        cairo_curve_to(cr, 404, 444, 405, 448, 403, 452);
        cairo_curve_to(cr, 417, 454, 416, 471, 408, 474);
        cairo_curve_to(cr, 413, 479, 421, 481, 437, 484);
        cairo_line_to(cr, 567, 479);
        cairo_line_to(cr, 646, 424);
        cairo_line_to(cr, 1530, 424);
        cairo_line_to(cr, 1530, 86);
        cairo_line_to(cr, 382, 86);
        cairo_close_path(cr);
        cairo_clip(cr);

        // A curved, feathered front lets the hot thread precede the cooler,
        // spreading edges. The mask is in flight coordinates, the sky is fixed.
        cairo_set_source_surface(cr, sky.get(), 0, 0);
        cairo_translate(cr, x, y);
        cairo_rotate(cr, angle);
        cairo_scale(cr, 1, .14);
        auto mask = cairo_pattern_create_radial(-1450, 0, 1230, -1450, 0, 1450);
        cairo_pattern_add_color_stop_rgba(mask, 0, 0, 0, 0, 0);
        cairo_pattern_add_color_stop_rgba(mask, .56, 0, 0, 0, .43 * cover);
        cairo_pattern_add_color_stop_rgba(mask, .93, 0, 0, 0, cover);
        cairo_mask(cr, mask);
        cairo_pattern_destroy(mask);
        cairo_restore(cr);
    }

    // Three nested tongues of light, each narrowing into the printed trail.
    static double exhaust(cairo_t* cr, double x, double y, double scale, double t, double light) {
        double pulse = pow(.5 + .5 * cos(13 * t + .55 * sin(3 * t)), 4);
        double heat = .53 + .47 * pulse;
        double length = min(x - 341, 130 + 89 * scale) * (.9 + .1 * heat);
        auto flame = [&](double reach, double radius, double red, double green, double blue) {
            double d = reach * length;
            double w = radius * scale * (.85 + .28 * heat);
            double ex = x - d, ey = altitude(ex);
            double mx = x - d * .5, my = 2 * altitude(mx) - .5 * (y + ey);
            cairo_move_to(cr, x, y - w);
            cairo_curve_to(cr, x - d / 3, (y + 2 * my) / 3 - 1.6 * w,
                            ex + d / 3, (ey + 2 * my) / 3 - .35 * w, ex, ey);
            cairo_curve_to(cr, ex + d / 3, (ey + 2 * my) / 3 + .35 * w,
                            x - d / 3, (y + 2 * my) / 3 + 1.6 * w, x, y + w);
            cairo_set_source_rgba(cr, red, green, blue, light);
            cairo_fill(cr);
        };
        // Warm light spills onto the cloud, then follows the nozzle up.
        glow(cr, 397, 436, 81, 0xffb455, (1 - smooth(.35, 1.32, t)) * (.44 + .35 * heat));
        cairo_save(cr);
        cairo_translate(cr, x, y);
        cairo_rotate(cr, atan((altitude(x) - altitude(x - 60)) / 60));
        cairo_scale(cr, scale, scale * .36);
        glow(cr, -32, 0, 98, 0xff612c, light * heat);
        glow(cr, -18, 0, 58, 0xffbd4f, light * heat);
        cairo_restore(cr);
        flame(1, 4.4, 1, .55, .25);
        flame(.84, 3.2, 1, .81, .43);
        flame(.55, 2.4, 1, .99, .82);
        glow(cr, x - 5 * scale, y, (14 + pulse * 18) * scale, 0xffdf81, light * heat);
        return pulse * pulse * light;
    }

    void draw(cairo_t* cr, double t) const {
        if (t >= 4.1) return paint(cr, still);

        double flight = smooth(0, 4.1, t);
        double x = 422 + 1001 * flight, y = altitude(x);
        constexpr double original = -23.5 * M_PI / 180;
        double tangent = atan((altitude(x + 1) - altitude(x - 1)) / 2);
        double angle = tangent + (original - tangent) * smooth(3.45, 4.1, t);
        double scale = .28 + .72 * smooth(.1, 3.47, t);
        double light = 1 - smooth(3.66, 4.1, t);

        paint(cr, landscape);
        reveal(cr, x, y, angle, light);
        double flash = exhaust(cr, x, y, scale, t, light);
        cairo_save(cr);
        cairo_translate(cr, x, y);
        cairo_rotate(cr, angle - original);
        cairo_scale(cr, scale, scale);
        cairo_translate(cr, -1423, -138.5);
        cairo_set_source_surface(cr, ship.get(), 0, 0);
        cairo_pattern_set_filter(cairo_get_source(cr), CAIRO_FILTER_BEST);
        cairo_rectangle(cr, 1404, 103, 92, 57);
        cairo_fill(cr);
        cairo_restore(cr);

        // The white-hot core blooms over the tail for the crest of each pulse.
        glow(cr, x - 5 * scale, y + 1.5 * scale, 18 * scale, 0xffcd78, .91 * flash);
        glow(cr, x - 5 * scale, y + 1.5 * scale, 7 * scale, 0xfff8d1, flash);
    }
};
