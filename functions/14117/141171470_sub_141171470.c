/* sub_141171470 @ 0x141171470
 * 105 bytes, 1 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141171470(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141171470 sub_141171470 (105 bytes)
// likely: the result (heuristic)
float sub_141171470(int64_t a1)
{
    float v1;

    v1 = (float)a1;
    return (v1 * 0.282f + 326.121f + (v1 * 0.172f + 284.97f) + (v1 * 0.377f + 388.669f) + (v1 * 0.161f + 274.27f)) * 0.25f;
}
