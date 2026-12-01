/* sub_140324590 @ 0x140324590
 * 233 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403245d9 sqrt (import)
 *   0x140324617 sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * globals:
 *   0x1423ddab0 g_1423ddab0 read|write 4,16
 *   0x1423ddab4 g_1423ddab4 write 4
 *   0x1423ddab8 g_1423ddab8 write 4
 *   0x1423ddabc g_1423ddabc write 4
 *   0x1423ddac0 g_1423ddac0 read|write 16
 *   0x1423ddad0 g_1423ddad0 read|write 4,16
 *   0x1423ddad4 g_1423ddad4 write 8
 *   0x1423ddadc g_1423ddadc write 4
 *   0x1423ddae0 g_1423ddae0 read|write 4
 * interface:
 *   signature: i64@rax sub_140324590(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140324590 sub_140324590 (233 bytes)
// likely: the result (heuristic)
void *sub_140324590(void *a1)
{
    uint32_t v1;
    uint128_t v2, v3;

    v1 = *(uint32_u *)&g_1423ddae0;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = *(uint128_u *)&g_1423ddac0;
    } else {
        *(uint32_u *)&g_1423ddae0 = v1 | 1;
        *(uint64_u *)&g_1423ddad4 = 0;
        *(uint32_u *)&g_1423ddadc = 0;
        *(uint32_u *)&g_1423ddab4 = 0;
        *(uint32_u *)&g_1423ddab0 = 0x3f106eba;
        *(uint32_u *)&g_1423ddabc = 0;
        *(uint32_u *)&g_1423ddad0 = 0;
        *(uint128_u *)&g_1423ddac0 = 0;
        *(uint32_u *)&g_1423ddab8 = 0x3efa2a1c;
        v2 = 0;
    }
    *(uint128_u *)a1 = *(uint128_u *)&g_1423ddab0;
    v3 = *(uint128_u *)&g_1423ddad0;
    *(uint128_u *)(a1 + 16) = v2;
    *(uint128_u *)(a1 + 32) = v3;
    return a1;
}
