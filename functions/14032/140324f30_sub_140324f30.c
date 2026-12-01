/* sub_140324f30 @ 0x140324f30
 * 174 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140324f90 sub_1403e5540
 *   0x140324fcd sub_140324cb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b54460 u"%02i/%02i/%i %02i:%02i:%02i"
 * globals:
 *   0x1423ddb70 g_1423ddb70 write|addr|arg 2
 * interface:
 *   signature: i64@rax sub_140324f30()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140324f30 sub_140324f30 (174 bytes)
// likely: the result (heuristic)
uint64_t sub_140324f30(void)
{
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint16_u *)&g_1423ddb70 = 0;
    shadow_3 = 0;
    local_18 = 0;
    local_c = 0;
    local_14 = 0;
    shadow_2 = 0;
    shadow_1 = 0;
    shadow_0 = 0;
    local_10 = 0;
    sub_1403e5540(&shadow_3, &local_18, &local_c, &local_14, &shadow_2, &shadow_1, &shadow_0, &local_10);
    sub_140324cb0(&g_1423ddb70, u"%02i/%02i/%i %02i:%02i:%02i", local_14, local_18, shadow_3, shadow_2, shadow_1, shadow_0) /* likely */;
    return (uint64_t)&g_1423ddb70;
}
