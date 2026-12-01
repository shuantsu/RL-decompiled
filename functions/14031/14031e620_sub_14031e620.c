/* sub_14031e620 @ 0x14031e620
 * 240 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031e669 sqrt (import)
 *   0x14031e6a7 sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * globals:
 *   0x1423ddaf0 g_1423ddaf0 read|write 4,16
 *   0x1423ddaf4 g_1423ddaf4 write 4
 *   0x1423ddaf8 g_1423ddaf8 write 4
 *   0x1423ddafc g_1423ddafc write 4
 *   0x1423ddb00 g_1423ddb00 read|write 16
 *   0x1423ddb10 g_1423ddb10 read|write 4,16
 *   0x1423ddb14 g_1423ddb14 write 8
 *   0x1423ddb1c g_1423ddb1c write 4
 *   0x1423ddb20 g_1423ddb20 read|write 4
 * interface:
 *   signature: i64@rax sub_14031e620(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14031e620 sub_14031e620 (240 bytes)
// likely: the result (heuristic)
void *sub_14031e620(void *a1)
{
    uint32_t v1;
    uint128_t v2, v3;

    v1 = *(uint32_u *)&g_1423ddb20;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = *(uint128_u *)&g_1423ddb00;
    } else {
        *(uint32_u *)&g_1423ddb20 = v1 | 1;
        *(uint64_u *)&g_1423ddb14 = 0;
        *(uint32_u *)&g_1423ddb1c = 0;
        *(uint32_u *)&g_1423ddaf4 = 0;
        *(uint32_u *)&g_1423ddaf0 = 0x3f106eba;
        *(uint32_u *)&g_1423ddafc = 0;
        *(uint32_u *)&g_1423ddb10 = 0;
        *(uint128_u *)&g_1423ddb00 = 0;
        *(uint32_u *)&g_1423ddaf8 = 0xbefa2a1c;
        v2 = 0;
    }
    *(uint128_u *)a1 = *(uint128_u *)&g_1423ddaf0;
    v3 = *(uint128_u *)&g_1423ddb10;
    *(uint128_u *)(a1 + 16) = v2;
    *(uint128_u *)(a1 + 32) = v3;
    return a1;
}
