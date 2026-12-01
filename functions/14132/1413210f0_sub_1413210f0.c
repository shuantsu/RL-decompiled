/* sub_1413210f0 @ 0x1413210f0
 * 32 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413210f5 __chkstk
 * tail calls:
 *   sub_141321470
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f628a0 "TLS1-PRF"
 * interface:
 *   signature: void sub_1413210f0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413210f0 sub_1413210f0 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1413210f0(struct s_14122f1d0_0 *a1)
{
    __chkstk();
    sub_141321470("TLS1-PRF", a1); return;
}
