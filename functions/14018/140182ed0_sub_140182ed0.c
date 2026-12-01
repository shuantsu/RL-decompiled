/* sub_140182ed0 @ 0x140182ed0
 * 32 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140182ee0 sub_140370a40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b4000 g_1422b4000 arg
 *   0x1423e71e5 g_1423e71e5 write 1
 * interface:
 *   signature: void sub_140182ed0()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140182ed0 sub_140182ed0 (32 bytes)
// likely: that there is no result (heuristic)
void sub_140182ed0(void)
{
    *(uint8_t *)&g_1423e71e5 = (uint8_t)sub_140370a40(15, &g_1422b4000);
    return;
}
