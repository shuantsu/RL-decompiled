/* sub_1419402e0 @ 0x1419402e0
 * 246 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419402e0(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rax, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419402e0 sub_1419402e0 (246 bytes)
// likely: the result (heuristic)
float sub_1419402e0(uint128_t a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6)
{
    float v1, v3, v4, v5, v6, v7, v8, v9;
    void *v2;

    v1 = as_f32(a5);
    v2 = (void *)a6;
    if (as_f32((uint32_t)a1 & 0x7fffffff) >= 1e-5f) {
        v3 = a2 * 0.5f;
        v4 = as_f32((uint32_t)a1) * a3;
        v5 = v3 * v3 - v4;
        if (!(v5 >= 0.0f)) {
            return v4;
        }
        v6 = f32_sqrt(v5);
        if (as_f32((uint32_t)a1) >= 0.0f) {
            v7 = as_f32((uint32_t)a1);
        } else {
            v3 = as_f32(as_u32(v3) ^ 0x80000000);
            v7 = as_f32((uint32_t)a1 ^ 0x80000000);
        }
        v8 = 1.0f / v7;
        v9 = (as_f32(as_u32(v3) ^ 0x80000000) - v6) * v8;
        *(float_u *)v2 = v9;
        if (v9 > v1) {
            return v6;
        }
        if (!(v9 >= a4)) {
            *(float_u *)v2 = (v6 - v3) * v8;
        }
    } else if (f32_lessgreater(a2, 0.0f)) {
        *(uint32_u *)v2 = as_u32(a3 / a2) ^ 0x80000000;
    } else {
        if (f32_lessgreater(a3, 0.0f)) {
            return 0.0f;
        }
        *(uint32_u *)v2 = 0;
    }
    return *(float_u *)v2;
}
