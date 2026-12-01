/* sub_140251a50 @ 0x140251a50
 * 32 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140251a60 sub_140370c50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142385d00 g_142385d00 arg
 *   0x142512d96 g_142512d96 write 1
 * interface:
 *   signature: void sub_140251a50()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140251a50 sub_140251a50 (32 bytes)
// likely: that there is no result (heuristic)
void sub_140251a50(void)
{
    *(uint8_t *)&g_142512d96 = (uint8_t)sub_140370c50(0xffffffff, &g_142385d00);
    return;
}
