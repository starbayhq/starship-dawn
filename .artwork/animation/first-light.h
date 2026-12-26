#pragma once

// The vehicle rises past the cloud rim. As its engines clear the cloud,
// the distance left between the nozzles and the rim becomes the jet length.
struct FirstLight {
    Layer ship, jet, sky, landscape;
    explicit FirstLight(Scene& scene)
        : ship(scene.layer("#lifter")), jet(scene.layer("#plume")),
          sky(scene.layer("#predawn")),
          landscape(scene.render("#lifter, #plume { display: none }")) {}

    void draw(cairo_t* cr, double t) const {
        constexpr double x = 1285.8, crest = 563;
        const double flight = smooth(.0, 4.04, t);
        const double rise = 485 * (1 - flight);
        const double engine = 372 + rise;
        const double jetLength = max(0., crest - engine);
        const double fade = 1 - smooth(3.24, 4.04, t);
        const double pulse = .88 + .07 * sin(t * 19) + .05 * cos(t * 37);
        const double ignition = smooth(0., .85, t) * fade;
        paint(cr, landscape);

        // The illustrated exhaust includes a highlight in the cloud layer.
        // Fill the gap with the original sky until the jet reaches it.
        cairo_save(cr);
        cairo_move_to(cr, 1253, 454);
        cairo_line_to(cr, 1314, 454);
        cairo_line_to(cr, 1314, 518);
        cairo_curve_to(cr, 1290, 545, 1291, 519, 1277, 528);
        cairo_curve_to(cr, 1262, 535, 1261, 502, 1253, 499);
        cairo_close_path(cr);
        cairo_clip(cr);
        paint(cr, sky, 1 - smooth(2.66, 3.88, t));
        cairo_restore(cr);

        // Warm vapour rolls outwards as the vehicle emerges.
        const double steam = 1 - smooth(2.15, 2.98, t);
        for (int i = 0; i < 3 && steam > 0; ++i) {
            cairo_save(cr);
            cairo_translate(cr, x + (i - 1) * 4 * t, 530 + i * 12 - t * 3);
            cairo_move_to(cr, -28, 7);
            cairo_curve_to(cr, -27, -7, -18, -12, -13, -9);
            cairo_curve_to(cr, -8, -19, 5, -22, 14, -10);
            cairo_curve_to(cr, 24, -12, 29, -6, 30, 6);
            cairo_curve_to(cr, 17, 14, -21, 15, -28, 7);
            auto mist = cairo_pattern_create_linear(0, -18, 0, 12);
            cairo_pattern_add_color_stop_rgba(mist, 0, 1, .94, .69, steam);
            cairo_pattern_add_color_stop_rgba(mist, .41, 1, .77, .44, steam);
            cairo_pattern_add_color_stop_rgba(mist, 1, 1, .86, .55, 0);
            cairo_set_source(cr, mist);
            cairo_fill(cr);
            cairo_pattern_destroy(mist);
            cairo_restore(cr);
        }

        // The reflected light spreads out along the wave crests.
        cairo_save(cr);
        cairo_rectangle(cr, 0, 735, W, H - 735);
        cairo_clip(cr);
        cairo_set_source_rgba(cr, .02, .14, .17, .26 * (1 - flight));
        cairo_paint(cr);
        for (int i = 0; i < 63; ++i) {
            double speed = .44 + .23 * sin(5.3 * i);
            double p = fmod(.618034 * i + speed * t * .18, 1.);
            double y = 736 + 212 * p * p;
            double a = cos(21 * i + t * 3.6);
            double center = x + (30 + 134 * p) * cos(i * 17) + 19 * a;
            double w = (6 + 57 * p) * (1.1 + a * .74);
            double power = (.29 + .18 * a) * sin(3.14159 * p) * ignition;
            cairo_set_source_rgba(cr, 1, .97, .74, power);
            cairo_move_to(cr, center - w, y);
            cairo_rel_line_to(cr, w * .87, -1.28 * p);
            cairo_rel_line_to(cr, w * 1.13, 1.28 * p);
            cairo_rel_line_to(cr, -w * 1.22, p);
            cairo_close_path(cr);
            cairo_fill(cr);
        }
        cairo_restore(cr);

        // Mask the launch behind the existing lobes of the foreground cloud.
        cairo_save(cr);
        cairo_move_to(cr, 1170, 0);
        cairo_line_to(cr, 1170, 580);
        cairo_curve_to(cr, 1216, 593, 1234, 540, 1264, 561);
        cairo_curve_to(cr, 1270, 554, 1278, 556, 1285, 563);
        cairo_curve_to(cr, 1290, 556, 1302, 554, 1309, 565);
        cairo_curve_to(cr, 1327, 555, 1332, 591, 1400, 584);
        cairo_line_to(cr, 1400, 0);
        cairo_close_path(cr);
        cairo_clip(cr);
        if (jetLength > 0) {
            cairo_save(cr);
            cairo_translate(cr, x, crest);
            cairo_scale(cr, 1 + .14 * fade * pulse, jetLength / (crest - 372));
            cairo_translate(cr, -x, -crest);
            paint(cr, jet);
            cairo_restore(cr);
        }
        cairo_save(cr);
        cairo_translate(cr, 0, rise);
        paint(cr, ship);
        cairo_restore(cr);
        if (jetLength > 0) {
            glow(cr, x, engine, 67, 0xffb34e, ignition * pulse * .82);
            glow(cr, x, engine + 6, 24, 0xfffcd0, ignition * pulse);
            for (int i = 0; i < 132; ++i) {
                double p = fmod(i * .618 + (1.3 + .5 * sin(i)) * t, 1.);
                double dx = (i % 2 ? -1 : 1) * (9 + p * (23 + 14 * cos(i * 6.8)));
                double y = engine + jetLength * p;
                cairo_set_source_rgba(cr, 1, .95, .69, fade * sin(p * 3.14159) * .85);
                cairo_set_line_width(cr, .55 + .28 * cos(i));
                cairo_move_to(cr, x + dx, y);
                cairo_rel_line_to(cr, dx * .024, 1 + 4 * p);
                cairo_stroke(cr);
            }
        }
        cairo_restore(cr);
        double burst = exp(-pow((t - 2.24) / .54, 2));
        glow(cr, x, crest, 227, 0xffae56, (.47 * ignition + .25 * burst) * pulse);
        glow(cr, x, crest, 95, 0xfff0aa, (.58 * ignition + .36 * burst) * pulse);
        glow(cr, 1086.5, 55.5, 27, 0xffebae, .66 * exp(-pow((t - .94) / .48, 2)));
        glow(cr, 1498, 151, 19, 0xffeaba, .6 * exp(-pow((t - 3.29) / .39, 2)));
    }
};
