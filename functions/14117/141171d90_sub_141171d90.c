/* sub_141171d90 @ 0x141171d90
 * 109 bytes, 3 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f49db0 g_141f49db0 read|addr|indexed 2
 *   0x141f49e40 g_141f49e40 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_141171d90(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141171d90 sub_141171d90 (109 bytes)
// likely: the result (heuristic)
int32_t sub_141171d90(uint32_t a1)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v2, v3, v4;

    if (a1 > 31) {
        v1 = 32 - (uint32_t)(a1 == 0 ? rax : (uint64_t)(31 - clz32(a1)));
        v2 = a1 << ((uint8_t)v1 & 0x1f);
        v3 = v2 >> 26;
        v4 = *(uint16_u *)(g_141f49db0 + ((uint64_t)v3 << 1));
        return (v1 << 13) - (uint32_t)(((*(uint16_u *)(g_141f49db0 + ((uint64_t)(v3 + 1) << 1)) - v4) * (uint64_t)(v2 << 6) + 0x9fffffff) >> 32) - v4;
    }
    return *(uint32_u *)(g_141f49e40 + ((uint64_t)a1 << 2));
}
