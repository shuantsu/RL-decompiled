/* sub_1402da8e0 @ 0x1402da8e0
 * 93 bytes, 6 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402da8e0(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402da8e0 sub_1402da8e0 (93 bytes)
// likely: the result (heuristic)
void *sub_1402da8e0(void *a1, float a2)
{
    float v1, v2, v3, v4, v5;

    v1 = 1.0f - a2;
    v2 = v1 + v1;
    if (!(0.0f > v2)) {
        v3 = f32_min_x86(v2, 1.0f);
    } else {
        v3 = 0.0f;
    }
    v4 = a2 + a2;
    if (0.0f > v4) {
        v5 = 0.0f;
    } else {
        v5 = f32_min_x86(v4, 1.0f);
    }
    *(uint8_t *)a1 = 0;
    *(uint8_t *)(a1 + 3) = 255;
    *(uint8_t *)(a1 + 2) = f32_to_i32_trunc(v3 * 255.0f);
    *(uint8_t *)(a1 + 1) = f32_to_i32_trunc(v5 * 255.0f);
    return a1;
}
