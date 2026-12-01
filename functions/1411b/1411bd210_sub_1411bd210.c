/* sub_1411bd210 @ 0x1411bd210
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bd215 __chkstk
 * tail calls:
 *   ENGINE_finish
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411bd210(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bd210 sub_1411bd210 (22 bytes)
// likely: that there is no result (heuristic)
void sub_1411bd210(struct s_141228be0_0 *a1)
{
    __chkstk();
    ENGINE_finish(a1); return;
}
