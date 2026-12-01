/* sub_140381940 @ 0x140381940
 * 414 bytes, 15 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140381940(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140381940 sub_140381940 (414 bytes)
// likely: the result (heuristic)
float sub_140381940(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t v10;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = a3 - a1;
    v4 = v1 - a1;
    v5 = v1 - a3;
    if ((!(v3 >= 0.0f) || !(0.0f >= v5)) && (!(0.0f >= v3) || !(v5 >= 0.0f))) {
        v6 = v5 / as_f32((uint32_t)v_fconvert64to32x2(insert128(0x3f1a36e2e0000000, as_u64(f64_max_x86(9.999999747378752e-5, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v2 - a4))))), 0, 64)));
        v7 = v4 / as_f32((uint32_t)v_fconvert64to32x2(insert128(0x3f1a36e2e0000000, as_u64(f64_max_x86(9.999999747378752e-5, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v2 - a2))))), 0, 64)));
        v8 = v3 / as_f32((uint32_t)v_fconvert64to32x2(insert128(0x3f1a36e2e0000000, as_u64(f64_max_x86(9.999999747378752e-5, (double)(a4 - a2))), 0, 64)));
        v9 = v3 / v4;
        if (!(v4 > 0.0f)) {
            if (!(0.333f > v9)) {
                v10 = as_u32(v7);
            } else {
                v10 = as_u32(f32_max_x86(v7, (1.0f - v9 / 0.333f) * (v8 - v7) + v7));
            }
            if (v9 > 0.667f) {
                v10 = as_u32(f32_max_x86(as_f32(v10), (v9 - 0.667f) / 0.333f * (v6 - v7) + v7));
            }
        } else {
            if (!(0.333f > v9)) {
                v10 = as_u32(v7);
            } else {
                v10 = as_u32(f32_min_x86(v7, (1.0f - v9 / 0.333f) * (v8 - v7) + v7));
            }
            if (v9 > 0.667f) {
                v10 = as_u32(f32_min_x86(as_f32(v10), (v9 - 0.667f) / 0.333f * (v6 - v7) + v7));
            }
        }
    } else {
        v10 = 0;
    }
    return as_f32(v10);
}
