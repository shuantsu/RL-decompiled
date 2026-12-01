/* sub_14024e610 @ 0x14024e610
 * 32 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14024e620 sub_140370c50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142383610 g_142383610 arg
 *   0x14251011c g_14251011c write 1
 * interface:
 *   signature: void sub_14024e610()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14024e610 sub_14024e610 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14024e610(void)
{
    *(uint8_t *)&g_14251011c = (uint8_t)sub_140370c50(0xffffffff, &g_142383610);
    return;
}
