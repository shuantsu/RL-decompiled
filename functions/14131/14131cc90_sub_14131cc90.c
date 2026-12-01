/* sub_14131cc90 @ 0x14131cc90
 * 25 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131cc95 __chkstk
 * tail calls:
 *   sub_14131d930
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14131cc90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278ce0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_140278ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x14131cc90 sub_14131cc90 (25 bytes)
// likely: that there is no result (heuristic)
void sub_14131cc90(struct s_140278ce0_0 *a1, void *a2)
{
    __chkstk();
    sub_14131d930(a1, a2, 0); return;
}
