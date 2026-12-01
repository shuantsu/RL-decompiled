/* sub_14002ba5a @ 0x14002ba5a
 * 3 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14002ba5a(i8 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx, rsi}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002ba5a sub_14002ba5a (3 bytes)
void sub_14002ba5a(uint8_t a1)
{
    void *rsi; // = rsi at entry

    *(uint32_u *)rsi = rol32(*(uint32_u *)rsi, a1 & 0x1f);
    return;
}
