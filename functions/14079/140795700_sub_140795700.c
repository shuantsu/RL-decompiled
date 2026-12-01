/* sub_140795700 @ 0x140795700
 * 12 bytes, 1 blocks, 2 instructions; found by TailTarget (Medium confidence); state ok
 * thunk to sub_1407fcac0, this-adjust +0x268
 * tail calls:
 *   sub_1407fcac0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140795700(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140795700 sub_140795700 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140795700(uint64_t a1)
{
    sub_1407fcac0(a1 + 616); return;
}
