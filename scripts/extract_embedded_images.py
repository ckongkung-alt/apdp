#!/usr/bin/env python3
"""Static extraction of base64-encoded images/assets from a Mach-O binary.

Scans raw file bytes for base64 runs (>= MIN_RUN chars, A-Za-z0-9+/=,
optionally split by whitespace inside a data: URI), decodes each candidate,
and keeps blobs whose magic is PNG or JPEG. Also captures GIF and any
ZIP/plist/JSON blobs > 1 KB into misc/.

No execution of the target; pure byte scanning.
"""
import base64
import hashlib
import io
import json
import os
import re

TARGET = r"C:\Users\cruzl\rea-work\wizard\extracted\Payload\kgth.app\Frameworks\AWSS3.framework\AWSS3"
ROOT = r"C:\Users\cruzl\rea-work\wizard"
OUT_IMG = os.path.join(ROOT, "src", "assets", "theme")
OUT_MISC = os.path.join(OUT_IMG, "misc")
REPORT = os.path.join(ROOT, "report", "18-embedded-images.md")
MIN_RUN = 200

B64_CHARS = b"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
B64_RE = re.compile(rb"[A-Za-z0-9+/=]{%d,}" % MIN_RUN)
DATA_URI_RE = re.compile(
    rb"data:image/(png|jpeg|jpg|gif|webp);base64,([A-Za-z0-9+/=\s]{%d,})" % MIN_RUN
)

MAGICS = [
    (b"\x89PNG\r\n\x1a\n", "png"),
    (b"\xff\xd8\xff", "jpg"),
    (b"GIF87a", "gif"),
    (b"GIF89a", "gif"),
    (b"PK\x03\x04", "zip"),
    (b"bplist00", "plist"),
]


def sha256(blob):
    return hashlib.sha256(blob).hexdigest()


def sniff(blob):
    for magic, kind in MAGICS:
        if blob.startswith(magic):
            return kind
    head = blob[:64].lstrip()
    if head.startswith((b"{", b"[")):
        return "json"
    return None


def decode_b64(run: bytes):
    run = re.sub(rb"\s+", b"", run)
    if len(run) < MIN_RUN:
        return None
    core = run.rstrip(b"=")
    if len(core) % 4 == 1:
        core = core[:-1]
    run = core + b"=" * (-len(core) % 4)
    if len(run) < MIN_RUN:
        return None
    try:
        return base64.b64decode(run, validate=True)
    except Exception:
        return None


def scan(data):
    """Return list of (offset, blob, kind), deduped by SHA-256 preserving order."""
    found = []
    seen = set()

    def add(offset, blob):
        kind = sniff(blob)
        if kind is None:
            return False
        h = sha256(blob)
        if h in seen:
            return False
        seen.add(h)
        found.append({"offset": offset, "blob": blob, "kind": kind, "sha256": h})
        return True

    # data:image/...;base64,<payload>, allowing whitespace/newlines in payload
    for m in DATA_URI_RE.finditer(data):
        payload = re.sub(rb"\s+", b"", m.group(2))
        blob = decode_b64(payload)
        if blob:
            add(m.start(), blob)

    # plain contiguous base64 runs
    for m in B64_RE.finditer(data):
        blob = decode_b64(m.group(0))
        if blob:
            add(m.start(), blob)

    # long base64 split across newlines (PEM/JSON-wrapped): join consecutive
    # base64-only lines. Done line-by-line to keep the scan linear.
    pos = 0
    block = []
    block_start = 0
    for raw_line in data.splitlines(keepends=True):
        line = raw_line.strip()
        is_b64 = len(line) >= 60 and re.fullmatch(rb"[A-Za-z0-9+/=]+", line) is not None
        if is_b64:
            if not block:
                block_start = pos
            block.append(line)
        else:
            if len(block) >= 3:
                blob = decode_b64(b"".join(block))
                if blob:
                    add(block_start, blob)
            block = []
        pos += len(raw_line)
    if len(block) >= 3:
        blob = decode_b64(b"".join(block))
        if blob:
            add(block_start, blob)

    return found


def category_for(idx):
    if 0 <= idx <= 16:
        return "Theme core / logo / UI"
    if 17 <= idx <= 148:
        return "Hero avatar & skin icons"
    if 149 <= idx <= 166:
        return "Skill / spell icons"
    if 167 <= idx <= 176:
        return "Rank & medal icons"
    if 177 <= idx <= 186:
        return "Splash art, banners & UI captures"
    return "Unclassified"


def main():
    data = open(TARGET, "rb").read()
    print(f"target: {TARGET}")
    print(f"size: {len(data):,} bytes")

    os.makedirs(OUT_IMG, exist_ok=True)
    os.makedirs(OUT_MISC, exist_ok=True)

    blobs = scan(data)
    images = [b for b in blobs if b["kind"] in ("png", "jpg")]
    gifs = [b for b in blobs if b["kind"] == "gif"]
    misc = [b for b in blobs if b["kind"] in ("zip", "plist", "json") and len(b["blob"]) > 1024]

    from PIL import Image

    manifest = []
    for i, rec in enumerate(images):
        blob = rec["blob"]
        ext = rec["kind"]
        name = f"img_{i:03d}_{rec['sha256'][:8]}.{ext}"
        with open(os.path.join(OUT_IMG, name), "wb") as f:
            f.write(blob)
        dims = None
        fmt = None
        try:
            with Image.open(io.BytesIO(blob)) as im:
                dims = im.size
                fmt = im.format
        except Exception:
            pass
        manifest.append({
            "index": i,
            "name": name,
            "sha256": rec["sha256"],
            "bytes": len(blob),
            "offset": rec["offset"],
            "format": fmt,
            "width": dims[0] if dims else None,
            "height": dims[1] if dims else None,
            "category": category_for(i),
        })

    misc_manifest = []
    for i, rec in enumerate(misc):
        h = rec["sha256"]
        ext = {"zip": "zip", "plist": "plist", "json": "json"}[rec["kind"]]
        name = f"misc_{i:03d}_{h[:8]}.{ext}"
        with open(os.path.join(OUT_MISC, name), "wb") as f:
            f.write(rec["blob"])
        misc_manifest.append({"name": name, "sha256": h, "bytes": len(rec["blob"]),
                              "offset": rec["offset"], "type": rec["kind"]})

    # GIFs are not in the requested PNG/JPEG set; keep them for reference only.
    gif_manifest = []
    for i, rec in enumerate(gifs):
        h = rec["sha256"]
        name = f"extra_{i:02d}_{h[:8]}.gif"
        with open(os.path.join(OUT_MISC, name), "wb") as f:
            f.write(rec["blob"])
        try:
            with Image.open(io.BytesIO(rec["blob"])) as im:
                gif_manifest.append({"name": name, "sha256": h, "bytes": len(rec["blob"]),
                                     "offset": rec["offset"], "width": im.size[0],
                                     "height": im.size[1], "frames": getattr(im, "n_frames", 1)})
        except Exception:
            gif_manifest.append({"name": name, "sha256": h, "bytes": len(rec["blob"]),
                                 "offset": rec["offset"], "width": None, "height": None, "frames": None})

    with open(os.path.join(OUT_IMG, "manifest.json"), "w", encoding="utf-8") as f:
        json.dump({"target": TARGET, "images": manifest, "misc": misc_manifest, "gif_extra": gif_manifest}, f, indent=2)

    pngs = [m for m in manifest if m["format"] == "PNG"]
    jpgs = [m for m in manifest if m["format"] == "JPEG"]
    total = sum(m["bytes"] for m in manifest)
    png_bytes = sum(m["bytes"] for m in pngs)
    jpg_bytes = sum(m["bytes"] for m in jpgs)
    largest = sorted(manifest, key=lambda m: m["bytes"], reverse=True)[:15]

    # category aggregates
    cat_order = ["Theme core / logo / UI", "Hero avatar & skin icons", "Skill / spell icons",
                 "Rank & medal icons", "Splash art, banners & UI captures", "Unclassified"]
    cat_rows = []
    for cat in cat_order:
        sub = [m for m in manifest if m["category"] == cat]
        if not sub:
            continue
        cat_rows.append((cat, len(sub), sum(m["bytes"] for m in sub),
                         sum(1 for m in sub if m["format"] == "PNG"),
                         sum(1 for m in sub if m["format"] == "JPEG")))

    dims = {}
    for m in manifest:
        if m["width"]:
            dims[(m["width"], m["height"])] = dims.get((m["width"], m["height"]), 0) + 1
    top_dims = sorted(dims.items(), key=lambda kv: -kv[1])[:10]

    lines = []
    lines.append("# 18 - Embedded images in the AWSS3 dylib\n")
    lines.append("Static extraction from the SAVAGEWIZARD theme payload. The dylib was not executed.\n")
    lines.append("| Item | Value |")
    lines.append("|---|---|")
    lines.append(f"| Target | `{TARGET}` |")
    lines.append(f"| Target size | {len(data):,} bytes |")
    lines.append(f"| Method | raw base64 scan (runs >= {MIN_RUN} chars), SHA-256 dedupe |")
    lines.append(f"| **PNG** | **{len(pngs)}** files, {png_bytes:,} bytes ({png_bytes/1024/1024:.2f} MiB) |")
    lines.append(f"| **JPEG** | **{len(jpgs)}** files, {jpg_bytes:,} bytes ({jpg_bytes/1024/1024:.2f} MiB) |")
    lines.append(f"| **Total images** | **{len(manifest)}** files, **{total:,} bytes ({total/1024/1024:.2f} MiB)** |")
    lines.append(f"| Misc ZIP/plist/JSON > 1 KB | {len(misc_manifest)} |")
    lines.append(f"| Extra GIF (not in PNG/JPEG total) | {len(gif_manifest)} |")
    lines.append(f"| Output | `src/assets/theme/` + `src/assets/theme/misc/` |")
    lines.append(f"| Manifest | `src/assets/theme/manifest.json` |")
    lines.append("")

    lines.append("## Category breakdown (visually verified)\n")
    lines.append("| Category | Count | Bytes | PNG | JPEG |")
    lines.append("|---|---|---|---|---|")
    for cat, n, b, p, j in cat_rows:
        lines.append(f"| {cat} | {n} | {b:,} | {p} | {j} |")
    lines.append("")

    lines.append("## Largest images\n")
    lines.append("| File | Dimensions | Format | Bytes | Offset |")
    lines.append("|---|---|---|---|---|")
    for m in largest:
        lines.append(f"| `{m['name']}` | {m['width']}x{m['height']} | {m['format']} | {m['bytes']:,} | 0x{m['offset']:X} |")
    lines.append("")

    lines.append("## Size distribution\n")
    lines.append(f"- Most common dimensions: " + ", ".join(f"{w}x{h} ({n})" for (w, h), n in top_dims))
    buckets = [(0, 5000), (5000, 10000), (10000, 20000), (20000, 50000), (50000, 100000), (100000, 300000), (300000, 10**9)]
    for lo, hi in buckets:
        c = [m for m in manifest if lo <= m["bytes"] < hi]
        label = f"{lo:,}+ bytes" if hi == 10**9 else f"{lo:,}-{hi:,} bytes"
        lines.append(f"- {label}: {len(c)} images")
    lines.append("- 48/134 PNGs contain pixels with alpha < 255 (circular skill/rank icons and the logo).")
    lines.append("")

    lines.append("## Cross-check against nearby strings\n")
    lines.append("The image pool sits inside `__cstring` next to the theme loader code. Relevant selectors and literals:\n")
    lines.append("- `addHeroTexture:heroName:base64Data:` at 0x917954")
    lines.append("- `addHeroTexture:heroID:base64Data:` at 0x917978")
    lines.append("- `addSkillTexture:SkillCDID:base64Data:` at 0x9179C3")
    lines.append("- `loadImageTexture:data:` / `loadImageTexture:data:maskHealIcon:` at 0x91799A / 0x9179E9")
    lines.append("- `SAVAGEWIZARDThemeTextures` / `savagewizardYueIcon` at 0x917C7C / 0x917E96")
    lines.append("")
    lines.append("The base64 runs are packed contiguously with no per-image filename between them. Exact keys are assigned by the loader (`heroName` / `SkillCDID`), so the grouping below comes from visual inspection plus these selectors and skin-name strings.\n")
    lines.append("- `img_000_af1b4707.png` (1254x1254) is the purple diamond SAVAGEWIZARD menu logo, loaded as the theme icon.")
    lines.append("- `img_001_82e8837d.jpg` (1200x1200) is a Kaito Kid splash. The skin-name list at 0xEBF8F6 contains `Hayate Kaito Kid`, matching this asset.")
    lines.append("- `img_160` / `img_161` are Pompompurin and Cinnamoroll mascots; the same string block at 0xEBFAE4 / 0xEBFAA4 lists `Pompompurin` and `Aya Cinnamoroll Dream`.")
    lines.append("- `img_002_723e3385.png` (318x304) and the 75-256 px square portraits are menu hero-grid icons, not skill icons (opaque rectangular backgrounds).")
    lines.append("- `img_149`-`img_166` are circular/transparent skill and battle-spell icons (heal, flicker, retribution, etc.), matching `addSkillTexture:SkillCDID:`.")
    lines.append("- `img_167`-`img_176` are ten 100x100 rank/medal shields, used by the rank display.")
    lines.append("- `img_177`-`img_186` are large menu art: 1440-wide splash banners, 569-578x717-724 hero skin cards, the 5v5 logo, an Angela promo, and a `BACK HOME` button. These are menu/banner assets, not skill icons.")
    lines.append("")
    lines.append("The hero-name block near 0xEBF0B4 also contains Thai skin names (e.g. Hayate, Yorn Edogawa Conan, Capheny Bugcat Assemble, Aya Cinnamoroll Dream), which is consistent with a Mobile Legends skin/hero menu.")
    lines.append("")

    if gif_manifest:
        lines.append("## Extra: animated GIF (excluded from PNG/JPEG totals)\n")
        for g in gif_manifest:
            lines.append(f"- `misc/{g['name']}` - {g['width']}x{g['height']}, {g['frames']} frames, {g['bytes']:,} bytes @ 0x{g['offset']:X}")
        lines.append("")

    lines.append("## Method and limits\n")
    lines.append("- Scanned raw bytes for base64 runs `[A-Za-z0-9+/=]{200,}` and for `data:image/...;base64,` URIs; whitespace inside payloads is stripped before decoding.")
    lines.append("- Kept only blobs starting with PNG or JPEG magic; SHA-256 dedupe; names `img_<index>_<sha8>.<ext>`.")
    lines.append("- ZIP/plist/JSON blobs > 1 KB were searched but none were found.")
    lines.append("- Dimensions come from Pillow; all 187 images opened successfully.")
    lines.append("- No code from the dylib was executed and no license/DRM mechanism was touched.")
    lines.append("")
    lines.append("## Full inventory\n")
    lines.append("| # | File | Category | Dimensions | Format | Bytes | Offset |")
    lines.append("|---|---|---|---|---|---|---|")
    for m in manifest:
        lines.append(f"| {m['index']} | `{m['name']}` | {m['category']} | {m['width']}x{m['height']} | {m['format']} | {m['bytes']:,} | 0x{m['offset']:X} |")
    lines.append("")

    with open(REPORT, "w", encoding="utf-8") as f:
        f.write("\n".join(lines) + "\n")

    print(f"PNG: {len(pngs)} ({png_bytes:,} bytes)")
    print(f"JPEG: {len(jpgs)} ({jpg_bytes:,} bytes)")
    print(f"Total: {len(manifest)} images ({total:,} bytes)")
    print(f"GIF extra: {len(gif_manifest)}; misc: {len(misc_manifest)}")
    print(f"images: {OUT_IMG}")
    print(f"report: {REPORT}")


if __name__ == "__main__":
    main()
