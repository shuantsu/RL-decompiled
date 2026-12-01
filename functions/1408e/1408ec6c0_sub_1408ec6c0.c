/* sub_1408ec6c0 @ 0x1408ec6c0
 * 155 bytes, 5 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1408ec6c0(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1408ec6c0 sub_1408ec6c0 (155 bytes)
// likely: the result (heuristic)
void *sub_1408ec6c0(void *a1, float a2)
{
    uint16_t v1, v2;

    v1 = ((uint16_t)(as_u32(a2) >> 31) << 15) | (*(uint16_u *)a1 & 0x7fff);
    if ((uint8_t)(as_u32(a2) >> 23) <= 112) {
        *(uint16_u *)a1 = v1 & 0x8000;
        return a1;
    }
    if ((uint8_t)(as_u32(a2) >> 23) < 143) {
        v2 = (((((uint16_t)(as_u32(a2) >> 23) - 16) << 10) ^ v1) & 0x7c00) ^ v1;
        *(uint16_u *)a1 = (((uint16_t)(as_u32(a2) >> 13) ^ v2) & 0x3ff) ^ v2;
        return a1;
    }
    *(uint16_u *)a1 = (v1 & 0xfbff) | 0x7bff;
    return a1;
}
