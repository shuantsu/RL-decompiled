/* sub_140031816 @ 0x140031816
 * 18 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140031816()  [parameters proven; result undecided]
 *   summary: reads {rax, rsi, rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140031816 sub_140031816 (18 bytes)
void sub_140031816(void)
{
    uint64_t rdi; // = rdi at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rax; // = rax at entry
    int16_t v1;

    v1 = (int16_t)((rax & 0xffffffffffffff00) | rol8((uint8_t)rax, 10)) / (int16_t)*(int8_t *)(uint64_t)((uint32_t)rdi - (uint32_t)rsi);
    if ((int16_t)(int8_t)v1 != v1) __trap("de");
    __trap("bp");
}
