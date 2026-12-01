/* sub_1403e2d60 @ 0x1403e2d60
 * 72 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e2d8c GetComputerNameExW (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2d10 g_1424f2d10 read|addr|arg 2
 * interface:
 *   signature: i64@rax sub_1403e2d60()  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e2d60 sub_1403e2d60 (72 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e2d60(void)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint16_u *)&g_1424f2d10 != 0) {
        return (uint64_t)&g_1424f2d10;
    }
    shadow_0 = 256;
    GetComputerNameExW(1, &g_1424f2d10, &shadow_0) /* likely */;
    return (uint64_t)&g_1424f2d10;
}
