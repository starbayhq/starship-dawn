# Starship Dawn · An illustrated guide to your first theme

[Reading a theme](#reading-a-theme) · [The palette](#the-palette) ·
[Your first edit](#your-first-edit) · [Making it yours](#a-page-for-your-own-theme)

*How do you keep a sunrise in view when a terminal fills the screen?*

Start with a single window. By the end of this guide, you’ll know how
to take a color from a photograph and give it a job on your desktop.
You can follow the illustrations without installing anything.

## Reading a theme

A **theme** tells your desktop how to look. The wallpaper is the part you
see when you close every window. The **palette** is the set of colors you
keep seeing as you open them again.

Look at the launch log below. Where would you click to keep this note?
Which words would you copy if you pressed <kbd>Ctrl</kbd> + <kbd>C</kbd>?

![A launch log with six labels. The rose border marks the active window. The flight number is muted, the text is ivory on ink, “First light hits” is selected in green, and Save is apricot.](assets/guide/launch-log.svg)

The **accent** draws your eye to *Save*. The **selection** sits behind
*First light hits*, the words you’d copy. The **active border** tells you
which window will receive your next keystroke. Each answers a different
question, so each gets its own setting.

Open [`colors.toml`](colors.toml), the small text file that holds Dawn’s
palette. TOML is a way of writing settings in plain text. Read each line
as a name on the left and a value in quotes on the right.

```toml
mode = "dark"
accent = "#ffab73"
selection = "#334c40"
selection_background = "#486356"
selection_foreground = "#fff1d8"
muted = "#8ea399"
```

`mode` tells apps to expect a dark surface. If you change it to `"light"`,
you’ll still need to choose a light background and dark text yourself.
`muted` lets details like the flight number recede while keeping them legible.

When you apply Dawn, Omarchy fills in [app templates](https://github.com/omacom/omarchy/tree/v4.6.3/default/themed)
with these colors. The launcher uses `accent` for the highlighted item.
Dawn ships a [separate VS Code theme](vscode-theme.json) built from the
same palette, with a little extra care for [button labels](#can-you-still-read-the-selection).

## How three themes shaped Dawn

Find *Accent* and *Green* in the Starship row. Both are orange.
By default, Git asks the terminal for green when it prints an added
line. That’s how a new line in Starship comes out orange.

![Four palettes compared across accent, selection, red, yellow, green, cyan, blue and magenta. Starship uses orange for accent and green. Dawn pairs apricot with sage.](assets/guide/palettes.svg)

- [Starship](https://github.com/omacom/omarchy/blob/v4.6.3/themes/starship/colors.toml)
  gave us the flame. Dawn softens the orange from `#FF9F0A` to `#FFAB73`
  and keeps it for the accent.
- [Everforest](https://github.com/omacom/omarchy/blob/v4.6.3/themes/everforest/colors.toml)
  gave added lines their own color. We lightened its sage from
  `#A7C080` to `#A7C489`.
- [Kanagawa](https://github.com/omacom/omarchy/blob/v4.6.3/themes/kanagawa/colors.toml)
  gave us ink and paper. We shifted the background toward the blue-green
  shadows in the smoke and brightened the ivory from `#DCD7BA` to `#E2DAC1`.

### How to read a color

Split the apricot in `#FFAB73` into pairs. The first pair controls red,
the second green, the third blue. Each uses **hexadecimal**, a way of
counting with the digits `0`–`9` and the letters `A`–`F`. Each pair runs
from `00` (no light) to `FF` (full strength). Here’s what each pair
means on a scale of 0 to 255.

| Red | Green | Blue | What you see |
| --- | --- | --- | --- |
| `FF` · 255 | `9F` · 159 | `0A` · 10 | Starship’s vivid orange |
| `FF` · 255 | `AB` · 171 | `73` · 115 | Dawn’s softer apricot |

Red stayed at full strength. A little more green and a lot more blue
brought the orange closer to white. Try both colors in a color picker
set to **HSV**. The **hue** stays in the orange family, **saturation**
drops from 96% to 55%, and **value**, the strongest of the three light
channels, stays at 100%.

You can use either case in the file. `#ffab73` and `#FFAB73` give you
exactly the same color.

## The palette

[Backgrounds](#four-depths-of-ink) · [Text](#five-ways-to-set-type) ·
[Contrast](#can-you-still-read-the-selection) · [Terminal colors](#the-sixteen-terminal-colors) ·
[Window borders](#the-edge-of-a-window)

![Blue #8FB4DF, sea green #80C1B2, sage #A7C489, rose #E7A0AF, apricot #FFAB73 and ivory #E2DAC1 rising over a dark teal horizon](assets/palette.svg)

### Four depths of ink

Start with the two colors you’ll see most. `background` is the ink
behind a page of text. `foreground` is the ivory you read. In the
landscape below, the lettering stays the same all the way down. Notice
how much brighter it looks against the nearest ridge.

![Ivory lettering against four layers of a dawn landscape, from the lighter background of the sky to the darkest foreground pines.](assets/guide/ridges.svg)

| Layer | Color | Where to look |
| --- | --- | --- |
| `lighter_background` | `#2B383B` | The line under the cursor in the Helix editor |
| `background` | `#1E282B` | The empty space in a terminal |
| `dark_background` | `#172023` | The surface behind a block of code in T3 Code |
| `darker_background` | `#11181A` | The dark letters on a colored mode label in Neovim’s Aether status line |

### Five ways to set type

Imagine a page where the date, the headline and every footnote were
equally bright. How would you know where to start? These shades let you
change the emphasis without adding another color.

![Each line of the launch log gets brighter, from “The pad is still” in muted green-gray to “Liftoff” in bright ivory.](assets/guide/lettering.svg)

| Setting | Color | Where to look |
| --- | --- | --- |
| `muted` | `#8EA399` | A comment in VS Code |
| `dark_foreground` | `#A3B5A9` | Text on a disabled control in VS Code |
| `light_foreground` | `#C3CBB9` | A label over a graph in the btop system monitor |
| `foreground` | `#E2DAC1` | Ordinary terminal text |
| `bright_foreground` | `#FFF1D8` | The cursor in Ghostty |

### Can you still read the selection?

**Contrast** measures the difference in brightness between two colors.
A ratio of 1:1 means they’re equally bright. Ivory on ink measures
**10.8:1**. Put the green of `selection_background` behind those same
words and the ratio drops to **4.7:1**. Ghostty brightens the letters
to `selection_foreground` on that green, bringing the ratio up to **5.9:1**.

![The same line in ivory on ink at 10.8:1, ivory on green at 4.7:1, bright ivory on green at 5.9:1 and apricot on deep pine at 5.0:1.](assets/guide/contrast.svg)

In btop, try moving through the list of processes. The selected row uses
the apricot `accent` for its letters. On Ghostty’s green those letters
would have only **3.5:1** contrast. The deeper pine of `selection`
brings them up to **5.0:1**. When you change an accent, check what
sits behind it in the apps you use.

In VS Code, the same gray-green that makes a readable comment can make
a poor background for a button. On that fill, the ivory label measures
only **1.92∶1**. Dawn keeps the comments gray-green and gives secondary
buttons the two greens above. Their labels measure **6.69∶1** at rest
and **4.71∶1** on hover.

### The sixteen terminal colors

A program can ask a terminal for a color by number. These sixteen
positions are often called the **ANSI palette**. A program asking for
green gets slot 2. Starship puts orange there and Dawn puts sage there.
The program can stay exactly the same.

![Terminal colors 0 through 7 are background, red, green, yellow, blue, magenta, cyan and foreground. Slots 8 through 15 are muted, the six bright colors and bright foreground.](assets/guide/terminal.svg)

Try this in a terminal. It prints a small *diff*, a comparison between
two versions of a line. The minus marks a deletion and the plus marks
an addition, even if you can’t tell the colors apart.

```bash
printf '\033[31m- The pad is still.\033[0m\n\033[32m+ First light hits the tower.\033[0m\n'
```

The `\033[` starts a formatting instruction and `m` ends it. Here `31`
asks for red text, `32` asks for green and `0` resets the style.
Change `32` to `92` and run it again to try `bright_green`. You’ll see
the colors of your **current** theme. Compare them with [`./sample`](sample)
from the Dawn checkout. It asks for exact RGB values from `colors.toml`,
so you can preview Dawn in a true-color terminal before switching.

Apps decide what each color means. In Helix, `red` and `green` mark
changes, `yellow` flags warnings, `blue` picks out directories, `magenta`
marks keywords and `cyan` offers hints. A program can also request an
exact color and bypass the sixteen slots.

Two more colors live outside that grid. VS Code uses `orange` (`#F39C5D`)
for numbers and true or false values. Neovim’s Aether theme includes
`brown` (`#BF967A`) in the colors it can use for indentation guides.

### The edge of a window

With Dawn active, open two windows and move between them. Hyprland,
the part of Omarchy that arranges your windows, moves the sunrise to
whichever one has focus.

```toml
hyprland_active_border = "rgba(e7a0afee) rgba(ffab73ee) 90deg"
hyprland_inactive_border = "rgba(536961aa)"
```

Read the first six digits inside each pair of parentheses just like a
hex color. The last two are **alpha**, the opacity. `00` is transparent,
`ff` is solid. The active border blends rose into apricot at `90deg`,
the angle of the gradient. Both ends use `ee`, about 93% opaque. Other
windows get a single gray-green at `aa`, about 67% opaque.

Notice the `ffab73` in that first line. It matches the accent, but the
border stores its own copy of the color. Let’s see what happens when
we change just one of them.

## Your first edit

**Turn the accent from apricot to sea green.** The launcher’s highlighted
word will change. The border will keep the colors of the launch.

![Two illustrations of the same menu. Editor changes from apricot to sea green while the rose and apricot border stays the same.](assets/guide/first-edit.svg)

**1. Make a practice copy.** Start in the checkout from
[Installation](README.md#installation). You can skip the installer for
this exercise. Use a fresh directory and keep this terminal open for
the rest of the steps.

```bash
name=dawn-study
study="$HOME/.config/omarchy/themes/$name"
mkdir -p "$HOME/.config/omarchy/themes" &&
  mkdir "$study" &&
  cp -r colors.toml backgrounds "$study/"
```

If the directory already exists, give `name` a new value and repeat the
step. Continue only when the copy succeeds. With just a palette and
wallpapers, the practice theme uses Omarchy’s templates for every app.

**2. Preview the original and open your copy.** The first command prints
the path to a PNG you can open without changing your desktop.

```bash
omarchy agent look theme "$study" --out "$study/before.png"
omarchy launch editor "$study/colors.toml"
```

**3. Change one line.** Replace the existing `accent` line with this one
and save the file.

```toml
accent = "#80c1b2"
```

```bash
omarchy agent look theme "$study" --out "$study/after.png"
```

Compare the active workspace number and the swatch marked *accent* in the
two previews. The preview sketches a plain accent border. On the desktop,
Hyprland reads the separate gradient you saw above.

The [Omarchy preview](https://github.com/omacom/omarchy/blob/v4.6.3/bin/omarchy-agent-look-theme)
checks for **7:1** on ordinary text, **4.5:1** for `foreground` on
`selection`, and **3:1** for the accent against the main background.
Sea green on ink measures **7.3:1**. On btop’s selected row it measures
**4.5:1**. The preview doesn’t check that second pair. If it flags a
pair, read the two names it prints and adjust one color at a time.

**4. Try it on your desktop, if you like.** Save the name of your current
theme before switching to the copy. Then open the launcher and move the
highlight from one item to the next.

```bash
previous="$(omarchy theme current)"
omarchy theme set "$name"
```

For a second experiment, keep the sea green and change just the border’s
`ffab73ee` to `80c1b2ee`. While your copy is active, run
`omarchy theme refresh` to see the change against the same wallpaper.

Return to your previous theme from the same terminal.

```bash
omarchy theme set "$previous"
```

If you keep the change in your own checkout, [rebuild the VS Code
colors and picker](.artwork/README.md) so they follow it.

[Read the full palette →](colors.toml) · [Omarchy’s theming guide →](https://github.com/omacom/omarchy/blob/v4.6.3/docs/theming.md)

## A page for your own theme

Open [**First Light**](backgrounds/01-first-light.webp) and cover the
sky with your hand. Which ridge would you choose for the space behind
your text?
Uncover the clouds and look for a light shade you could read against it.
You’ve just chosen a background and a foreground.

Now pick the detail you’d miss most if a window covered the picture.
Try its color as your accent. Use the preview to check the contrast,
then read a paragraph, select a line and switch windows. If you can
still find that detail with the wallpaper hidden, you’ve answered the
question we started with.

[Back to Starship Dawn](README.md) · [Credits and source notes](NOTICE.md)
