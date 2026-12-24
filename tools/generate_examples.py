#!/usr/bin/env python3
"""Generate the school's plain-text sketch catalogue; never execute sketches."""
import json
from pathlib import Path

groups = {}
count = 0
for p in sorted(Path("examples").glob("*/*.ino")):
    category = p.parent.name
    name = p.stem.replace("_", " ").replace("-", " ")
    code = p.read_text(encoding="utf-8-sig")
    count += 1
    if count > 300 or not category.strip() or len(category)>80 or not name.strip() or len(name)>140 or not code.strip() or len(code)>100000 or "\0" in code:
        raise ValueError(f"Invalid or oversized sketch: {p}")
    groups.setdefault(category, []).append({"name": name, "code": code})
result = json.dumps({"schema": 1, "categories": groups}, ensure_ascii=False, indent=2) + "\n"
if len(result.encode("utf-8")) > 2_000_000:
    raise ValueError("Catalogue exceeds app's 2 MB limit")
Path("examples.json").write_text(result, encoding="utf-8")
print(f"Published {count} examples")
