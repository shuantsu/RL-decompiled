/* sub_1418156e0 @ 0x1418156e0
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_1418101a0, this-adjust +0x178
 * tail calls:
 *   sub_1418101a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1418156e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1418156e0 sub_1418156e0 (12 bytes)
// likely: the result (heuristic)
int8_t sub_1418156e0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    return sub_1418101a0(a1 + 376, a2, a3, a4, a5) /* likely */;
}
