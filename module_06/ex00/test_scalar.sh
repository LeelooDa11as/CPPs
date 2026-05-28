#!/bin/bash
# === ScalarConverter automated test ===
# Usage: ./test_scalar.sh

EXE=./converter

if [ ! -x "$EXE" ]; then
    echo "❌ Executable not found or not executable ($EXE)"
    echo "Please compile first:  clang++ -Wall -Wextra -Werror -std=c++98 *.cpp -o converter"
    exit 1
fi

tests=(
    # === CHAR ===
    "a"
    "Z"
    "~"
    "0"    # digit, not char
    " "    # space

    # === INT ===
    "42"
    "-42"
    "+123"
    "2147483647"     # INT_MAX
    "-2147483648"    # INT_MIN
    "999999999999999999999999"  # overflow

    # === FLOAT ===
    "4.2f"
    "-3.14f"
    "+0.0f"
    "inff"
    "-inff"
    "nanf"
    "9999999999999999999999999999999999.9f"  # huge

    # === DOUBLE ===
    "4.2"
    ".6"
    "-3.14"
    "+0.0"
    "inf"
    "-inf"
    "nan"
    "2345670987654334567890987654345678900987654234567890987654345678998765434567.87556789764"

    # === INVALID ===
    "4.2ff"
    "abc"
    "42f42"
    "1.2.3"
    ""
    ".f"
    ".f50"
)

for t in "${tests[@]}"; do
    echo "======================================"
    echo " Input: \"$t\""
    echo "--------------------------------------"
    $EXE "$t"
    echo
done
