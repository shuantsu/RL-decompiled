/* sub_140035326 @ 0x140035326
 * 28 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140035326(i8 a0@rcx)  [parameters proven; result undecided]
 *   summary: reads {rax, rcx, rsi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140035326 sub_140035326 (28 bytes)
void sub_140035326(uint8_t a1)
{
    uint64_t rax; // = rax at entry
    void *rsi; // = rsi at entry

    *(uint8_t *)0x27960fb42a77cb75 = rax;
    *(uint32_u *)rsi = *(uint32_u *)rsi << (a1 & 0x1f);
    __trap("bp");
}
