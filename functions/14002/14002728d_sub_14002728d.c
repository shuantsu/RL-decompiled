/* sub_14002728d @ 0x14002728d
 * 8 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14002728d()  [parameters proven; result undecided]
 *   summary: reads {rsi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002728d sub_14002728d (8 bytes)
void sub_14002728d(void)
{
    void *rsi; // = rsi at entry
    bool cf; // = cf at entry
    void *v1;

    v1 = (void *)((uint64_t)rsi + 0xffffffffb90a3404);
    *(uint32_u *)v1 = *(uint32_u *)v1 + 62 - cf;
    __trap("bp");
}
