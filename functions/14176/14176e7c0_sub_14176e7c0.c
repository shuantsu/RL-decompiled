/* sub_14176e7c0 @ 0x14176e7c0
 * 588 bytes, 10 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14176e7c0(i64 a0@rcx, f32 a1@xmm1, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176e7c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176e7c0_0) == 36, "");

// 0x14176e7c0 sub_14176e7c0 (588 bytes)
// likely: the result (heuristic)
uint128_t sub_14176e7c0(struct s_14176e7c0_0 *a1, float a2, uint8_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    bool v10;
    uint128_t v11;

    v1 = a1->f0x4_f32;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x0_f32;
    v4 = (v2 + a1->f0x14_f32 + a1->f0x20_f32) * 0.33333334f;
    v5 = (v3 + a1->f0xc_f32 + a1->f0x18_f32) * 0.33333334f;
    v6 = (v1 + a1->f0x10_f32 + a1->f0x1c_f32) * 0.33333334f;
    v7 = v2 - v4;
    v8 = v3 - v5;
    v9 = v1 - v6;
    v10 = a3 == 0;
    if (v10) {
        v11 = 0x3eaaaaab;
    } else {
        v12 = v8 * v8;
        v13 = f32_sqrt(v9 * v9 + v12 + v7 * v7);
        if (!f32_lessgreater(v13, 0.0f)) {
            v11 = (uint128_t)as_u32(v12);
        } else {
            v14 = 1.0f / v13;
            v8 = v8 * v14;
            v9 = v9 * v14;
            v7 = v7 * v14;
            v11 = insert128(0x3f800000, as_u32(v14), 0, 32);
        }
    }
    a1->f0x0_f32 = v3 + v8 * a2;
    v15 = v7 * a2 + a1->f0x8_f32;
    a1->f0x4_f32 = v9 * a2 + a1->f0x4_f32;
    a1->f0x8_f32 = v15;
    v16 = a1->f0xc_f32 - v5;
    v17 = a1->f0x10_f32 - v6;
    v18 = a1->f0x14_f32 - v4;
    if (!v10) {
        v19 = v16 * v16;
        v20 = f32_sqrt(v17 * v17 + v19 + v18 * v18);
        if (!f32_lessgreater(v20, 0.0f)) {
            v11 = (uint128_t)as_u32(v19);
        } else {
            v21 = 1.0f / v20;
            v16 = v16 * v21;
            v17 = v17 * v21;
            v18 = v18 * v21;
            v11 = insert128(0x3f800000, as_u32(v21), 0, 32);
        }
    }
    a1->f0xc_f32 = v16 * a2 + a1->f0xc_f32;
    a1->f0x10_f32 = v17 * a2 + a1->f0x10_f32;
    a1->f0x14_f32 = v18 * a2 + a1->f0x14_f32;
    v22 = a1->f0x18_f32 - v5;
    v23 = a1->f0x1c_f32 - v6;
    v24 = a1->f0x20_f32 - v4;
    if (!v10) {
        v25 = f32_sqrt(v23 * v23 + v22 * v22 + v24 * v24);
        if (!f32_lessgreater(v25, 0.0f)) {
            v11 = (uint128_t)as_u32(v25);
        } else {
            v26 = 1.0f / v25;
            v22 = v22 * v26;
            v23 = v23 * v26;
            v24 = v24 * v26;
            v11 = (uint128_t)as_u32(v25);
        }
    }
    a1->f0x18_f32 = v22 * a2 + a1->f0x18_f32;
    a1->f0x1c_f32 = v23 * a2 + a1->f0x1c_f32;
    a1->f0x20_f32 = v24 * a2 + a1->f0x20_f32;
    return v11;
}
