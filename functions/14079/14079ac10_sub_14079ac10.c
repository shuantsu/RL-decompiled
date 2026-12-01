/* sub_14079ac10 @ 0x14079ac10
 * 1408 bytes, 18 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14079ac10(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079ac10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14079ac10_33 * */
    uint8_t _pad_0x28[24];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[32];
    uint64_t f0x8c_64;
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079ac10_0) == 164, "");

struct s_14079ac10_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079ac10_1) == 6, "");

struct s_14079ac10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079ac10_32) == 104, "");

struct s_14079ac10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079ac10_33) == 64, "");

// 0x14079ac10 sub_14079ac10 (1408 bytes)
// likely: the result (heuristic)
uint128_t sub_14079ac10(struct s_14079ac10_0 *a1, struct s_14079ac10_1 *a2, uint16_t a3)
{
    float v1, v2, v7, v11, v12, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55;
    void *v3, *v5, *v6, *v9, *v10, *v14, *v19;
    uint64_t v4, v8, v13, v26, v32;
    uint128_t v56, v57;

    v1 = a1->f0x40_f32;
    v2 = a1->f0x44_f32;
    v3 = *(ptr_u *)(*(uint64_u *)a1->f0x0_64 + 96);
    v4 = (uint64_t)a2->f0x0_16 * 56 + (uint64_t)v3;
    v5 = (void *)(v4 + 8);
    v6 = (void *)(v4 + 4);
    v7 = *(float_u *)v6;
    v8 = (uint64_t)a2->f0x2_16 * 56 + (uint64_t)v3;
    v9 = (void *)(v8 + 8);
    v10 = (void *)(v8 + 4);
    v11 = *(float_u *)v10;
    v12 = *(float_u *)v8;
    v13 = (uint64_t)a2->f0x4_16 * 56 + (uint64_t)v3;
    v14 = (void *)(v13 + 8);
    v15 = *(float_u *)v9 - *(float_u *)v14;
    v16 = v12 - *(float_u *)v13;
    v17 = *(float_u *)v4 - *(float_u *)v13;
    v18 = *(float_u *)v5 - *(float_u *)v14;
    v19 = (void *)(v13 + 4);
    v20 = *(float_u *)v19;
    v21 = v11 - v20;
    v22 = v7 - v20;
    v23 = v18 * v21 - v22 * v15;
    v24 = a1->f0x48_f32;
    v25 = v17 * v15 - v18 * v16;
    v26 = *(uint64_u *)v4;
    v27 = v22 * v16 - v17 * v21;
    v28 = v25 * as_f32((uint32_t)(v26 >> 32)) + v23 * as_f32((uint32_t)v26) + v27 * *(float_u *)v5;
    v29 = v2 * v25 + v1 * v23 + v24 * v27 - v28;
    v30 = v25 * a1->f0x50_f32 + v23 * a1->f0x4c_f32 + v27 * a1->f0x54_f32 - v28;
    if (-0.001f > v29 && -0.001f > v30) {
        return 0xba83126f;
    }
    if (v29 > 0.001f && v30 > 0.001f) {
        return 0x3a83126f;
    }
    v31 = v29 / (v29 - v30);
    if (!(v31 >= 0.0f)) {
        return 0;
    }
    v32 = a1->f0x20_64 + 40;
    v33 = *(float_u *)v32;
    if (!(v33 > v31)) {
        return (uint128_t)as_u32(v33);
    }
    v34 = *(float_u *)v9;
    v35 = v12 - *(float_u *)v4;
    v36 = v34 - *(float_u *)v5;
    v37 = v31 * a1->f0x60_f32 + v1;
    v38 = v31 * a1->f0x64_f32 + v2;
    v39 = v11 - v7;
    v40 = v31 * a1->f0x68_f32 + v24;
    v41 = v20 - *(float_u *)v10;
    v42 = v25 * v36 - v27 * v39;
    v43 = *(float_u *)v14 - v34;
    v44 = v27 * v35 - v23 * v36;
    v45 = *(float_u *)v13 - *(float_u *)v8;
    v46 = v23 * v39 - v25 * v35;
    v47 = v25 * v43 - v27 * v41;
    v48 = v27 * v45 - v23 * v43;
    v49 = v23 * v41 - v25 * v45;
    v50 = v25 * v18 - v27 * v22;
    v51 = v27 * v17 - v23 * v18;
    v52 = v23 * v22 - v25 * v17;
    v53 = *(float_u *)v6 * v44 + *(float_u *)v4 * v42 + *(float_u *)v5 * v46;
    if ((v48 * v38 + v47 * v37 + v49 * v40 - (*(float_u *)v10 * v48 + *(float_u *)v8 * v47 + *(float_u *)v9 * v49) >= 0.001f ? 1 : (v51 * v38 + v50 * v37 + v52 * v40 - (*(float_u *)v19 * v51 + *(float_u *)v13 * v50 + *(float_u *)v14 * v52) >= 0.001f) | (uint32_t)(v44 * v38 + v42 * v37 + v46 * v40 - v53 >= 0.001f)) != 0) {
        return (uint128_t)as_u32(v53);
    }
    v54 = v25 * v25 + v23 * v23 + v27 * v27;
    if (f32_unordered(v54, 1.0f) || f32_lessgreater(v54, 1.0f)) {
        if (!(1e-8f > v54)) {
            v55 = 1.0f / f32_sqrt(v54);
            v56 = (uint128_t)as_u32(v23 * v55);
            v57 = (uint128_t)as_u32(v25 * v55);
            v27 = v27 * v55;
        } else {
            v56 = 0;
            v57 = 0;
            v27 = 0.0f;
        }
    } else {
        v56 = (uint128_t)as_u32(v23);
        v57 = (uint128_t)as_u32(v25);
    }
    a1->f0x8c_64 = v_shuffle32x4(v56, v57, 0, 4, 1, 5);
    a1->f0x94_f32 = v27;
    *(float_u *)v32 = v31;
    *(uint64_u *)(a1->f0x20_64 + 48) = 0;
    *(uint32_u *)(a1->f0x20_64 + 44) = a3;
    *(uint64_u *)(a1->f0x20_64 + 56) = 0;
    if (a1->f0xa0_32 != 0) {
        a1->f0x98_64 = 0;
    }
    return (uint128_t)as_u32(v31);
}
