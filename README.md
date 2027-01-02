<h1 align="center">
  <img src="branding/cover.svg" width="100%" alt="Starship Dawn for Deck. A dark theme for Omarchy. Beside the words, a rocket rises in front of an apricot sun, over water between dark pines.">
</h1>

<p align="center">
  <strong>The default theme of <a href="https://deck.starbayhq.com/">Starbay Deck</a></strong>
</p>

<p align="center">
  <a href="#installation">Install</a> &nbsp; ✦ &nbsp;
  <a href="#wallpapers">Wallpapers</a> &nbsp; ✦ &nbsp;
  <a href="#the-palette">Palette</a> &nbsp; ✦ &nbsp;
  <a href="GUIDE.md">Illustrated guide</a> &nbsp; ✦ &nbsp;
  <a href="#credits-and-license">Credits</a>
</p>

*How do you keep a sunrise in view when a terminal fills the screen?*

**Starship Dawn for Deck** is a dark theme for [Omarchy](https://omarchy.org/).
The sky in a launch photograph became the blue-green ink behind your text.
The light in the clouds runs from rose to apricot along the edge of the
window you’re typing in.

[![Foot shows Dawn’s pixel sunrise beside Neovim, with btop below. On the right, a rocket lifts off over a mountain lake.](assets/desktop.png)](assets/desktop.png)

<p align="center">
  <sub>Foot, Neovim and btop on Omarchy with <a href="backgrounds/01-first-light.webp">First Light</a> &nbsp; · &nbsp; <a href="https://github.com/starbayhq/deck/blob/main/docs/appearance.md">See Ghostty and Zed on Deck</a></sub>
</p>

## Installation

Dawn comes with three 8K wallpapers and two [optional intros](#wallpapers).
[Starbay Deck](https://github.com/starbayhq/deck/blob/main/docs/appearance.md)
includes a pinned copy of Dawn and automatically adds three more wallpapers
from your Omarchy installation.

To install Dawn on its own, run these commands on Omarchy. Use
`./install --stock` on the last line if you want all six wallpapers.

```sh
git clone https://github.com/starbayhq/starship-dawn.git &&
  cd starship-dawn &&
  ./install
```

Your current theme stays active. The [installer](install) leaves an existing
folder or link at `~/.config/omarchy/themes/starship-dawn` alone.

Press **Super+Ctrl+T** and choose **Starship Dawn** when you’re ready,
or run `omarchy theme set starship-dawn`.

To try just the colors, run [`./sample`](sample) from the checkout. It
prints the little sunrise above in your terminal and changes no settings.
If your Deck checkout includes `./tools/sunrise.sh`, run it from Deck
to preview the sunrise as a Bash greeting. Add `--apply` to turn it on
or `--undo --apply` to turn it off.

<details>
<summary>Add the three Omarchy wallpapers and their optional intros</summary>

| From the checkout | Wallpapers | Local packages needed |
| --- | --- | --- |
| `./install` | Three Dawn stills and two intros | None |
| `./install --stock` | Six stills and two Dawn intros | `omarchy-themes-backgrounds` |
| `./install --intros` | Six stills and four intros | `omarchy-themes-backgrounds` and `omarchy-themes-intros` |

All three commands work offline. The two extra intros come from
the Everforest and Kanagawa themes in Omarchy.

If Dawn is already installed, run the [wallpaper helper](setup-wallpapers)
from your checkout to add the three stock wallpapers. It uses the same
packages as the installer. Add `--intros` before the path for the two
extra clips.

```sh
./setup-wallpapers "$HOME/.config/omarchy/themes/starship-dawn"
```

If Dawn is active, run `omarchy theme refresh` to pick up the new files.
The helper copies the files into Dawn’s folder. If you remove Dawn,
use `./install --stock` or `./install --intros` when you reinstall it.

</details>

<details>
<summary>Install and switch in one command</summary>

The original shortcut runs the [installer](install) from GitHub as your
user. It clones a Git-managed copy, adds the three stock wallpapers
and switches to Dawn. It needs `omarchy-themes-backgrounds`.

```sh
curl -fsSL https://github.com/starbayhq/starship-dawn/raw/main/install | bash
```

Use `bash -s -- --preview` in place of `bash` to install that copy and
see Omarchy’s preview without switching. From a local checkout,
`./install --preview` prints the path to the [picker illustration](preview.png).

</details>

<details>
<summary>Update, switch back or remove Dawn</summary>

Use **Super+Ctrl+T** to return to your previous theme. For a Git-managed
installation, `omarchy theme update` updates all your Git themes. If
Dawn is active, run `omarchy theme refresh` to load the changes.

The local installer makes an independent copy. To replace it, switch away
and save any edits and personal wallpapers first. The command
`omarchy theme remove starship-dawn` deletes the installed folder. Run
`./install` from a newer checkout to put Dawn back in the picker. Leave
a Deck-managed copy to Deck.

An earlier Git installation may still have *Starbase Liftoff*, *Engine
Cluster* and *Morning Pad*. Updates leave those files in place. Move
just those three out of the installed `backgrounds/` folder if you want
the six views below.

</details>

## Wallpapers

Follow the flight from the lake, above the clouds and into orbit.
Open any picture for the **8K lossless WebP** (7680 × 4320).
Each 16∶9 scene is rendered directly from its [editable SVG](.artwork/README.md#vector-artwork).

<p align="center">
  <a href="backgrounds/01-first-light.webp"><img src="assets/prints/01-first-light.webp" width="32%" alt="01 · First Light. A rocket rises over a mountain lake."></a>
  <a href="backgrounds/02-cloudbreak.webp"><img src="assets/prints/02-cloudbreak.webp" width="32%" alt="02 · Cloudbreak. A bright trail crosses a sea of clouds."></a>
  <a href="backgrounds/03-first-orbit.webp"><img src="assets/prints/03-first-orbit.webp" width="32%" alt="03 · First Orbit. The sun peeks over Earth’s curve above a lit coastline."></a>
</p>

Watch [First Light](backgrounds/intros/01-first-light.mp4) rise over the
lake or follow [Cloudbreak](backgrounds/intros/02-cloudbreak.mp4)
across the sky. Each silent 4K intro plays once for five seconds, then
Omarchy shows the original 8K WebP. **First Orbit** stays still.

To skip intros across Omarchy, run `omarchy theme bg intro disable`.
Turn them back on with `omarchy theme bg intro enable`. Playback also
respects the desktop animation setting.

The three optional stills come from the themes that inspired Dawn.
**Flight 14 Dawn** is the photograph that started the palette.
**Tree Tops** and **The Great Wave off Kanagawa** each have a matching
intro. The [wallpaper helper](setup-wallpapers) copies these files from
your machine. The drawings below show their order.

![Illustrations of the three optional Omarchy wallpapers. Flight 14 Dawn, Tree Tops and The Great Wave off Kanagawa.](assets/guide/wallpapers.svg)

Press **Super+Ctrl+Space** to choose a wallpaper or run
`omarchy theme bg next` to cycle through them.

## The palette

In the [terminal](preview.png), coral marks the line you removed and sage
marks the one you added. The prompt stays apricot. Even on a busy screen,
you can find where to type next.

![Six suns over water in blue #8FB4DF, sea green #80C1B2, sage #A7C489, rose #E7A0AF, apricot #FFAB73 and ivory #E2DAC1.](assets/palette.svg)

| Color | Hex | Where to see it |
| --- | --- | --- |
| Ink | `#1E282B` | Terminal background |
| Ivory | `#E2DAC1` | The command you type |
| Apricot | `#FFAB73` | Focused controls and the lower edge of the active window |
| Rose | `#E7A0AF` | Upper edge of the active window |
| Sage | `#A7C489` | Added lines in Git and strings in VS Code |
| Coral | `#FB948E` | Deleted lines in Git |
| Sea green | `#80C1B2` | Parameters in VS Code |
| Blue | `#8FB4DF` | Directory names in Helix |

[Open the palette](colors.toml) · [Read a selection](GUIDE.md#can-you-still-read-the-selection) · [Make your first edit](GUIDE.md#your-first-edit)

## How three themes shaped Dawn

Look just below each sun. The reflection is the color we kept in Dawn.

<img src="assets/guide/horizons.svg" width="100%" alt="Starship orange becomes the apricot accent. Everforest gives Dawn its sage green and Kanagawa its ivory text.">

[Compare the three palettes](GUIDE.md#how-three-themes-shaped-dawn) or
[read the story of Dawn](https://www.arpitjalan.com/posts/starship-dawn-a-dark-theme-for-omarchy/).
For a darker background and green accents, try
[Starship Afterglow](https://github.com/starbayhq/starship-afterglow).
Both themes can live in the same picker.

## Credits and license

Starship Dawn by [Arpit Jalan](https://github.com/arpitjalan) is part of
[Starbay Deck](https://deck.starbayhq.com/). Built for
[Omarchy](https://github.com/omacom/omarchy) with thanks to Erik Johansson
for [Starship To Orbit](https://github.com/erikrjohansson/omarchy-starship-to-orbit-theme),
sainnhe for [Everforest](https://github.com/sainnhe/everforest) and
Tommaso Laurenzi for [Kanagawa](https://github.com/rebelot/kanagawa.nvim).

[Starbay](https://www.starbayhq.com/) is also home to
[Outpost](https://outpost.starbayhq.com/) for servers,
[Pilot](https://pilot.starbayhq.com/) for AI agents and
[Logbook](https://logbook.starbayhq.com/) for notes.

The [MIT License](LICENSE) covers Dawn’s code, colors, guide and artwork,
including the three bundled illustrations. The Starbay and Deck names
and logos are reserved. The optional Omarchy wallpapers and intros have
separate rights and stay on your machine.

[Source notes](NOTICE.md) · [Artwork and checks](.artwork/README.md) · [Back to installation ↑](#installation)
