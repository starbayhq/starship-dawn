# Making Starship Dawn

[Back to Dawn](../README.md) · [The illustrated guide](../GUIDE.md) · [Source notes](../NOTICE.md)

## The flight

The three illustrations follow the light from the water to the edge of
the atmosphere. Each full landscape leaves room for a window on the left.

| Wallpaper | Gallery crop | Where to look |
| --- | --- | --- |
| [First Light](../backgrounds/01-first-light.webp) | [01](../assets/prints/01-first-light.webp) | The reflection beneath the rocket |
| [Cloudbreak](../backgrounds/02-cloudbreak.webp) | [02](../assets/prints/02-cloudbreak.webp) | A sweep of exhaust above the clouds |
| [First Orbit](../backgrounds/03-first-orbit.webp) | [03](../assets/prints/03-first-orbit.webp) | City lights still on below the sunrise |

### Vector artwork

The first [illustrations](prompts.md) were 1672 × 941 PNGs. We used them
as references for three layered SVGs. We traced contours and drew new
details, from the rocket’s steel panels to the streets along the coast.
The earlier 4K editions were enlargements of the PNGs. The 8K prints
render directly from vector paths and gradients.

[First Light](wallpapers/01-first-light.svg) ·
[Cloudbreak](wallpapers/02-cloudbreak.svg) ·
[First Orbit](wallpapers/03-first-orbit.svg)

From the repository root, run the following commands with librsvg and
ImageMagick with WebP support. The picker also needs the font listed below.

```sh
.artwork/render
./sample --render
```

[The exporter](render) renders each SVG at 7680 × 4320 and compares the
decoded lossless WebP with the render pixel by pixel. It adds the numbered
[labels](labels/) only to the 600 × 718 gallery crops. The desktops have
no lettering.

### Rebuild the intros

Run [`.artwork/render-intros`](render-intros) from the repository root.
It needs a C++20 compiler, pkg-config, librsvg, Cairo and FFmpeg with
libx264. These are build tools only.

The [renderer](animation/intro.cpp) draws 150 frames per clip at 3840 × 2160.
[First Light](animation/first-light.h) moves the rocket behind a bank of
clouds and scatters the reflected light across the lake.
[Cloudbreak](animation/cloudbreak.h) reveals the trail along the flight path.
Both hold the finished drawing for the last half-second. Omarchy plays
each silent MP4 once over its matching wallpaper. The renderer never
writes to the 8K WebPs.

### Cover

The [cover](../branding/cover.svg) keeps Dawn’s original scene. Its
lettering uses Fraunces at weight 560, with *Dawn* in italic. The small
line uses Instrument Sans at 600. All three lines are paths so the reader
can see them without installing fonts.

## Starship family

[Dawn](https://github.com/starbayhq/starship-dawn) and
[Afterglow](https://github.com/starbayhq/starship-afterglow) use Fraunces
for titles, Instrument Sans for labels and JetBrains Mono Nerd Font for
the terminal. Both use the same 14 × 14 sunrise, with each theme’s own
background. Dawn frames its scenes at 16∶9 and Afterglow at 16∶10.

Run [`python3 .artwork/check-artwork.py`](check-artwork.py) from the repo
root to check the terminal against the picker, the SVG references,
the numbered covers, the lossless 8K stills and the two five-second clips.
This needs Python 3.11 or newer, ImageMagick and FFmpeg’s ffprobe.

## The terminal and editor

Run these commands from the repository root on Omarchy with Python 3.11
or later. Start with `./sample` in a true-color terminal. It reads
[colors.toml](../colors.toml) and prints the sample in the picker.

After a palette change, rebuild the editor colors and picker image.

```sh
python3 .artwork/editor.py
./sample --render
```

[editor.py](editor.py) renders the installed Omarchy templates in an
empty home and adjusts the VS Code controls. The checked-in file uses
Omarchy 4.6.3. If a new Omarchy release changes the template, review the
resulting diff. Omarchy uses the bundled file as long as it exists.

[`./sample --render`](../sample) needs librsvg, ImageMagick with WebP
support and JetBrainsMono Nerd Font. It renders the [picker image](../preview.png)
from the [terminal illustration](desktop.svg.tpl) and First Light. Check
the colors in the [guide diagrams](../assets/guide/) and
[palette](../assets/palette.svg) separately after an edit.

The [README screenshot](../assets/desktop.png) is a separate capture of
Omarchy 4.6.3 at 1920 × 1080. It shows `./sample` in Foot beside Neovim,
with btop below. To refresh it, leave the rocket and its reflection in
view and check the screen for personal details before saving.

## Check and package

```sh
./check
mkdir -p dist
./install --archive > dist/starship-dawn.tar.gz
```

Run [the checks](../check) as a regular user on Omarchy with `ffprobe`
available. They use a disposable home to check text contrast,
the picker, a headless theme switch, the archive and the protection
of existing files and links.
The optional checks use locally installed stills and intros when present.
They were tested with `omarchy-themes-backgrounds` 2026.12.21 and
`omarchy-themes-intros` 2026.12.03.

The archive contains [the same files](../install) as a plain local
install under `starship-dawn/`. It contains the palette, editor theme,
picker image, three WebPs, two MP4 intros, license and notices. The archive
is reproducible from identical files, even after adding the optional
Omarchy media.
