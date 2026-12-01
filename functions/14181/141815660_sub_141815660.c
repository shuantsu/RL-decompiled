/* sub_141815660 @ 0x141815660
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_14180fef0, this-adjust +0x178
 * tail calls:
 *   sub_14180fef0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141815660(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i8 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141815660 sub_141815660 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141815660(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    sub_14180fef0(a1 + 376, a2, a3, a4, a5, a6, a7, a8, a9, a10) /* likely */; return;
}
