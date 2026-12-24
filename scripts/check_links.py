#!/usr/bin/env python3
"""检查 Markdown 中的本地相对链接是否指向存在的文件或目录。"""
import re
import sys
import urllib.parse
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
IGNORE_DIRS = {".git", ".obsidian", ".claude", "__pycache__", "node_modules", "杂项"}
LINK_RE = re.compile(r"!?\[[^\]]*\]\(\s*(<[^>]+>|[^)\s]+)(?:\s+[\"'][^\"']*[\"'])?\s*\)")
SKIP_PREFIXES = ("http://", "https://", "mailto:", "#", "file:")


def strip_code(text: str) -> str:
    text = re.sub(r"```.*?```", "", text, flags=re.S)
    text = re.sub(r"~~~.*?~~~", "", text, flags=re.S)
    return re.sub(r"`[^`\n]*`", "", text)


def iter_markdown():
    for path in sorted(ROOT.rglob("*.md")):
        if any(part in IGNORE_DIRS for part in path.relative_to(ROOT).parts):
            continue
        yield path


def main() -> int:
    if hasattr(sys.stdout, "reconfigure"):
        sys.stdout.reconfigure(encoding="utf-8")
    total = 0
    broken = []
    for md in iter_markdown():
        text = strip_code(md.read_text(encoding="utf-8"))
        for match in LINK_RE.finditer(text):
            target = match.group(1).strip()
            if target.startswith("<") and target.endswith(">"):
                target = target[1:-1].strip()
            if not target or target.lower().startswith(SKIP_PREFIXES):
                continue
            target = urllib.parse.unquote(target.split("#", 1)[0])
            if not target:
                continue
            total += 1
            if not (md.parent / target).resolve().exists():
                broken.append((md.relative_to(ROOT), match.group(0)))

    print(f"已检查 {total} 个本地相对链接，失效 {len(broken)} 个。")
    for md, link in broken:
        print(f"  {md}: {link}")
    return 1 if broken else 0


if __name__ == "__main__":
    sys.exit(main())
