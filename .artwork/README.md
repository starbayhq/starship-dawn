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

The [prompts](prompts.md) asked for a widescreen print. The image generator
returned 1672 × 941 PNGs. We upscaled them with a Lanczos filter and
exported 3840 × 2160 WebPs at quality 95. The WebPs are the source files
for the desktop. Only the gallery crops carry type.

The [cover](../branding/cover.svg) keeps Dawn’s original scene. Its
lettering uses Fraunces at weight 560, with *Dawn* in italic. The small
line uses Instrument Sans at 600. All three lines are paths so the reader
can see them without installing fonts.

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
support and JetBrainsMono Nerd Font. It sets the same terminal sample
in the [desktop illustration](desktop.svg.tpl) over First Light. Check
the colors in the [guide diagrams](../assets/guide/) and
[palette](../assets/palette.svg) separately after an edit.

## Check and package

```sh
./check
mkdir -p dist
./install --archive > dist/starship-dawn.tar.gz
```

Run [the checks](../check) as a regular user on Omarchy. They use a
disposable home to check text contrast, the picker, a headless theme
switch, the archive and the protection of existing files and links.
The optional checks use locally installed stills and intros when present.
They were tested with `omarchy-themes-backgrounds` 2026.12.21 and
`omarchy-themes-intros` 2026.12.03.

The archive contains [the same files](../install) as a plain local
install under `starship-dawn/`. It contains the palette, editor theme,
picker image, three WebPs, license and notices. The archive is reproducible
from identical files, even after adding the optional Omarchy media.
