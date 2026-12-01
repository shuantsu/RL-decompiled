/* sub_141373c80 @ 0x141373c80
 * 146 bytes, 10 blocks, 40 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420091b0 g_1420091b0 read|addr|indexed 2
 *   0x142009890 g_142009890 read|addr|indexed 2
 *   0x142009892 g_142009892 read|addr|indexed 2
 * interface:
 *   signature: i16@rax sub_141373c80(i16 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141373c80 sub_141373c80 (146 bytes)
// likely: the result (heuristic)
uint16_t sub_141373c80(uint16_t a1)
{
    uint16_t v1;
    uint32_t v2;
    int64_t v3, v5;
    uint64_t v4, v6;

    v1 = *(uint16_u *)(g_1420091b0 + ((uint64_t)a1 >> 8 << 1));
    if (v1 == 0) {
        return a1;
    }
    if (v1 != 1 && (v2 = a1, !(((uint32_t)*(uint16_u *)(g_1420091b0 + ((uint64_t)(((v2 >> 4) & 0xf) + v1) << 1)) >> (v2 & 0xf)) & 1))) {
        return a1;
    }
    v3 = 640;
    v4 = 0;
    do {
        v5 = v3 >> 1;
        v6 = v5 + v4;
        if (*(uint16_u *)(g_142009890 + (v6 << 2)) >= a1) {
            v3 = v5;
        } else {
            v3 = v3 + (-1 - v5);
            v4 = v6 + 1;
        }
    } while (v3 > 0);
    return *(uint16_u *)(g_142009892 + (v4 << 2));
}
