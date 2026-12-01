/* sub_14122fdb0 @ 0x14122fdb0
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122fdb5 __chkstk
 * tail calls:
 *   sub_1412667d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14122fdb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122e240_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14122fdb0 sub_14122fdb0 (26 bytes)
// likely: that there is no result (heuristic)
void sub_14122fdb0(void *a1, uint64_t a2, void *a3)
{
    __chkstk();
    sub_1412667d0(a1 + 56, a2, a3); return;
}
