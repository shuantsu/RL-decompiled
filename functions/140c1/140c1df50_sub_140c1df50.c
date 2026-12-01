/* sub_140c1df50 @ 0x140c1df50
 * 28 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   ordinal_111 (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250ac70 g_14250ac70 read|write 4
 * interface:
 *   signature: void sub_140c1df50()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140c1df50 sub_140c1df50 (28 bytes)
// likely: that there is no result (heuristic)
void sub_140c1df50(void)
{
    if (*(uint32_u *)&g_14250ac70 == 0) {
        ((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */; return;
    }
    *(uint32_u *)&g_14250ac70 = 0;
    return;
}
