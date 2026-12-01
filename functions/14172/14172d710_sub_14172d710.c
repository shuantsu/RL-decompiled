/* sub_14172d710 @ 0x14172d710
 * 809 bytes, 1 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172d9ff __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: f32@xmm0 sub_14172d710(i64 a0@rcx (unused), i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14172d710_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172d710_1) == 64, "");

// 0x14172d710 sub_14172d710 (809 bytes)
// likely: the result (heuristic)
float sub_14172d710(uint64_t a1, struct s_14172d710_1 *a2, uint128_t a3, float a4)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22;
    uint128_t v7, v18, v19;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = a2->f0x8_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0xc_f32;
    *(float_u *)local_b8 = (v1 - v2) * 0.5f;
    *(float_u *)local_a8 = v3;
    v5 = a2->f0x14_f32;
    v6 = a2->f0x1c_f32;
    *(float_u *)&local_a8[4] = v5;
    v7 = v_shuffle32x4(a3, a3, 0, 0, 4, 4);
    v8 = a2->f0x18_f32;
    *(float_u *)local_c8 = v2 - v3 * 2.5f + v1 * 2.0f - v4 * 0.5f;
    *(float_u *)local_d8 = (v4 - v2) * 0.5f - (v1 - v3) * 1.5f;
    v9 = a2->f0x10_f32;
    *(float_u *)&local_b8[4] = (v8 - v9) * 0.5f;
    v10 = a2->f0x24_f32;
    *(float_u *)&local_a8[8] = v10;
    v11 = a2->f0x20_f32;
    v12 = a2->f0x28_f32;
    *(float_u *)&local_c8[4] = v9 - v5 * 2.5f + v8 * 2.0f - v6 * 0.5f;
    *(float_u *)&local_d8[4] = (v6 - v9) * 0.5f - (v8 - v5) * 1.5f;
    v13 = a2->f0x2c_f32;
    *(float_u *)&local_b8[8] = (v12 - v11) * 0.5f;
    *(float_u *)&local_c8[8] = v11 - v10 * 2.5f + v12 * 2.0f - v13 * 0.5f;
    v14 = a2->f0x30_f32;
    v15 = a2->f0x34_f32;
    *(float_u *)&local_a8[12] = v15;
    v16 = a2->f0x38_f32;
    *(float_u *)&local_d8[8] = (v13 - v11) * 0.5f - (v12 - v10) * 1.5f;
    v17 = a2->f0x3c_f32;
    *(float_u *)&local_b8[12] = (v16 - v14) * 0.5f;
    *(float_u *)&local_d8[12] = (v17 - v14) * 0.5f - (v16 - v15) * 1.5f;
    v18 = *(uint128_u *)local_d8;
    *(float_u *)&local_c8[12] = v14 - v15 * 2.5f + v16 * 2.0f - v17 * 0.5f;
    v19 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v18, v7), *(uint128_u *)local_c8), v7), *(uint128_u *)local_b8), v7), *(uint128_u *)local_a8);
    v20 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 5, 5));
    v21 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 2, 2, 6, 6));
    v22 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 3, 3, 7, 7));
    return ((((v22 - as_f32((uint32_t)v19)) * 0.5f - (v21 - v20) * 1.5f) * a4 + (as_f32((uint32_t)v19) - v20 * 2.5f + v21 * 2.0f - v22 * 0.5f)) * a4 + (v21 - as_f32((uint32_t)v19)) * 0.5f) * a4 + v20;
}
