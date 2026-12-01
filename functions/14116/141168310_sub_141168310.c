/* sub_141168310 @ 0x141168310
 * 150 bytes, 6 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141168310(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141168310 sub_141168310 (150 bytes)
// likely: the result (heuristic)
int32_t sub_141168310(void *a1, int32_t a2)
{
    uint32_t v1;
    int64_t v2, v3;

    if (a2 == 8) {
        return *(uint8_t *)(a1 + 7) + ((uint32_t)*(uint8_t *)(a1 + 6) * 0x2c2c57ed - (uint32_t)*(uint8_t *)(a1 + 5) * 0x30550e97 - (uint32_t)*(uint8_t *)a1 * 0x6bbc3e7b + (uint32_t)*(uint8_t *)(a1 + 2) * 0x21eb6fbd - (uint32_t)*(uint8_t *)(a1 + 4) * 0x1ca7d2cb + (uint32_t)*(uint8_t *)(a1 + 1) * 0x1a6bacf9 + (uint32_t)*(uint8_t *)(a1 + 3) * 0x511add11);
    }
    if (a2 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = v2 + 1;
            v1 = v1 * 0x2c2c57ed + *(uint8_t *)(a1 + v2);
            v2 = v3;
        } while (v2 < a2);
    }
    return v1;
}
