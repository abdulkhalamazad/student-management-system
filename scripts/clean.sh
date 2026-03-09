#!/usr/bin/env bash

set -e

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
PROJECT_ROOT="$(cd "$SCRIPT_DIR/.." && pwd)"

BUILD_DIR="$PROJECT_ROOT/build"
COVERAGE_DIR="$PROJECT_ROOT/coverage_report"

echo "========================================="
echo "Student Manager - Clean Script"
echo "========================================="

echo "[INFO] Project root: $PROJECT_ROOT"

# Remove build directory

if [ -d "$BUILD_DIR" ]; then
echo "[INFO] Removing build directory..."
rm -rf "$BUILD_DIR"
else
echo "[INFO] No build directory found."
fi

# Remove coverage artifacts

echo "[INFO] Removing coverage artifacts (*.gcda, *.gcno, *.gcov)..."

find "$PROJECT_ROOT" -type f ( 
-name "*.gcda" -o 
-name "*.gcno" -o 
-name "*.gcov" 
) -delete

# Optional deep clean

if [ "$1" == "--deep" ]; then
if [ -d "$COVERAGE_DIR" ]; then
echo "[INFO] Removing coverage report..."
rm -rf "$COVERAGE_DIR"
fi
fi

echo "[SUCCESS] Clean completed."

