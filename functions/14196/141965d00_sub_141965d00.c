/* sub_141965d00 @ 0x141965d00
 * 966 bytes, 15 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141965d00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141965d00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141965d00_1) == 12, "");

struct s_141965d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141965d00_0) == 64, "");

// 0x141965d00 sub_141965d00 (966 bytes)
// likely: the result (heuristic)
int8_t sub_141965d00(struct s_141965d00_0 *a1, struct s_141965d00_1 *a2, uint32_t a3)
{
    void *v1, *v30;
    uint32_t v2, v3, v4, v5, v6;
    uint8_t v7;
    uint128_t v8;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v35, v36, v37;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x28_32;
    v3 = a3 / v2;
    v4 = a3 % v2;
    v5 = a1->f0x30_32;
    v6 = *(int16_u *)(v1 + v5 * a3);
    v7 = 0;
    v8 = v_sitof32x4((uint128_t)v6);
    if (v3 != 0) {
        v9 = a2->f0x4_f32;
        v10 = a2->f0x0_f32;
        v11 = a2->f0x8_f32;
        v12 = as_f32(a1->f0xc_32 ^ 0x80000000);
        v13 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v1 + (a3 - a1->f0x28_32) * v5))) - as_f32((uint32_t)v8)) * a1->f0x8_f32;
        v14 = v9 * v13 + v10 * v12 + v11 * 0.0f;
        if (v14 > 0.0f) {
            v15 = 1.0f / (v13 * v13 + v12 * v12);
            a2->f0x0_f32 = v10 - v12 * v14 * v15;
            a2->f0x4_f32 = v9 - v13 * v14 * v15;
            a2->f0x8_f32 = v11 - v14 * 0.0f * v15;
            v7 = 1;
        }
    }
    if (v3 < a1->f0x24_32 - 1) {
        v16 = a2->f0x4_f32;
        v17 = a2->f0x0_f32;
        v18 = a1->f0xc_f32;
        v19 = a2->f0x8_f32;
        v20 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)((a1->f0x28_32 + a3) * a1->f0x30_32 + a1->f0x38_64))) - as_f32((uint32_t)v8)) * a1->f0x8_f32;
        v21 = v17 * v18 + v16 * v20 + v19 * 0.0f;
        if (v21 > 0.0f) {
            v22 = 1.0f / (v20 * v20 + v18 * v18);
            a2->f0x0_f32 = v17 - v18 * v21 * v22;
            a2->f0x4_f32 = v16 - v20 * v21 * v22;
            a2->f0x8_f32 = v19 - v21 * 0.0f * v22;
            v7 = 1;
        }
    }
    if (v4 != 0) {
        v23 = a2->f0x4_f32;
        v24 = a2->f0x0_f32;
        v25 = a2->f0x8_f32;
        v26 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)((a3 - 1) * a1->f0x30_32 + a1->f0x38_64))) - as_f32((uint32_t)v8)) * a1->f0x8_f32;
        v27 = as_f32(a1->f0x10_32 ^ 0x80000000);
        v28 = v23 * v26 + v24 * 0.0f + v25 * v27;
        if (v28 > 0.0f) {
            v29 = 1.0f / (v27 * v27 + v26 * v26);
            a2->f0x0_f32 = v24 - v28 * 0.0f * v29;
            a2->f0x4_f32 = v23 - v26 * v28 * v29;
            a2->f0x8_f32 = v25 - v27 * v28 * v29;
            v7 = 1;
        }
    }
    if (v4 < a1->f0x28_32 - 1) {
        v30 = (void *)a1->f0x38_64;
        v31 = a2->f0x0_f32;
        v32 = a2->f0x8_f32;
        v33 = a1->f0x10_f32;
        v34 = a2->f0x4_f32;
        v35 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v30 + (a3 + 1) * a1->f0x30_32))) - as_f32((uint32_t)v8)) * a1->f0x8_f32;
        v36 = v34 * v35 + v31 * 0.0f + v32 * v33;
        if (v36 > 0.0f) {
            v37 = 1.0f / (v33 * v33 + v35 * v35);
            a2->f0x0_f32 = v31 - v36 * 0.0f * v37;
            a2->f0x4_f32 = v34 - v35 * v36 * v37;
            a2->f0x8_f32 = v32 - v33 * v36 * v37;
            return 1;
        }
    }
    return v7;
}
