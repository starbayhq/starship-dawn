"""Check the Starship illustrations and the shared terminal sunrise offline."""
from pathlib import Path
import json
import re
from subprocess import check_output
import xml.etree.ElementTree as ET

title = "Starship Dawn"
plates = Path(".artwork/wallpapers")
height = 4320
names = ("01-first-light", "02-cloudbreak", "03-first-orbit")
prefix = ""


def require(condition, message):
    if not condition:
        raise SystemExit(message)


def dimensions(path):
    return check_output(["magick", "identify", "-ping", "-format", "%wx%h", path], text=True)


def check_print(name, animated):
    source = plates / f"{name}.svg"
    root = ET.parse(source).getroot()
    require((root.get("width"), root.get("height")) == ("7680", str(height)), f"Wrong artboard on {source}")
    ids = {node.get("id") for node in root.iter() if node.get("id")}
    for node in root.iter():
        require(node.tag.split("}")[-1] not in {"image", "feImage", "foreignObject", "script"},
                f"Expected a vector drawing in {source}")
        for key, value in node.attrib.items():
            if key.split("}")[-1] == "href":
                require(value.startswith("#") and value[1:] in ids, f"Unresolved {value} in {source}")
    still = Path("backgrounds") / f"{prefix}{name}.webp"
    with still.open("rb") as image:
        header = image.read(16)
    require(header[8:] == b"WEBPVP8L" and dimensions(still) == f"7680x{height}",
            f"Expected a lossless 8K WebP at {still}")
    require(dimensions(Path("assets/prints") / still.name.removeprefix(prefix)) == "600x718",
            f"Check the gallery cover for {name}")
    clip = still.parent / "intros" / (still.stem + ".mp4")
    if animated:
        streams = json.loads(check_output(["ffprobe", "-v", "error", "-show_streams", "-of", "json", clip]))["streams"]
        stream = streams[0] if streams else {}
        require(len(streams) == 1 and stream.get("codec_name") == "h264"
                and (stream["width"], stream["height"]) == (3840, height // 2)
                and stream["avg_frame_rate"] == "30/1" and stream["nb_frames"] == "150"
                and float(stream["duration"]) == 5, f"Expected one silent five-second intro at {clip}")


def check_sunrise():
    # Each of the 14 terminal cells in a row holds two square pixels.
    sample = check_output(["./sample"], text=True).splitlines()
    require(sample and title in sample[0] and all(row.endswith("\033[0m") for row in sample),
            "Check the terminal sample title and color resets")
    block = re.compile(r"\033\[38;2;([\d;]+)m\033\[48;2;([\d;]+)m▀")
    pixels = bytearray()
    for row in sample[:7]:
        cells = block.findall(row)
        require(len(cells) == 14, "Expected 14 half blocks in each row of the sunrise")
        for half in zip(*cells):
            for rgb in half:
                pixels.extend(map(int, rgb.split(";")))
    picker = check_output(["magick", "preview.png", "-crop", "280x280+160+332", "+repage",
                           "-sample", "14x14", "-depth", "8", "rgb:-"])
    require(pixels == picker, "The sunrise differs from the terminal. Run ./sample --render")


check_sunrise()
for index, name in enumerate(names):
    check_print(name, index < 2)
print(f"{title} passed the sunrise, vector, 8K, gallery and intro checks.")
