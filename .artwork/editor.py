"""Build Dawn's VS Code colors from the installed Omarchy templates."""

import argparse
import json
from pathlib import Path
import subprocess
import tempfile
import tomllib


ROOT = Path(__file__).resolve().parents[1]
OUTPUT = ROOT / "vscode-theme.json"


def render(source, palette):
    # An empty home keeps personal templates and the live theme out of the build.
    with tempfile.TemporaryDirectory(prefix="dawn-editor-") as home:
        stage = Path(home) / ".local/state/omarchy/current/next-theme"
        stage.mkdir(parents=True)
        (stage / "colors.toml").write_bytes(source)
        subprocess.run(
            ["/usr/bin/omarchy-theme-set-templates"], check=True,
            env={"HOME": home, "TMPDIR": home, "PATH": "/usr/bin", "OMARCHY_PATH": "/usr/share/omarchy"},
        )
        theme = json.loads((stage / OUTPUT.name).read_bytes())

    # Keep muted ink for comments. An ivory label needs a darker button fill.
    ui = theme["colors"]
    for key, value in ui.items():
        if key.lower().endswith("background") and value == palette["muted"]:
            ui[key] = palette["selection"]
    ui.update({
        "focusBorder": palette["accent"],
        "button.hoverBackground": palette["bright_yellow"],
        "extensionButton.prominentHoverBackground": palette["bright_yellow"],
        "button.secondaryHoverBackground": palette["selection_background"],
        "extensionButton.hoverBackground": palette["selection_background"],
        "editor.selectionBackground": palette["selection_background"],
        "terminal.selectionBackground": palette["selection_background"],
    })
    for state in ("prominent", "remote", "warning", "error"):
        color = "bright_red" if state == "error" else "bright_yellow"
        ui[f"statusBarItem.{state}HoverBackground"] = palette[color]
    return theme


def luminance(color):
    if len(color) != 7 or not color.startswith("#"):
        raise SystemExit(f"Expected an opaque #RRGGBB color, got {color!r}")
    rgb = (n / 255 for n in bytes.fromhex(color[1:]))
    r, g, b = (s / 12.92 if s <= 0.04045 else ((s + 0.055) / 1.055) ** 2.4 for s in rgb)
    return 0.2126 * r + 0.7152 * g + 0.0722 * b


def check_contrast(palette, ui):
    def measure(label, ink, surface, minimum=4.5):
        low, high = sorted((luminance(ink), luminance(surface)))
        ratio = (high + 0.05) / (low + 0.05)
        if ratio < minimum:
            raise SystemExit(f"{label} ({ink} on {surface}) measures {ratio:.2f}∶1, below {minimum}∶1")
        return f"{label} {ratio:.2f}∶1"

    print(", ".join([
        measure("Body", palette["foreground"], palette["background"], 7),
        measure("muted", palette["muted"], palette["lighter_background"]),
        measure("highlighted", palette["foreground"], palette["selection_background"]),
        measure("selected", ui["terminal.selectionForeground"], ui["terminal.selectionBackground"]),
        measure("btop", palette["accent"], palette["selection"]),
    ]))
    # VS Code reuses each label color on hover. Check both rendered fills.
    for label, ink, base, hover in (
        ("Primary", "button.foreground", "button.background", "button.hoverBackground"),
        ("Secondary", "button.secondaryForeground", "button.secondaryBackground",
         "button.secondaryHoverBackground"),
        ("Extension", "extensionButton.foreground", "extensionButton.background",
         "extensionButton.hoverBackground"),
        ("Prominent", "extensionButton.prominentForeground", "extensionButton.prominentBackground",
         "extensionButton.prominentHoverBackground"),
    ):
        print(measure(label, ui[ink], ui[base]), measure(f"{label} hover", ui[ink], ui[hover]), sep=", ")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true", help="verify contrast and generated colors without writing")
    args = parser.parse_args()
    source = (ROOT / "colors.toml").read_bytes()
    palette = tomllib.loads(source.decode())
    theme = render(source, palette)
    result = (json.dumps(theme, indent=2, ensure_ascii=False) + "\n").encode()
    if b"{{" in result:
        raise SystemExit("Unresolved color in Omarchy's VS Code template")
    if args.check:
        if not OUTPUT.is_file() or OUTPUT.read_bytes() != result:
            raise SystemExit("Missing or stale vscode-theme.json. Run python3 .artwork/editor.py")
        check_contrast(palette, theme["colors"])
    else:
        OUTPUT.write_bytes(result)


if __name__ == "__main__":
    main()
