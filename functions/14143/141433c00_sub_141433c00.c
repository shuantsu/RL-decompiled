/* sub_141433c00 @ 0x141433c00
 * 260 bytes, 8 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141433c00(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rax, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141433c00 sub_141433c00 (260 bytes)
// likely: the result (heuristic)
int8_t sub_141433c00(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = a3 - a1;
    v4 = as_f32(a8) - v2;
    v5 = a4 - a2;
    v6 = as_f32(a7) - v1;
    v7 = v4 * v3 - v6 * v5;
    if (as_f32(a9) > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v7)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)))) {
        return 1;
    }
    v8 = a2 - v2;
    v9 = a1 - v1;
    v10 = (v8 * v6 - v9 * v4) / v7;
    v11 = (v8 * v3 - v9 * v5) / v7;
    if (!(v10 >= 0.0f)) {
        return 0;
    }
    if (1.0f >= v10 && v11 >= 0.0f && 1.0f >= v11) {
        return 1;
    }
    return 0;
}
