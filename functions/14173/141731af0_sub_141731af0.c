/* sub_141731af0 @ 0x141731af0
 * 26 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1417357c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142537132 g_142537132 read 1
 * interface:
 *   signature: void sub_141731af0()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141731af0 sub_141731af0 (26 bytes)
void sub_141731af0(void)
{
    if (*(uint8_t *)&g_142537132 == 0) {
        sub_1417357c0(0, 5140); return;
    }
    return;
}
