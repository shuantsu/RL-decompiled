/* sub_14123a480 @ 0x14123a480
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123a485 __chkstk
 * tail calls:
 *   sub_14123a2f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14123a480(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14123a2f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14123a2f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14123a480 sub_14123a480 (22 bytes)
// likely: that there is no result (heuristic)
void sub_14123a480(struct s_14123a2f0_0 *a1)
{
    __chkstk();
    sub_14123a2f0(a1); return;
}
