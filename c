#!/usr/bin/env bash
set -euo pipefail

ROOT="$(cd "$(dirname "$0")" && pwd)"
CXX="/opt/homebrew/bin/g++-16"
[[ -x "$CXX" ]] || CXX="clang++"

file="${1:?usage: ./c file.cpp}"
[[ "$file" != *.cpp ]] && file="${file}.cpp"

if [[ ! -f "$file" ]]; then
  file="$(find "$ROOT" -name "$(basename "$file")" -print -quit)"
fi
[[ -f "$file" ]] || { echo "file not found: $1" >&2; exit 1; }

if [[ "${2:-}" == "run" ]]; then
  out="/tmp/lc_$(basename "${file%.cpp}")"
  "$CXX" -std=c++17 -Wall "$file" -o "$out"
  echo ">> running"
  "$out"
else
  "$CXX" -std=c++17 -Wall -fsyntax-only "$file"
  echo ">> ok: $file"
fi
