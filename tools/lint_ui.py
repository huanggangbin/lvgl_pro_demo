#!/usr/bin/env python3
"""Static architecture checks for the LVGL Pro XML design source."""

from __future__ import annotations

import re
import sys
import xml.etree.ElementTree as ET
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SCREENS = ROOT / "screens"
COMPONENTS = ROOT / "components"
GLOBALS = ROOT / "globals.xml"

BUILTIN_TAGS = {
    "globals", "consts", "fonts", "subjects", "images", "component",
    "screen", "view", "style", "styles", "api", "prop", "slot",
    "previews", "preview", "set_subject", "remove_style_all",
    "int", "string", "color", "opa", "bin", "convert", "data",
    "lv_obj", "lv_button", "lv_label", "lv_image", "lv_bar",
    "lv_textarea", "lv_keyboard", "lv_dropdown", "lv_dropdown-list",
    "bind_style", "bind_style_prop", "bind_text", "bind_checked",
    "bind_flag_if_eq", "bind_flag_if_not_eq", "bind_flag_if_gt",
    "bind_flag_if_ge", "bind_flag_if_lt", "bind_flag_if_le",
    "bind_state_if_eq", "bind_state_if_not_eq", "bind_state_if_gt",
    "bind_state_if_ge", "bind_state_if_lt", "bind_state_if_le",
    "subject_set_int_event", "subject_set_string_event",
    "subject_toggle_event", "subject_increment_event", "screen_load_event",
    "event_cb", "animate", "enumdef", "enumvalue",
}

SCREEN_RAW_WIDGET_ALLOWLIST = {
    "lv_label",  # Unique page copy and subject readouts may remain inline.
}

LATIN_FONTS = {"font_body", "font_h1", "font_h2", "font_h3", "font_h4", "font_h5"}
HAN = re.compile(r"[㐀-鿿]")
TOKEN = re.compile(r"#([A-Za-z_][A-Za-z0-9_]*)")


def local_name(tag: str) -> str:
    return tag.rsplit("}", 1)[-1]


def parse(path: Path) -> ET.Element:
    return ET.parse(path).getroot()


def collect_globals() -> tuple[set[str], set[str], set[str], set[str]]:
    root = parse(GLOBALS)
    consts = {node.attrib["name"] for node in root.find("consts") or [] if "name" in node.attrib}
    fonts = {node.attrib["name"] for node in root.find("fonts") or [] if "name" in node.attrib}
    styles = {node.attrib["name"] for node in root.find("styles") or [] if "name" in node.attrib}
    subjects = {node.attrib["name"] for node in root.find("subjects") or [] if "name" in node.attrib}
    images = {node.attrib["name"] for node in root.find("images") or [] if local_name(node.tag) == "data" and "name" in node.attrib}
    return consts | styles, fonts, subjects, images


def component_names() -> set[str]:
    return {p.stem for p in COMPONENTS.rglob("*.xml")}


def screen_names() -> set[str]:
    return {p.stem for p in SCREENS.glob("*.xml")}


def main() -> int:
    errors: list[str] = []
    warnings: list[str] = []
    counts: Counter[str] = Counter()
    globals_names, fonts, subjects, images = collect_globals()
    components = component_names()
    screens = screen_names()
    xml_files = [GLOBALS, *COMPONENTS.rglob("*.xml"), *SCREENS.glob("*.xml")]

    for path in xml_files:
        try:
            root = parse(path)
        except ET.ParseError as exc:
            errors.append(f"{path.relative_to(ROOT)}: XML parse error: {exc}")
            continue

        rel = path.relative_to(ROOT)
        is_screen = path.parent == SCREENS
        if path.is_relative_to(COMPONENTS) and local_name(root.tag) == "component" and root.find("previews") is None:
            warnings.append(f"{rel}: component has no preview")

        for node in root.iter():
            tag = local_name(node.tag)
            counts[tag] += 1

            if is_screen and tag.startswith("lv_") and tag not in SCREEN_RAW_WIDGET_ALLOWLIST:
                errors.append(f"{rel}: raw widget <{tag}> is not allowed in screens")

            if is_screen:
                for attr in node.attrib:
                    if attr in {"style_translate_x", "style_translate_y", "translate_x", "translate_y"}:
                        errors.append(f"{rel}: {attr} is forbidden in screens")
                if tag == "lv_obj" and node.attrib.get("width") == "100%" and node.attrib.get("height") == "100%" and node.attrib.get("floating") != "true":
                    errors.append(f"{rel}: full-screen lv_obj must be floating")

            if tag not in BUILTIN_TAGS and not tag.startswith("lv_") and tag not in components and not any(tag == f"{name}-{slot}" for name in components for slot in ("content", "trailing")):
                errors.append(f"{rel}: unknown component/widget <{tag}>")

            for attr, value in node.attrib.items():
                for token in TOKEN.findall(value):
                    if token not in globals_names and token not in images:
                        errors.append(f"{rel}: unknown token/image #{token}")
                if attr in {"subject", "visible_subject", "selected_subject", "close_subject"} and value and not value.startswith("$") and value not in subjects:
                    errors.append(f"{rel}: unknown subject {value}")
                if attr == "screen" and value and not value.startswith("$") and value not in screens:
                    errors.append(f"{rel}: unknown screen {value}")
                if attr in {"src", "icon"} and value.startswith("icon_") and value not in images:
                    errors.append(f"{rel}: unknown image {value}")
                if attr == "style_text_font" and value not in fonts:
                    errors.append(f"{rel}: unknown font {value}")

            text = " ".join(node.attrib.get(k, "") for k in ("text", "bind_text-fmt", "title", "message", "instruction"))
            font = node.attrib.get("style_text_font")
            if HAN.search(text) and font in LATIN_FONTS:
                errors.append(f"{rel}: Chinese text uses Latin-only font {font}: {text!r}")

    for screen in sorted(SCREENS.glob("*.xml")):
        root = parse(screen)
        if not any(local_name(node.tag) == "screen_scaffold" or node.attrib.get("extends") == "screen_scaffold" for node in root.iter()):
            errors.append(f"{screen.relative_to(ROOT)}: screen must use <screen_scaffold>")

    print(f"XML files: {len(xml_files)}")
    print(f"Components: {len(components)}")
    print(f"Screens: {len(screens)}")
    print(f"Raw screen buttons: {sum(1 for p in SCREENS.glob('*.xml') for n in parse(p).iter() if local_name(n.tag) == 'lv_button')}")
    print(f"Warnings: {len(warnings)}")
    for warning in sorted(set(warnings)):
        print(f"WARN: {warning}")
    print(f"Errors: {len(errors)}")
    for error in sorted(set(errors)):
        print(f"ERROR: {error}")
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(main())
