/* sub_1411718e0 @ 0x1411718e0
 * 70 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1411718e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411718e0 sub_1411718e0 (70 bytes)
// likely: the result (heuristic)
float sub_1411718e0(int64_t a1)
{
    float v1;

    v1 = (float)a1;
    return (v1 * 0.292f + v1 * 0.144f + v1 * 0.322f + v1 * 0.129f) * 0.25f;
}
