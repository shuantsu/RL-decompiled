/* sub_1400315cf @ 0x1400315cf
 * 2 bytes, 1 blocks, 1 instructions; found by GapScan (Low confidence); state ok
 * thunk: jumps to sub_140031589
 * tail calls:
 *   sub_140031589
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400315cf(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rsi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400315cf sub_1400315cf (2 bytes)
// likely: that there is no result (heuristic)
void sub_1400315cf(uint64_t a1)
{
    sub_140031589(a1); return;
}
