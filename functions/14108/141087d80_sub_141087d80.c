/* sub_141087d80 @ 0x141087d80
 * 45 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141087d9c memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518d80 g_142518d80 arg
 *   0x142518e58 g_142518e58 read|write 1
 * interface:
 *   signature: void sub_141087d80()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141087d80 sub_141087d80 (45 bytes)
// likely: that there is no result (heuristic)
void sub_141087d80(void)
{
    if (*(uint8_t *)&g_142518e58 != 0) {
        memset(&g_142518d80, 0, 216) /* likely */;
        *(uint8_t *)&g_142518e58 = 0;
    }
    return;
}
