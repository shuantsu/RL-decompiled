/* sub_14122e690 @ 0x14122e690
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122e695 __chkstk
 * tail calls:
 *   sub_14122e490
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14122e690(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14122e490_0; /* likely: accessed elsewhere (types.h) */

// 0x14122e690 sub_14122e690 (22 bytes)
// likely: that there is no result (heuristic)
void sub_14122e690(struct s_14122e490_0 *a1)
{
    __chkstk();
    sub_14122e490(a1); return;
}
