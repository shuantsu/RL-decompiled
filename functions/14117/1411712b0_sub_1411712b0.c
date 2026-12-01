/* sub_1411712b0 @ 0x1411712b0
 * 170 bytes, 1 blocks, 32 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 13 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1411712b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411712b0 sub_1411712b0 (170 bytes)
// likely: the result (heuristic)
float sub_1411712b0(int64_t a1, int64_t a2)
{
    float v1, v2;

    v1 = (float)a1;
    v2 = (float)a2;
    return (v1 * 2.087f + 2540.026f + v2 * 20.994f + (v1 * 2.436f + 2029.917f + v2 * 10.792f) + (v1 * 2.501f + 3227.433f + v2 * 18.925f) + (v1 * 1.875f + 2084.978f + v2 * 8.951f)) * 0.25f;
}
