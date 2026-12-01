/* sub_141756bd0 @ 0x141756bd0
 * 2149 bytes, 3 blocks, 454 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141756bd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141756bd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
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
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141756bd0_0) == 64, "");

struct s_141756bd0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141756bd0_1) == 64, "");

// 0x141756bd0 sub_141756bd0 (2149 bytes)
// likely: the result (heuristic)
struct s_141756bd0_0 *sub_141756bd0(struct s_141756bd0_0 *a1, struct s_141756bd0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44;
    uint128_t v45, v46;
    int64_t v47;
    void *v48, *v49;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    v1 = a2->f0x1c_f32;
    v2 = a2->f0x38_f32;
    v3 = a2->f0x2c_f32;
    v4 = a2->f0x18_f32;
    v5 = a2->f0x28_f32;
    v6 = a2->f0xc_f32;
    v7 = a2->f0x8_f32;
    v8 = a2->f0x20_f32;
    v9 = a2->f0x0_f32;
    v10 = a2->f0x24_f32;
    v11 = a2->f0x34_f32;
    v12 = a2->f0x30_f32;
    v13 = a2->f0x3c_f32;
    v14 = v5 * v13;
    v15 = a2->f0x4_f32;
    v16 = v1 * v5;
    v17 = v4 * v13;
    v18 = v7 * v13;
    v19 = v1 * v2;
    v20 = a2->f0x10_f32;
    v21 = v6 * v2;
    v22 = v7 * v3;
    v23 = v2 * v3;
    v24 = v4 * v3;
    v25 = v6 * v5;
    v26 = a2->f0x14_f32;
    v27 = v7 * v1;
    v28 = v6 * v4;
    v29 = v10 * v19 + v26 * v14 + v11 * v24 - (v10 * v17 + v26 * v23 + v11 * v16);
    a1->f0x0_f32 = v29;
    v30 = v10 * v18 + v15 * v23 + v11 * v25 - (v10 * v21 + v15 * v14 + v11 * v22);
    a1->f0x4_f32 = v30;
    v31 = v26 * v21 + v15 * v17 + v11 * v27 - (v26 * v18 + v15 * v19 + v11 * v28);
    a1->f0x8_f32 = v31;
    v32 = v26 * v22 + v15 * v16 + v10 * v28 - (v15 * v24 + v26 * v25 + v10 * v27);
    a1->f0xc_f32 = v32;
    a1->f0x10_f32 = v8 * v17 + v20 * v23 + v12 * v16 - (v8 * v19 + v20 * v14 + v12 * v24);
    a1->f0x14_f32 = v8 * v21 + v9 * v14 + v12 * v22 - (v8 * v18 + v9 * v23 + v12 * v25);
    a1->f0x18_f32 = v20 * v18 + v9 * v19 + v12 * v28 - (v20 * v21 + v9 * v17 + v12 * v27);
    v33 = v20 * v11;
    v34 = v9 * v11;
    v35 = v20 * v10;
    v36 = v9 * v10;
    v37 = v12 * v26;
    v38 = v8 * v11;
    v39 = v12 * v15;
    v40 = v8 * v15;
    v41 = v12 * v10;
    a1->f0x1c_f32 = v9 * v24 + v20 * v25 + v8 * v27 - (v9 * v16 + v20 * v22 + v8 * v28);
    v42 = v8 * v26;
    v43 = v9 * v26;
    v44 = v20 * v15;
    a1->f0x20_f32 = v37 * v3 + v1 * v38 + v35 * v13 - (v1 * v41 + v33 * v3 + v42 * v13);
    a1->f0x24_f32 = v6 * v41 + v34 * v3 + v40 * v13 - (v39 * v3 + v6 * v38 + v36 * v13);
    a1->f0x28_f32 = v39 * v1 + v6 * v33 + v43 * v13 - (v6 * v37 + v34 * v1 + v44 * v13);
    a1->f0x2c_f32 = v6 * v42 + v36 * v1 + v44 * v3 - (v40 * v1 + v6 * v35 + v43 * v3);
    a1->f0x30_f32 = v42 * v2 + v33 * v5 + v4 * v41 - (v35 * v2 + v4 * v38 + v37 * v5);
    a1->f0x34_f32 = v36 * v2 + v7 * v38 + v39 * v5 - (v40 * v2 + v34 * v5 + v7 * v41);
    a1->f0x38_f32 = v44 * v2 + v34 * v4 + v7 * v37 - (v43 * v2 + v7 * v33 + v39 * v4);
    a1->f0x3c_f32 = v7 * v35 + v43 * v5 + v40 * v4 - (v36 * v4 + v44 * v5 + v7 * v42);
    v45 = insert128(0x3f800000, as_u32(1.0f / (v9 * v29 + v20 * v30 + v8 * v31 + v12 * v32)), 0, 32);
    v46 = v_shuffle32x4(v45, v45, 0, 0, 4, 4);
    v47 = 0;
    do {
        v48 = (void *)a1 + (v47 << 2);
        *(uint128_u *)v48 = v_fmul32x4(*(uint128_u *)v48, v46);
        v49 = v48 + 16;
        *(uint128_u *)v49 = v_fmul32x4(*(uint128_u *)v49, v46);
        v47 = v47 + 8;
    } while (v47 < 16);
    return a1;
}
