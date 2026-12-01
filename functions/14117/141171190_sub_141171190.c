/* sub_141171190 @ 0x141171190
 * 105 bytes, 1 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141171190(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141171190 sub_141171190 (105 bytes)
// likely: the result (heuristic)
float sub_141171190(int64_t a1)
{
    float v1;

    v1 = (float)a1;
    return (v1 * 3.369f + 33.347f + (v1 * 1.285f + 56.01f) + (v1 * 2.446f + 133.394f) + (v1 * 1.032f + 67.64f)) * 0.25f;
}
