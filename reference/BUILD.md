# Building the historical demonstration

Run these commands in this directory with GCC (or adapt to your compiler).
The two harnesses are alternatives; do not link them together. No source
modification is needed for these GCC builds.

## Method 1 — separate UUT translation unit

```sh
gcc -std=c99 -DINSTRUM_HEADER='"maestra_instrum.h"' -c uut-sample.c -o uut-sample.o
gcc -std=c99 maestra.c maestra_instrum.c maestra_print.c harness-sample.c stub-sample.c uut-sample.o -o demo
./demo
```

## Method 2 — include the UUT in the harness

```sh
gcc -std=c99 maestra.c maestra_instrum.c maestra_print.c harness-sample2.c stub-sample.c -o demo2
./demo2
```

Both ended with `Overall test set result: ACCEPTED` and exit status 0 on GCC
14.2.0 (Debian), x86-64 Linux, in December 2026. ACCEPTED is a demonstration
result, not proof of complete coverage. Historical reference traces differ
in some instrumentation details and are not golden test oracles.

The IAR project files are retained as historical configurations. They were
not built or migrated in this packaging pass. C++ compatibility is not
verified; the recovered trace `maestra.ref` refers to `uut-samplet.cpp`, a
file not present in either archive. No replacement was invented.

For known limitations and a reproducible negative test, see `../review/`.
