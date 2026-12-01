/* sub_1405becd0 @ 0x1405becd0
 * 103 bytes, 9 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405becf0 sub_14015cd40
 *   0x1405bed13 sub_14015ccf0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422ceef8 g_1422ceef8 read|write 1
 *   0x1424f7d6c g_1424f7d6c read|write 1
 *   0x1424fb820 g_1424fb820 read 4
 * interface:
 *   signature: i8@rax sub_1405becd0()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rcx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405becd0 sub_1405becd0 (103 bytes)
// likely: the result (heuristic)
int8_t sub_1405becd0(void)
{
    uint32_t v1;
    uint64_t v2;
    bool v3;
    uint8_t v4;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint8_t *)&g_1422ceef8 == 0) {
        return *(uint8_t *)&g_1424f7d6c;
    }
    v1 = *(uint32_u *)&g_1424fb820;
    shadow_0 = 0;
    if (v1 == 0) {
        *(uint8_t *)&g_1424f7d6c = 0;
    } else {
        v2 = sub_14015cd40();
        if ((uint32_t)v2 != 0) {
            *(uint8_t *)&g_1424f7d6c = 0;
        } else {
            v3 = shadow_0 != (uint8_t)v2;
            *(uint8_t *)&g_1424f7d6c = v3;
            if (v3) {
                v4 = v3;
                *(uint8_t *)&g_1422ceef8 = 0;
                return v4;
            }
        }
    }
    sub_14015ccf0();
    v4 = *(uint8_t *)&g_1424f7d6c;
    *(uint8_t *)&g_1422ceef8 = 0;
    return v4;
}
