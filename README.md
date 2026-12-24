<h1 align="center">
  <img src="branding/cover.svg" width="100%" alt="Starship Dawn for Deck. A dark theme for Omarchy. Beside the words, a rocket rises in front of an apricot sun, over water between dark pines.">
</h1>

<p align="center">
  <strong>The theme of <a href="https://deck.starbayhq.com/">Starbay Deck</a></strong>
</p>

<p align="center">
  <a href="#installation">Install</a> &nbsp; ✦ &nbsp;
  <a href="#reading-a-theme">Start here</a> &nbsp; ✦ &nbsp;
  <a href="#how-three-themes-shaped-dawn">Inspiration</a> &nbsp; ✦ &nbsp;
  <a href="#the-palette">Palette</a> &nbsp; ✦ &nbsp;
  <a href="#your-first-edit">First edit</a> &nbsp; ✦ &nbsp;
  <a href="#wallpapers">Wallpapers</a>
</p>

<p align="center">
  <em>How do you keep a sunrise in view when a terminal fills the screen?</em>
</p>

**Starship Dawn for Deck** is a dark theme for [Omarchy](https://omarchy.org/).
[Deck](https://deck.starbayhq.com/) installs it for you, and you can use
it without Deck. It began with a photograph called **Flight 14 Dawn**. In the gap between
two banks of smoke, the sky is almost the green of a pine forest. Down
at the launch pad, the exhaust lights the clouds from inside.

Open a terminal and the green is still there, deep in the ink behind the
text. The light follows you from window to window in a thin line of rose
and apricot.

![Six suns rise over the water in blue #8FB4DF, sea green #80C1B2, sage #A7C489, rose #E7A0AF, apricot #FFAB73 and ivory #E2DAC1.](assets/palette.svg)

<p align="center">
  <a href="colors.toml">Open the palette</a> &nbsp; · &nbsp;
  <a href="GUIDE.md">An illustrated guide to your first theme</a> &nbsp; · &nbsp;
  <a href="#credits-and-license">Credits</a>
</p>

## Installation

If you use Deck, you already have Dawn. Otherwise, run this in your
Omarchy terminal to install it, set up all six wallpapers and switch to
**Flight 14 Dawn**.

```bash
curl -fsSL https://github.com/starbayhq/starship-dawn/raw/main/install | bash
```

This runs the [installer](install) from `main` as your user. It leaves
existing Dawn folders and symlinks untouched and switches themes only
after the [wallpaper helper](setup-wallpapers) has copied all six images
from your local [Omarchy collection](https://github.com/omacom/omarchy-themes-backgrounds).

<details>
<summary>Preview Dawn before switching</summary>

For a fresh install, use this command instead. It installs Dawn and
prints the path to a preview image while keeping your current theme active.

```bash
curl -fsSL https://github.com/starbayhq/starship-dawn/raw/main/install | bash -s -- --preview
```

To switch later, choose **Starship Dawn** in the theme picker or run
`omarchy theme set starship-dawn`.

</details>

<details>
<summary>Missing wallpapers or seeing the Omarchy logo?</summary>

If the installer reports a missing stock image, check
`pacman -Q omarchy-themes-backgrounds`. Restore the missing file and rerun
the install command.

If you already installed Dawn with `omarchy theme install`, run this
command to add the wallpapers without reinstalling.

```bash
~/.config/omarchy/themes/starship-dawn/setup-wallpapers && omarchy theme set starship-dawn
```

</details>

<details>
<summary>Updating Dawn or switching back</summary>

Run `omarchy theme update` to update Dawn and every other theme you
installed from Git. If Dawn is active, run `omarchy theme refresh` to
reload the colors and keep your wallpaper. A copy that Deck installed
isn’t a Git checkout, so this command leaves it alone.

Pick any other theme to switch back. Omarchy’s original Starship remains available with
`omarchy theme set Starship`.

</details>

## Reading a theme

Look at the last two lines of the change in `launch.log`. The pad was
still a moment ago. Now the light has reached the tower. Coral marks the
line that disappeared and sage marks the one that took its place.

[![Dawn’s illustrated desktop. A terminal with a rose-to-apricot border shows a coral deletion and a sage addition beside a rising rocket.](preview.png)](preview.png)

<p align="center">
  <sub>The theme picker shows this illustration. The first desktop wallpaper is the Flight 14 Dawn photograph.</sub>
</p>

Now imagine editing that log. Which words would you copy? Where would
you click to save the note?

![An annotated launch log. The active border fades from rose to apricot. The flight number is muted, “First light hits” is selected in green and the Save button is apricot.](assets/guide/launch-log.svg)

The **selection** marks *First light hits*. The **accent** draws your eye
to *Save*. The **active border** tells you which window will receive the
next keystroke. Even with the wallpaper covered, you can still find three
colors from the launch.

Open [`colors.toml`](colors.toml) and you’ll find the names from the drawing.
Each line pairs a setting with its value.

```toml
mode = "dark"
accent = "#ffab73"
selection = "#334c40"
selection_background = "#486356"
muted = "#8ea399"
```

Omarchy uses [templates](https://github.com/omacom/omarchy/tree/v4.6.1/default/themed)
to turn that short file into settings for your apps. The launcher uses
`accent` for the highlighted item’s text. VS Code uses it to fill a primary
button. One edit changes both.

## How three themes shaped Dawn

Each sun is a color from a stock Omarchy theme. Look below the horizon
to see how that color changed in Dawn.

<p align="center">
  <img src="assets/guide/horizons.svg" width="100%" alt="A rocket against Starship orange, pines against Everforest sage and a wave against Kanagawa ivory. Their reflections show Dawn’s accent, green and text.">
</p>

[**Starship**](https://github.com/omacom/omarchy/blob/v4.6.1/themes/starship/colors.toml)
gave us the flame. Its orange `#FF9F0A` appears twice in the chart below,
once under **Accent** and again under **Green**. In Dawn we softened the
accent to apricot `#FFAB73` and gave green a job of its own.

[**Everforest**](https://github.com/omacom/omarchy/blob/v4.6.1/themes/everforest/colors.toml)
gave us the sage we use for added lines of code. We lightened it from
`#A7C080` to `#A7C489`. Look back at the [terminal](#reading-a-theme)
and compare the new line in the log with the apricot prompt below it.

[**Kanagawa**](https://github.com/omacom/omarchy/blob/v4.6.1/themes/kanagawa/colors.toml)
gave us ink and paper. We shifted its ink toward the blue-green shadows
in the smoke and brightened its ivory from `#DCD7BA` to `#E2DAC1`. Read
the names on the left to compare all four text and background pairs.

![Four palettes compared across accent, selection, red, yellow, green, cyan, blue and magenta. Starship uses orange for accent and green. Dawn pairs apricot with sage.](assets/guide/palettes.svg)

### How orange became apricot

Read a hex color in pairs. Each pair sets the strength of one channel
from `00` to `FF`, or 0 to 255. Watch the blue channel in particular.

| Color | Red | Green | Blue |
| --- | ---: | ---: | ---: |
| Starship orange `#FF9F0A` | `FF` · 255 | `9F` · 159 | `0A` · 10 |
| Dawn apricot `#FFAB73` | `FF` · 255 | `AB` · 171 | `73` · 115 |

Red stayed at full strength. Green went up by 12 and blue by 105,
bringing the orange closer to white. In a color picker, you’ll see
[saturation drop from 96% to 55%](GUIDE.md#how-to-read-a-color).

## The palette

[Backgrounds](#four-depths-of-ink) · [Lettering](#five-shades-of-lettering) ·
[Contrast](#can-you-still-read-the-selection) · [Terminal colors](#the-sixteen-terminal-colors) ·
[Window borders](#the-edge-of-a-window)

### Four depths of ink

The letters on every ridge are exactly the same ivory. Follow them down
from the sky to the nearest trees. How much brighter do they look?

![Four landscape layers labeled lighter_background, background, dark_background and darker_background. The same ivory text appears brighter as the hills grow darker.](assets/guide/ridges.svg)

| Layer | Hex | Ivory contrast | Where to look |
| --- | --- | ---: | --- |
| `lighter_background` | `#2B383B` | 8.7:1 | The cursor line in Helix |
| `background` | `#1E282B` | 10.8:1 | The terminal canvas |
| `dark_background` | `#172023` | 11.9:1 | Code blocks in T3 Code |
| `darker_background` | `#11181A` | 12.9:1 | The darkest ink in Neovim’s Aether palette |

### Five shades of lettering

This time the paper stays still. Each line of the launch log gets a
little brighter, from the soft green-gray of a comment to the warm
white of the cursor.

![Five lines of a launch log, from “The pad is still” in muted #8EA399 through dark foreground #A3B5A9, light foreground #C3CBB9 and foreground #E2DAC1 to “Liftoff” in bright foreground #FFF1D8.](assets/guide/lettering.svg)

Most of what you read in the terminal uses the **fourth** shade.
Saving the fifth for the cursor and selected text makes them easier to
find on a crowded screen. [Find all five shades in your apps →](GUIDE.md#five-ways-to-set-type)

### Can you still read the selection?

**Contrast** measures the difference in brightness between two colors.
Ivory on ink measures **10.8:1**. Slide a green highlight behind the
same letters and the ratio falls to **4.7:1**.

![“First light hits the tower” in ivory on ink at 10.8:1, ivory on green at 4.7:1, bright ivory on green at 5.9:1 and apricot on deep pine at 5.0:1.](assets/guide/contrast.svg)

In the third line, Ghostty keeps the green and brightens the letters to
`#FFF1D8`. That brings the contrast back up to **5.9:1**.

The last line is a selected row in btop, which writes in apricot. On the
same green it would have only **3.5:1**, so Dawn has a second, deeper green.
`selection_background` is behind the text you select in a terminal, and
`selection` is behind that row. When you try a new palette, select a
sentence and read it again.

### The sixteen terminal colors

A program can ask for green by number. In the terminal’s **ANSI palette**,
green lives in slot **2** and bright green in slot **10**. That’s why the
same command can print orange in Starship and sage in Dawn.

![Sixteen terminal colors in two columns. Regular slots 0 through 7 run from background to foreground. Bright slots 8 through 15 run from muted to bright foreground.](assets/guide/terminal.svg)

Try the change from the desktop illustration in your own terminal.
This prints two lines in your current colors and leaves your files alone.

```bash
printf '\033[31m- The pad is still.\033[0m\n\033[32m+ First light hits the tower.\033[0m\n'
```

The numbers `31` and `32` ask for red and green text. Change `32` to
`92` to see the bright green. The minus and plus signs keep the change
readable in plain text, too.

[See how editors use these colors and where orange and brown fit →](GUIDE.md#the-sixteen-terminal-colors)

### The edge of a window

Open two windows and switch between them. Hyprland moves a strip of
sunrise to whichever window has focus.

```toml
hyprland_active_border = "rgba(e7a0afee) rgba(ffab73ee) 90deg"
hyprland_inactive_border = "rgba(536961aa)"
```

The first six digits are the color. The last two set the opacity.
The active border blends rose into apricot at about **93%** opacity
(`ee`). The other window gets a single gray-green at **67%** (`aa`).

## Your first edit

Find the word *Editor* in both menus. Now look at the bottom edge of
each window. Which part changed?

![Two menus. The selected word Editor changes from apricot to sea green while the rose-to-apricot border stays the same.](assets/guide/first-edit.svg)

The menu on the right uses Dawn’s sea green for one setting.

```toml
accent = "#80c1b2"
```

The border still ends in apricot because it stores its own copy of
`ffab73`. To make the border follow the menu, change `ffab73ee` to
`80c1b2ee` in `hyprland_active_border`. The last two digits stay the same.

[Make a practice copy in the illustrated guide →](GUIDE.md#your-first-edit)
You can preview each change and return to your usual theme without
editing the original.

## Wallpapers

**Flight 14 Dawn** was the photograph we used to choose the colors.
The first four views come from Starship. Everforest’s **Tree Tops**
follows the launch, and **The Great Wave off Kanagawa** closes the
rotation. The palette stays the same as you move through all six.

![Illustrated wallpaper order. Flight 14 Dawn, Starbase Liftoff, Engine Cluster, Morning Pad, Tree Tops and The Great Wave off Kanagawa.](assets/guide/wallpapers.svg)

<p align="center">
  <sub>These are original illustrations. On your desktop, Dawn uses the six stills from Omarchy.</sub>
</p>

Press <kbd>Super</kbd> + <kbd>Ctrl</kbd> + <kbd>W</kbd> to pick a
wallpaper or run `omarchy theme bg next` to cycle through them in order.

The [install command](#installation) runs a [small helper](setup-wallpapers)
that copies the six images from `/usr/share/omarchy/themes/` into Dawn’s
local `backgrounds/` folder. The helper needs no network access or
administrator privileges. The images stay out of Git.

Tested with Omarchy 4.6.1 and `omarchy-themes-backgrounds` 2026.12.01.
[See the six source files and credits →](NOTICE.md#six-wallpapers-from-omarchy)

## Part of Starbay

Starship Dawn is part of [**Deck**](https://deck.starbayhq.com/), a personal
Linux workstation built on Omarchy. Deck installs it and selects it for you.

[Starbay](https://www.starbayhq.com/) is a home for independent, open-source
projects for personal computing, developer productivity and AI. Its other
projects are [**Outpost**](https://outpost.starbayhq.com/), your always-on
server, [**Pilot**](https://pilot.starbayhq.com/), your AI agent, and
[**Logbook**](https://logbook.starbayhq.com/), your notebook.

## Credits and license

Starship Dawn by [Arpit Jalan](https://github.com/arpitjalan).
Built for [Omarchy](https://github.com/omacom/omarchy) with thanks to
Erik Johansson for [Starship To Orbit](https://github.com/erikrjohansson/omarchy-starship-to-orbit-theme),
sainnhe for [Everforest](https://github.com/sainnhe/everforest) and
Tommaso Laurenzi for [Kanagawa](https://github.com/rebelot/kanagawa.nvim).

The theme, guide and original illustrations are available under the
[MIT License](LICENSE). It doesn’t cover the Starbay and Deck names and
logos. The six stock wallpapers have separate rights.
See [credits and source notes](NOTICE.md) for the SpaceX photographs,
the forest recolor and the print after Katsushika Hokusai.

Starship Dawn, Deck and Starbay have no affiliation with SpaceX or Omarchy.

[Back to installation ↑](#installation) · [Build your own palette →](GUIDE.md#a-page-for-your-own-theme)
