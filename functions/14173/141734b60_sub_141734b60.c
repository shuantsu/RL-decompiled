/* sub_141734b60 @ 0x141734b60
 * 45 bytes, 4 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141734b64 sub_141731af0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423ab898 g_1423ab898 read 8
 * interface:
 *   signature: void sub_141734b60()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141734b60 sub_141734b60 (45 bytes)
// likely: that there is no result (heuristic)
void sub_141734b60(void)
{
    uint64_t v1;

    sub_141731af0();
    v1 = *(uint64_u *)&g_1423ab898;
    if (v1 != 0) {
        if (v1 != (uint64_t)sub_141734b60) {
            ((fn_t)v1)(sub_141734b60) /* likely */; return;
        }
    }
    return;
}
