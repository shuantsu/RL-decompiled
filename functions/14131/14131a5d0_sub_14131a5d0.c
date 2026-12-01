/* sub_14131a5d0 @ 0x14131a5d0
 * 31 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131a5d5 __chkstk
 * tail calls:
 *   sub_14131b0d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14131a5d0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14131a5d0 sub_14131a5d0 (31 bytes)
// likely: that there is no result (heuristic)
void sub_14131a5d0(struct s_14122f1d0_0 *a1, uint8_t a2, void *a3)
{
    __chkstk();
    sub_14131b0d0(a1, a2, 4096, a3); return;
}
