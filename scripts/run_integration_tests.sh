#!/usr/bin/env bash

set -e

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
PROJECT_ROOT="$(cd "$SCRIPT_DIR/.." && pwd)"

SRC_DIR="$PROJECT_ROOT/src"
TEST_DIR="$PROJECT_ROOT/tests"
INC_DIR="$PROJECT_ROOT/include"
BUILD_DIR="$PROJECT_ROOT/build"

echo "========================================="
echo "Student Manager - Integration Test Runner"
echo "========================================="

echo "[INFO] Project root: $PROJECT_ROOT"

mkdir -p "$BUILD_DIR"

# Collect source files excluding main.cpp

SRC_FILES=()
while IFS= read -r -d '' file; do
SRC_FILES+=("$file")
done < <(find "$SRC_DIR" -type f -name "*.cpp" ! -name "main.cpp" -print0)

INTEGRATION_TEST_FILE="$TEST_DIR/Integration_test.cpp"

echo "[INFO] Integration test file: $INTEGRATION_TEST_FILE"
echo "[INFO] Found ${#SRC_FILES[@]} source files"

if [ ! -f "$INTEGRATION_TEST_FILE" ]; then
echo "[ERROR] Integration test file not found"
exit 1
fi

DATA_FILE="$PROJECT_ROOT/files/data.csv"

if [ -f "$DATA_FILE" ]; then
    echo "[INFO] Removing existing data file..."
    rm -f "$DATA_FILE"
fi

echo "[INFO] Compiling integration tests..."

g++ -std=c++17 -Wall -Wextra -Wpedantic -I"$INC_DIR" "$INTEGRATION_TEST_FILE" "${SRC_FILES[@]}" -lgtest -lgtest_main -pthread -o "$BUILD_DIR/integration_tests"

echo "[INFO] Running integration tests..."

cd "$BUILD_DIR"
./integration_tests

