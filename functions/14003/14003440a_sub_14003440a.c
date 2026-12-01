/* sub_14003440a @ 0x14003440a
 * 8 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14003440a()  [parameters proven; result proven]
 *   summary: reads {rbx, rsi}; writes {rbx}; preserves {rax, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14003440a sub_14003440a (8 bytes)
void sub_14003440a(void)
{
    void *rsi; // = rsi at entry
    bool cf; // = cf at entry
    void *v1;

    v1 = rsi - 82;
    *(uint8_t *)v1 = ror_w(((uint16_t)cf << 8) | *(uint8_t *)v1, 1, 9);
    return;
}
