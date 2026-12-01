/* sub_14119f6b0 @ 0x14119f6b0
 * 69 bytes, 6 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119f6b5 __chkstk
 *   0x14119f6d9 sub_1411a4320
 * tail calls:
 *   sub_1411e93e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519ed0 g_142519ed0 read|write 4
 *   0x142519ed8 g_142519ed8 read 4
 *   0x142519ee4 g_142519ee4 read 4
 * interface:
 *   signature: void sub_14119f6b0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14119f6b0 sub_14119f6b0 (69 bytes)
// likely: that there is no result (heuristic)
void sub_14119f6b0(void)
{
    uint32_t v1;

    __chkstk();
    if (*(uint32_u *)&g_142519ed0 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_142519ed8;
    *(uint32_u *)&g_142519ed0 = 1;
    if (v1 != 0) {
        sub_1411a4320();
    }
    if (*(uint32_u *)&g_142519ee4 != 0) {
        sub_1411e93e0(); return;
    }
    return;
}
