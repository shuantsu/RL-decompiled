/* sub_141170e70 @ 0x141170e70
 * 105 bytes, 1 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141170e70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141170e70 sub_141170e70 (105 bytes)
// likely: the result (heuristic)
float sub_141170e70(int64_t a1)
{
    float v1;

    v1 = (float)a1;
    return (v1 * 1.05f + 53.0f + (v1 * 0.595f + 28.0f) + (v1 * 1.179f + 62.0f) + (v1 * 0.567f + 33.0f)) * 0.25f;
}
