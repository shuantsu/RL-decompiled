/* sub_14123c550 @ 0x14123c550
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123c555 __chkstk
 * tail calls:
 *   sub_14121f720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f87eb0 g_141f87eb0 arg
 * interface:
 *   signature: void sub_14123c550(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14123c550 sub_14123c550 (29 bytes)
// likely: that there is no result (heuristic)
void sub_14123c550(void *a1)
{
    __chkstk();
    sub_14121f720(a1, &g_141f87eb0); return;
}
