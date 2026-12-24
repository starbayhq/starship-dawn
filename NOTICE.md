# Credits and source notes

## Starship Dawn

Arpit Jalan publishes the [theme](colors.toml), [installer](install),
[wallpaper helper](setup-wallpapers), illustrated guide and original
artwork under the [MIT License](LICENSE).
The picker preview is a drawing made from Dawn’s cover art and colors.
The illustrations use vector shapes and system font names. They contain
no stock photographs, embedded font files or third-party logos.

The rocket in the [header](branding/cover.svg), the picker preview and
some of the guide’s illustrations is a drawing of SpaceX’s Starship.
SpaceX didn’t make, supply or endorse these drawings.

[`assets/logo.svg`](assets/logo.svg) and [`assets/icon.svg`](assets/icon.svg)
are the logo of [Starbay Deck](https://deck.starbayhq.com/). The MIT License
doesn’t cover them, or the Starbay and Deck names.

## Theme influences

Dawn uses Omarchy’s color names and draws on three of its stock palettes.
The examples in the guide refer to [Omarchy 4.6.1](https://github.com/omacom/omarchy/tree/v4.6.1)
and its [app templates](https://github.com/omacom/omarchy/tree/v4.6.1/default/themed).

- [Omarchy](https://github.com/omacom/omarchy) by David Heinemeier Hansson and contributors
- [Starship To Orbit](https://github.com/erikrjohansson/omarchy-starship-to-orbit-theme) by Erik Johansson, the basis for [Omarchy’s Starship](https://github.com/omacom/omarchy/commit/d38b70c3c2d7c10a52f4234dbeb6a04be8f900c7)
- [Everforest](https://github.com/sainnhe/everforest) by sainnhe
- [Kanagawa](https://github.com/rebelot/kanagawa.nvim) by Tommaso Laurenzi (rebelot), inspired by Katsushika Hokusai

The upstream MIT notices appear below. They apply to the respective
theme materials. They do not license the wallpapers.

## Six wallpapers from Omarchy

The [setup script](setup-wallpapers) reads six files already installed by
[omarchy-themes-backgrounds](https://github.com/omacom/omarchy-themes-backgrounds/tree/v2026.12.01).
It copies their bytes unchanged and numbers them in Dawn’s display order.
The local `backgrounds/` directory is excluded from Git. If you share a
copy of Dawn, leave that directory out.

| Wallpaper | File in Omarchy’s package | Source or reference |
| --- | --- | --- |
| Flight 14 Dawn | `starship/2-flight14-dawn.webp` | [SpaceX · photo 2](https://x.com/SpaceX/status/2105352066424017118/photo/2) |
| Starbase Liftoff | `starship/1-starbase.webp` | [SpaceX · photo 1](https://x.com/SpaceX/status/2104654998034690329/photo/1) |
| Engine Cluster | `starship/3-engine-cluster.webp` | [SpaceX · photo 2](https://x.com/SpaceX/status/2105061657558786148/photo/2) |
| Morning Pad | `starship/4-morning-pad.webp` | [SpaceX · photo 1](https://x.com/SpaceX/status/2105352066424017118/photo/1) |
| Tree Tops | `everforest/1-tree-tops.webp` | [Apeiros-46B’s Everforest recolor](https://github.com/Apeiros-46B/everforest-walls/blob/8f538b4e34a880748a471dc4c7aade6e29982417/nature/fog_forest_2.png) |
| The Great Wave off Kanagawa | `kanagawa/1-kanagawa.jpg` | [Wikimedia Commons · print details and rights](https://commons.wikimedia.org/wiki/File:The_Great_Wave_off_Kanagawa.jpg) |

**Launch photographs.** © SpaceX. [Omarchy’s Starship import](https://github.com/omacom/omarchy/commit/d38b70c3c2d7c10a52f4234dbeb6a04be8f900c7)
explicitly excludes the photographs from MIT. [SpaceX’s media guidance](https://www.spacex.com/trademark)
directs readers to its Flickr collection for noncommercial use. No
redistribution permission for the four linked X images was established.

**Tree Tops.** The forest scene matches the recolor in
[Apeiros-46B’s collection](https://github.com/Apeiros-46B/everforest-walls).
[Omakub](https://github.com/omacom/omakub/commit/d9d8fbbf9340e97562a2d8feac6f9d72305c101b)
called it `fog_forest_2.jpg` before [Omarchy adopted it](https://github.com/omacom/omarchy/commit/e2c8e3ccfebddb1c2febc5af9b49061331eae3f7).
The original photographer and permission to redistribute the image
could not be verified.

**The Great Wave off Kanagawa.** The matching scan on Wikimedia Commons
shows a recut by unknown Japanese copyists, circa 1930, after Katsushika
Hokusai. Commons identifies the reproduction as public domain in the
United States. Like the other five images, this still comes from the
local Omarchy installation.

## Upstream MIT notices

### [Omarchy](https://github.com/omacom/omarchy/blob/v4.6.1/LICENSE)

```text
Copyright (c) David Heinemeier Hansson

Permission is hereby granted, free of charge, to any person obtaining
a copy of this software and associated documentation files (the
"Software"), to deal in the Software without restriction, including
without limitation the rights to use, copy, modify, merge, publish,
distribute, sublicense, and/or sell copies of the Software, and to
permit persons to whom the Software is furnished to do so, subject to
the following conditions:

The above copyright notice and this permission notice shall be
included in all copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF
MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND
NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE
LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION
OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION
WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
```

### [Starship To Orbit](https://github.com/erikrjohansson/omarchy-starship-to-orbit-theme/blob/4f11611f6307449338a6e5907b321409e0f03c96/LICENSE)

```text
MIT License

Copyright (c) 2026 Erik Johansson

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
```

### [Everforest](https://github.com/sainnhe/everforest/blob/master/LICENSE)

```text
MIT License

Copyright (c) 2019 sainnhe

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
```

### [Kanagawa](https://github.com/rebelot/kanagawa.nvim/blob/master/LICENSE)

```text
MIT License

Copyright (c) 2021 Tommaso Laurenzi

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
```

[Back to Starship Dawn](README.md)
