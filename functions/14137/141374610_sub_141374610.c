/* sub_141374610 @ 0x141374610
 * 39 bytes, 5 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141375000
 *   sub_141375000
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141374610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_141375000_0; /* likely: accessed elsewhere (types.h) */

// 0x141374610 sub_141374610 (39 bytes)
// likely: that there is no result (heuristic)
void sub_141374610(struct s_141375000_0 *a1, void *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        sub_141375000(a1, a2, 0); return;
    }
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a2 + v1) != 0);
    sub_141375000(a1, a2, v1); return;
}
