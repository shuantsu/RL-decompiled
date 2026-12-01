/* sub_141170f50 @ 0x141170f50
 * 105 bytes, 1 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141170f50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141170f50 sub_141170f50 (105 bytes)
// likely: the result (heuristic)
float sub_141170f50(int64_t a1)
{
    float v1;

    v1 = (float)a1;
    return (v1 * 8.891f + 43.106f + (v1 * 7.186f + 62.07f) + (v1 * 12.846f + 135.58f) + (v1 * 7.566f + 62.485f)) * 0.25f;
}
