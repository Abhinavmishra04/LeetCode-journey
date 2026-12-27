#!/usr/bin/env python3
"""Rebuild the README problem table from solution-note metadata."""

from pathlib import Path
import re

ROOT = Path(__file__).resolve().parents[1]
README = ROOT / "README.md"
SOLUTIONS = ROOT / "solutions"
HEADER = "| # | Problem | Difficulty | Language | Progress | Solution |"
SEPARATOR = "|---:|---|---|---|---|---|"
NOTE_PATTERN = re.compile(
    r"\[LeetCode problem\]\((https://leetcode\.com/problems/[^)]+)\)"
    r"\s*·\s*(Easy|Medium|Hard)\s*·\s*([A-Za-z0-9+#. ]+)"
)


def read_note(path: Path) -> tuple[str, str, str, str]:
    content = path.read_text(encoding="utf-8")
    first_line = content.splitlines()[0] if content.splitlines() else ""
    title_match = re.match(r"^#\s+(.+?)\s*$", first_line)
    metadata_match = NOTE_PATTERN.search(content)
    if not title_match or not metadata_match:
        raise ValueError(f"Missing title or LeetCode metadata in {path.relative_to(ROOT)}")
    title = title_match.group(1).replace("|", r"\|")
    url, difficulty, language = metadata_match.groups()
    return title, url, difficulty, language.strip()


def is_unverified(path: Path) -> bool:
    content = path.read_text(encoding="utf-8")
    return bool(re.search(r"(?im)^\\*\\*LeetCode status:\\*\\*\\s*(?:Not verified|Not accepted|Pending)\\s*$", content))


def sort_key(relative_path: str) -> tuple[int, str]:
    match = re.match(r"solutions/(\d+)-", relative_path)
    return (int(match.group(1)) if match else 10**9, relative_path.lower())


def main() -> None:
    lines = README.read_text(encoding="utf-8").splitlines()
    try:
        header_index = lines.index(HEADER)
    except ValueError as exc:
        raise ValueError("README problem table header was not found") from exc

    if header_index + 1 >= len(lines) or lines[header_index + 1] != SEPARATOR:
        raise ValueError("README problem table separator is missing")

    table_end = header_index + 2
    existing_rows = []
    while table_end < len(lines) and lines[table_end].startswith("|"):
        existing_rows.append(lines[table_end])
        table_end += 1

    ordered_paths = []
    for row in existing_rows:
        match = re.search(r"\[Solution and notes\]\((solutions/[^)]+\.md)\)", row)
        if match and match.group(1) not in ordered_paths:
            ordered_paths.append(match.group(1))

    available = {
        path.relative_to(ROOT).as_posix(): path
        for path in SOLUTIONS.glob("*.md")
    }
    unknown = [path for path in ordered_paths if path not in available]
    if unknown:
        raise ValueError("README links missing solution notes: " + ", ".join(unknown))

    ordered_paths = [relative for relative in ordered_paths if not is_unverified(available[relative])]
    additions = sorted(
        (relative for relative in set(available) - set(ordered_paths) if not is_unverified(available[relative])),
        key=sort_key,
    )
    ordered_paths.extend(additions)

    rows = []
    for index, relative_path in enumerate(ordered_paths, start=1):
        title, url, difficulty, language = read_note(available[relative_path])
        rows.append(
            f"| {index} | [{title}]({url}) | {difficulty} | {language} | "
            f"Completed | [Solution and notes]({relative_path}) |"
        )

    suffix = lines[table_end:]
    while suffix and not suffix[0].strip():
        suffix.pop(0)
    updated = "\n".join(lines[: header_index + 2] + rows + [""] + suffix) + "\n"
    current = README.read_text(encoding="utf-8")
    if updated != current:
        README.write_text(updated, encoding="utf-8")
        print(f"Updated README problem list with {len(rows)} solution notes.")
    else:
        print(f"README problem list already matches {len(rows)} solution notes.")


if __name__ == "__main__":
    main()
