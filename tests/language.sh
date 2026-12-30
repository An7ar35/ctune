#!/bin/sh
# Run from the repository root after building ctune. Pass the CMake build directory.
set -eu
dir=$(mktemp -d)
trap 'rm -rf "$dir"' EXIT
cp docs/languages/zh-CN.lang "$dir/"
printf 'Search=Buscar\r\nBrowser=\nFavourites=%%s\nno delimiter\n' > "$dir/es.lang"
touch "$dir/en.lang" "$dir/ignored.txt" "$dir/bad name.lang"
cc -std=gnu99 -Ilibraries -I"$1/generated-src" tests/language.c src/ui/definitions/Language.c \
    build/lib/logger.so -Wl,-rpath,"$PWD/build/lib" -o "$dir/test"
"$dir/test" "$dir"
