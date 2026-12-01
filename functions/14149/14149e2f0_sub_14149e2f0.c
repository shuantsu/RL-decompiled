/* sub_14149e2f0 @ 0x14149e2f0
 * 69 bytes, 5 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 * interface:
 *   signature: i32@rax sub_14149e2f0(i16 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14149e2f0 sub_14149e2f0 (69 bytes)
// likely: the result (heuristic)
int32_t sub_14149e2f0(uint16_t a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = *(uint16_u *)(g_14200be40 + ((uint64_t)a1 >> 8 << 1));
    if (v1 == 0) {
        return 0;
    }
    if (v1 != 1) {
        v2 = a1;
        return ((uint32_t)*(uint16_u *)(g_14200be40 + ((uint64_t)(((v2 >> 4) & 0xf) + v1) << 1)) >> (v2 & 0xf)) & 1;
    }
    return (uint8_t)v1;
}
