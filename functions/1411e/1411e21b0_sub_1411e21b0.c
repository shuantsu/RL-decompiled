/* sub_1411e21b0 @ 0x1411e21b0
 * 61 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e21b7 __chkstk
 *   0x1411e21d5 GetModuleHandleExW (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519f2c g_142519f2c arg
 *   0x142519f40 g_142519f40 write 4
 * interface:
 *   signature: void sub_1411e21b0()  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e21b0 sub_1411e21b0 (61 bytes)
// likely: that there is no result (heuristic)
void sub_1411e21b0(void)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    *(uint32_u *)&g_142519f40 = (uint32_t)GetModuleHandleExW(5, &g_142519f2c, &shadow_0) /* likely */ == 1;
    return;
}
