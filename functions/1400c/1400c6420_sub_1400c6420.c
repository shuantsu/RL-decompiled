/* sub_1400c6420 @ 0x1400c6420
 * 20 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_1400cf870
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400c6420(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400c6420 sub_1400c6420 (20 bytes)
// likely: that there is no result (heuristic)
void sub_1400c6420(void *a1)
{
    *(uint128_u *)(a1 + 68) = 0;
    *(uint128_u *)(a1 + 56) = 0;
    sub_1400cf870(a1 + 88); return;
}
