#!/usr/bin/env bash
set -euo pipefail
repo_root="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")/.." && pwd)"
mkdir -p "$repo_root/build"
"${CXX:-g++}" -std=c++11 -Wall -Wextra -Wpedantic -Werror \
    "$repo_root/tests/solutions_test.cpp" -o "$repo_root/build/solutions-test"
"$repo_root/build/solutions-test"
