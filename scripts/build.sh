#!/usr/bin/env bash

set -e

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
PROJECT_ROOT="$(cd "$SCRIPT_DIR/.." && pwd)"

SRC_DIR="$PROJECT_ROOT/src"
INC_DIR="$PROJECT_ROOT/include"
BUILD_DIR="$PROJECT_ROOT/build"

echo "========================================="
echo "Student Manager - Build Script"
echo "========================================="

echo "[INFO] Project root: $PROJECT_ROOT"
echo "[INFO] Source directory: $SRC_DIR"

mkdir -p "$BUILD_DIR"

# Collect source files safely into an array

SRC_FILES=()
while IFS= read -r -d '' file; do
SRC_FILES+=("$file")
done < <(find "$SRC_DIR" -type f -name "*.cpp" -print0)

if [ ${#SRC_FILES[@]} -eq 0 ]; then
echo "[ERROR] No source files found."
exit 1
fi

echo "[INFO] Found ${#SRC_FILES[@]} source files."

echo "[INFO] Compiling..."

g++ -std=c++17 -Wall -Wextra -Wpedantic -I"$INC_DIR" "${SRC_FILES[@]}" -o "$BUILD_DIR/student_manager"

echo "[SUCCESS] Build completed."
echo "Executable: $BUILD_DIR/student_manager"

