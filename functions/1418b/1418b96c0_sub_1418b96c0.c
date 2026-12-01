/* sub_1418b96c0 @ 0x1418b96c0
 * 332 bytes, 6 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1418b96c0(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418b96c0 sub_1418b96c0 (332 bytes)
// likely: the result (heuristic)
int32_t sub_1418b96c0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v14;

    v1 = as_f32(a7);
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    v4 = as_f32(a8);
    v5 = a2 - a4;
    v6 = a1 - a3;
    v7 = v2 * v2 + v3 * v3;
    v8 = v2 * v1 + v3 * v4;
    v9 = v1 * v1 + v4 * v4;
    v10 = v6 * v1 + v5 * v4;
    v11 = v6 * v2 + v5 * v3;
    v12 = v11 * v9 - v10 * v8;
    v13 = v10 * v7 - v11 * v8;
    if (!(v12 > 0.0f) || !(v13 > 0.0f) || v13 + v12 - (v9 * v7 - v8 * v8) >= 0.0f) {
        v14 = 0;
    } else {
        v14 = 1;
    }
    return v14;
}
