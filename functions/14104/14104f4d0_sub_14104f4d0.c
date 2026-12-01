/* sub_14104f4d0 @ 0x14104f4d0
 * 729 bytes, 14 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 34 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14104f4d0(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14104f4d0 sub_14104f4d0 (729 bytes)
// likely: the result (heuristic)
float sub_14104f4d0(float a1, float a2, float a3, uint32_t a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    if (a4 > 8) {
        return 0.0f;
    }
    switch ((int64_t)(int32_t)a4) {
    case 0:
        v1 = 1.0f - a1;
        return (a2 - a3) * v1 * (v1 * v1) + a3;
    case 1:
        v2 = a1 * 1.5707964f;
        v3 = a1 * a1;
        v4 = 0.28647888f - v2 * 0.09118906f;
        return (v3 * 3.1415927f * v4 - v4 * v3 * v2 + (0.98676056f - v2 * 0.31409565f) * v2) * (a3 - a2) + a2;
    case 2:
        return (a1 - 3.0f) * a1 * ((a2 - a3) * 0.5f) + a2;
    case 3:
        v5 = a3 - a2;
        v6 = a1 * 3.1415927f;
        if (a1 > 0.5f) {
            v7 = 3.1415927f - v6;
            v8 = v7 * v7;
            return (1.0f - (((0.0041531627f - v8 * 9.181827e-5f) * v8 - 0.08332414f) * v8 + 0.4999983f) * v7) * v5 + a2;
        }
        v9 = a1 * a1 * 9.869605f;
        return (((0.0041531627f - v9 * 9.181827e-5f) * v9 - 0.08332414f) * v9 + 0.4999983f) * v6 * v5 + a2;
    case 4:
        return (a3 - a2) * a1 + a2;
    case 5:
        v10 = a1 * a1 * 9.869605f;
        return f32_min_x86(((v10 * 0.000484834f - 0.01961384f) * v10 + 0.2476748f) * v10 + 0.00069670216f, 1.0f) * (a3 - a2) + a2;
    case 6:
        return (a1 + 1.0f) * a1 * ((a3 - a2) * 0.5f) + a2;
    case 7:
        v11 = a1 * a1 * 2.4674013f;
        return (((0.04148775f - v11 * 0.0012712094f) * v11 - 0.49991244f) * v11 + 0.9999933f) * (a2 - a3) + a3;
    case 8:
        return (a3 - a2) * a1 * (a1 * a1) + a2;
    default:
        __unreachable();
    }
}
