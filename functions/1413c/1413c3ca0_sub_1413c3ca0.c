/* sub_1413c3ca0 @ 0x1413c3ca0
 * 14 bytes, 1 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413c3ca0()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c3ca0 sub_1413c3ca0 (14 bytes)
// likely: that there is no result (heuristic)
void sub_1413c3ca0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1) /* likely */; return;
}
