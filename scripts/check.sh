#!/usr/bin/env bash
# Compiles every C and C++ program, then runs the sample tests.
#   bash scripts/check.sh          compile everything and run the tests
#   bash scripts/check.sh tests    compile and run only the tested programs
#
# A test is tests/<path of program>.<n>.out (expected output), with an optional
# .in file for the keyboard input. Tests of one program run in order in the same
# temporary folder, so a later test can read the files an earlier one saved.
# AddressSanitizer and UBSan are on, so bad memory access fails a test too.

cd "$(dirname "$0")/.." || exit 1
export CC=${CC:-gcc} CXX=${CXX:-g++}
export OUT; OUT=$(mktemp -d)
trap 'rm -rf "$OUT"' EXIT
export ASAN_OPTIONS=detect_leaks=0   # several small programs never free, on purpose

compile() {
    local src=$1 bin="$OUT/bin/$1" flags="-g -w -fsanitize=address,undefined"
    mkdir -p "$(dirname "$bin")"
    case $src in
        *.c) $CC -std=gnu17 $flags "$src" -o "$bin" -lm ;;
        *)   $CXX -std=c++17 $flags "$src" -o "$bin" ;;
    esac || echo "$src" >> "$OUT/failed"
}
export -f compile

find tests -name '*.out' | sort > "$OUT/tests"
if [ "$1" = tests ]; then
    sed -E 's|^tests/||; s|\.[0-9]+\.out$||' "$OUT/tests" | sort -u |
        while read -r p; do ls "$p".c "$p".cpp 2>/dev/null; done > "$OUT/sources"
else
    find lab oop-concepts files-and-structures code-with-harry-course \
        -name '*.c' -o -name '*.cpp' | sort > "$OUT/sources"
fi

touch "$OUT/failed"
xargs -P "$(nproc)" -I{} bash -c 'compile "$1"' _ {} < "$OUT/sources"
total=$(wc -l < "$OUT/sources"); bad=$(wc -l < "$OUT/failed")
sed 's/^/DOES NOT COMPILE  /' "$OUT/failed"
echo "Compiled $((total - bad)) of $total programs"

pass=0; fail=0
while read -r expected; do
    case=${expected%.out}; prog=${case#tests/}; prog=${prog%.*}
    bin=$(ls "$OUT/bin/$prog".c "$OUT/bin/$prog".cpp 2>/dev/null | head -1)
    input=/dev/null; [ -f "$case.in" ] && input="$PWD/$case.in"
    mkdir -p "$OUT/run/$prog"
    if [ -n "$bin" ] &&
       (cd "$OUT/run/$prog" && timeout 10 "$bin" < "$input" > "$OUT/actual" 2> "$OUT/errors") &&
       [ ! -s "$OUT/errors" ] && diff "$expected" "$OUT/actual" > "$OUT/diff"; then
        pass=$((pass + 1))
    else
        fail=$((fail + 1)); echo "FAILED  $case"
        head -5 "$OUT/errors" "$OUT/diff" 2>/dev/null
    fi
done < "$OUT/tests"
echo "Tests: $pass passed, $fail failed"
[ "$bad" -eq 0 ] && [ "$fail" -eq 0 ]
