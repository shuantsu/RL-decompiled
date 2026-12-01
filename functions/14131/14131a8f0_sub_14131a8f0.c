/* sub_14131a8f0 @ 0x14131a8f0
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131a8f5 __chkstk
 * tail calls:
 *   sub_14121d620
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14131a8f0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337d40_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14121d620_0; /* likely: accessed elsewhere (types.h) */

// 0x14131a8f0 sub_14131a8f0 (22 bytes)
// likely: that there is no result (heuristic)
void sub_14131a8f0(struct s_14121d620_0 *a1)
{
    __chkstk();
    sub_14121d620(a1); return;
}
