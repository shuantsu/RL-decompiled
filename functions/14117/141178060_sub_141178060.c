/* sub_141178060 @ 0x141178060
 * 126 bytes, 6 blocks, 27 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 8 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141178060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141178060 sub_141178060 (126 bytes)
// likely: the result (heuristic)
float sub_141178060(int64_t a1, int64_t a2, int64_t a3, float a4)
{
    float v1, v2;

    v1 = a4 - 6.0f;
    if (!(0.0f > v1)) {
        if (!(v1 > 1.0f)) {
            v2 = (1.0f - v1) * 0.25f + v1 * 0.375f;
        } else {
            v2 = 0.375f;
        }
    } else {
        v2 = 0.25f;
    }
    return (float)a1 * v2 + 20.0f + (float)a2 + (float)a3 * 4.0f;
}
