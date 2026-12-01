/* sub_141433b10 @ 0x141433b10
 * 225 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141433b10(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58)  [parameters proven; result likely]
 *   summary: reads {rax, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141433b10 sub_141433b10 (225 bytes)
// likely: the result (heuristic)
float sub_141433b10(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a10;
    v2 = (void *)a9;
    v3 = as_f32(a11);
    v4 = as_f32(a5);
    v5 = as_f32(a6);
    v6 = as_f32(a8) - v5;
    v7 = as_f32(a7) - v4;
    v8 = a4 - a2;
    v9 = a3 - a1;
    v10 = v6 * v9 - v7 * v8;
    if (!(v3 > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v10)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        v11 = (a1 - v4) * v6;
        v12 = ((a2 - v5) * v7 - v11) / v10;
        *(float_u *)v2 = v9 * v12 + a1;
        *(float_u *)v1 = v8 * v12 + a2;
        return v11;
    }
    return v3;
}
