/* sub_1403e56b0 @ 0x1403e56b0
 * 182 bytes, 12 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e56db GetUserNameW (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2f10 g_1424f2f10 read|addr|arg 2
 * interface:
 *   signature: i64@rax sub_1403e56b0()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e56b0 sub_1403e56b0 (182 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e56b0(void)
{
    uint16_t v1, v6;
    void *v2, *v4;
    uint64_t v3;
    uint32_t v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint16_u *)&g_1424f2f10 != 0) {
        return (uint64_t)&g_1424f2f10;
    }
    shadow_0 = 256;
    GetUserNameW(&g_1424f2f10, &shadow_0) /* likely */;
    v1 = *(uint16_u *)&g_1424f2f10;
    if (v1 == 0) {
        v2 = (void *)&g_1424f2f10;
        *(uint16_u *)v2 = 0;
        return (uint64_t)&g_1424f2f10;
    }
    v3 = v1;
    v4 = (void *)&g_1424f2f10;
    v2 = (void *)&g_1424f2f10;
    do {
        if ((uint16_t)(v3 - 65) >= 26) {
            if ((uint16_t)((uint16_t)v3 - 192) >= 64) {
                v5 = v3 - 97;
                if (((uint16_t)v5 > 62 || !(((uint64_t)0x4800080003ffffff >> ((uint64_t)v5 & 0x3f)) & 1)) && (uint16_t)((uint16_t)v3 - 48) > 9) goto continue_b9;
            }
        }
        *(uint16_u *)v2 = *(uint16_u *)v4;
        v2 = v2 + 2;
    continue_b9:
        v4 = v4 + 2;
        v6 = *(uint16_u *)v4;
        v3 = v6;
    } while (v6 != 0);
    *(uint16_u *)v2 = 0;
    return (uint64_t)&g_1424f2f10;
}
