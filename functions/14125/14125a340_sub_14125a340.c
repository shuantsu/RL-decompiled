/* sub_14125a340 @ 0x14125a340
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125a345 __chkstk
 * tail calls:
 *   sub_141258070
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14125a340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141261b70_0; /* likely: accessed elsewhere (types.h) */

// 0x14125a340 sub_14125a340 (22 bytes)
// likely: that there is no result (heuristic)
void sub_14125a340(struct s_141261b70_0 *a1, void *a2, uint64_t a3)
{
    __chkstk();
    sub_141258070(a1, a2, a3); return;
}
