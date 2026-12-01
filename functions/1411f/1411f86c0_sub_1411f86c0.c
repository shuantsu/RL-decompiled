/* sub_1411f86c0 @ 0x1411f86c0
 * 24 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f86c5 __chkstk
 * tail calls:
 *   sub_1411f8b00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411f86c0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f86c0 sub_1411f86c0 (24 bytes)
// likely: that there is no result (heuristic)
void sub_1411f86c0(struct s_1411f8b00_0 *a1)
{
    __chkstk();
    sub_1411f8b00(a1, 0); return;
}
