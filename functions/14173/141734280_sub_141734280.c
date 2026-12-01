/* sub_141734280 @ 0x141734280
 * 45 bytes, 4 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141734284 sub_141731af0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423ab7b8 g_1423ab7b8 read 8
 * interface:
 *   signature: void sub_141734280()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141734280 sub_141734280 (45 bytes)
// likely: that there is no result (heuristic)
void sub_141734280(void)
{
    uint64_t v1;

    sub_141731af0();
    v1 = *(uint64_u *)&g_1423ab7b8;
    if (v1 != 0) {
        if (v1 != (uint64_t)sub_141734280) {
            ((fn_t)v1)(sub_141734280) /* likely */; return;
        }
    }
    return;
}
