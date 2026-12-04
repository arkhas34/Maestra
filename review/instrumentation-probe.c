/* Preliminary negative regression probe, December 2026.
 * Compile from reference/ with:
 * gcc -std=c99 -I. ../review/instrumentation-probe.c maestra_instrum.c -o probe
 * ./probe
 * Expected on historical source: missing while trace; goto result=0;
 * dangling else result=0 (uninstrumented semantics would yield 42).
 */
#include <stdio.h>
#include "maestra_api.h"
maestra_result_t maestra_result, maestra_result_case;
#define MAESTRA_WHILE
#define MAESTRA_SWITCH
#define MAESTRA_CASE
#define MAESTRA_DEFAULT
#define MAESTRA_GOTO
#define MAESTRA_FOR
#include "maestra_instrum.h"
int main(void) {
    int n=2, hit=0;
    while (1 < n) { --n; }
    switch(n) {
        case(1): goto done;
        default: ;
    }
    done:
    printf("goto result=%d\n", maestra_result);
    if (0) for(n=0;n<1;n++) { ++hit; } else { hit=42; }
    printf("dangling else result=%d\n", hit);
}
