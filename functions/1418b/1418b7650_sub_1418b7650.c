/* sub_1418b7650 @ 0x1418b7650
 * 205 bytes, 10 blocks, 53 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1418b7650(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418b7650 sub_1418b7650 (205 bytes)
// likely: the result (heuristic)
int32_t sub_1418b7650(float a1, float a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    float v2, v3, v4, v5;

    v1 = (void *)a5;
    if (f32_lessgreater(a1, 0.0f)) {
        v2 = a2 * a2 - a1 * 4.0f * a3;
        if (!(v2 >= 0.0f)) {
            return 0;
        }
        if (!f32_lessgreater(v2, 0.0f)) {
            *(float_u *)a4 = a2 * -0.5f / a1;
            return 1;
        }
        v3 = f32_sqrt(v2);
        if (a2 >= 0.0f) {
            v4 = (v3 - a2) / (a1 + a1);
            *(float_u *)v1 = v4;
            *(float_u *)a4 = a3 / (a1 * v4);
            return 2;
        }
        v5 = a3 * -2.0f / (v3 + a2);
        *(float_u *)v1 = v5;
        *(float_u *)a4 = a3 / (a1 * v5);
        return 2;
    }
    if (f32_lessgreater(a2, 0.0f)) {
        *(uint32_u *)a4 = as_u32(a3 / a2) ^ 0x80000000;
        return 1;
    }
    return 0;
}
