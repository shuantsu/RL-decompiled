/* sub_1415efd40 @ 0x1415efd40
 * 9 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * thunk to sub_141740530, this-adjust +0x58
 * tail calls:
 *   sub_141740530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415efd40(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415efd40 sub_1415efd40 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1415efd40(void *a1)
{
    sub_141740530(a1 + 88); return;
}
