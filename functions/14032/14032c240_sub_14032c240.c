/* sub_14032c240 @ 0x14032c240
 * 13 bytes, 1 blocks, 3 instructions; found by TailTarget (Low confidence); state ok
 * tail calls:
 *   sub_1417096b8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14032c240(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14032c240 sub_14032c240 (13 bytes)
// likely: that there is no result (heuristic)
void sub_14032c240(void *a1)
{
    sub_14038f780(); return;
}
