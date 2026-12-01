/* sub_141460b20 @ 0x141460b20
 * 1740 bytes, 5 blocks, 354 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141460b20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141460b20_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141460b20_0) == 64, "");

struct s_141460b20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460b20_1) == 64, "");

// 0x141460b20 sub_141460b20 (1740 bytes)
// likely: the result (heuristic)
struct s_141460b20_1 *sub_141460b20(struct s_141460b20_0 *a1, struct s_141460b20_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    uint32_t v29;
    uint128_t v61, v62;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = a1->f0x20_f32;
    v2 = a1->f0x3c_f32;
    v3 = a1->f0x18_f32;
    v4 = a1->f0x0_f32;
    v5 = a1->f0x1c_f32;
    v6 = a1->f0x30_f32;
    v7 = a1->f0x24_f32;
    v8 = a1->f0xc_f32;
    v9 = a1->f0x34_f32;
    v10 = a1->f0x38_f32;
    v11 = a1->f0x28_f32;
    v12 = a1->f0x2c_f32;
    v13 = v9 * v1 - v6 * v7;
    v14 = v10 * v1 - v6 * v11;
    v15 = v2 * v1 - v6 * v12;
    v16 = v10 * v7 - v9 * v11;
    v17 = v2 * v7 - v9 * v12;
    v18 = v2 * v11 - a1->f0x38_f32 * v12;
    v19 = v18 * a1->f0x14_f32 - v17 * v3 + v16 * v5;
    v20 = v17 * a1->f0x10_f32 - v15 * a1->f0x14_f32 + v13 * v5;
    v21 = as_f32(as_u32(v18 * a1->f0x10_f32 - v15 * v3 + v14 * v5) ^ 0x80000000);
    v22 = as_f32(as_u32(v16 * a1->f0x10_f32 - v14 * a1->f0x14_f32 + v13 * a1->f0x18_f32) ^ 0x80000000);
    v23 = v21 * a1->f0x4_f32 + v19 * a1->f0x0_f32 + v20 * a1->f0x8_f32 + v22 * v8;
    if (f32_unordered(v23, 0.0f) || f32_lessgreater(v23, 0.0f)) {
        v24 = a1->f0x0_f32;
        v25 = 1.0f / v23;
        v26 = (v18 * v24 - v15 * a1->f0x8_f32 + v14 * v8) * v25;
        v27 = a1->f0x3c_f32;
        v28 = (v16 * v24 - v14 * a1->f0x4_f32 + v13 * a1->f0x8_f32) * v25;
        v29 = as_u32((v17 * v24 - v15 * a1->f0x4_f32 + v13 * v8) * v25) ^ 0x80000000;
        v30 = a1->f0x10_f32;
        v31 = a1->f0x30_f32;
        v32 = a1->f0x34_f32 * v30 - v31 * a1->f0x14_f32;
        v33 = v27 * v30 - v31 * v5;
        v34 = a1->f0x38_f32 * v30 - v31 * a1->f0x18_f32;
        v35 = a1->f0x38_f32 * a1->f0x14_f32 - a1->f0x34_f32 * a1->f0x18_f32;
        v36 = v27 * a1->f0x14_f32 - a1->f0x34_f32 * v5;
        v37 = v27 * v3 - a1->f0x38_f32 * v5;
        v38 = v37 * a1->f0x4_f32 - v36 * a1->f0x8_f32 + v35 * v8;
        v39 = v33 * a1->f0x4_f32;
        v40 = v35 * a1->f0x0_f32;
        v41 = v36 * a1->f0x0_f32;
        v42 = v37 * v4 - v33 * a1->f0x8_f32;
        a2->f0x4_32 = as_u32((v18 * a1->f0x4_f32 - v17 * a1->f0x8_f32 + v16 * v8) * v25) ^ 0x80000000;
        v43 = a1->f0xc_f32;
        v44 = a1->f0x14_f32;
        v45 = v40 - v34 * a1->f0x4_f32;
        a2->f0x8_f32 = v38 * v25;
        v46 = a1->f0x20_f32;
        v47 = a1->f0x10_f32;
        v48 = (v45 + v32 * a1->f0x8_f32) * v25;
        v49 = a1->f0x24_f32 * v47 - v46 * v44;
        v50 = a1->f0x28_f32 * v47 - v46 * a1->f0x18_f32;
        v51 = v12 * v47 - v46 * v5;
        v52 = a1->f0x28_f32 * v44 - a1->f0x24_f32 * a1->f0x18_f32;
        v53 = v12 * a1->f0x18_f32 - a1->f0x28_f32 * a1->f0x1c_f32;
        v54 = v12 * v44 - a1->f0x24_f32 * a1->f0x1c_f32;
        a2->f0x0_f32 = v25 * v19;
        v55 = v53 * a1->f0x4_f32 - v54 * a1->f0x8_f32 + v52 * v43;
        a2->f0x10_f32 = v25 * v21;
        a2->f0x14_f32 = v26;
        a2->f0xc_32 = as_u32(v55 * v25) ^ 0x80000000;
        v56 = a1->f0x0_f32;
        v57 = v51 * a1->f0x8_f32;
        v58 = v51 * a1->f0x4_f32;
        a2->f0x18_32 = as_u32((v42 + v34 * v8) * v25) ^ 0x80000000;
        v59 = v50 * a1->f0x4_f32;
        a2->f0x28_f32 = (v41 - v39 + v32 * v8) * v25;
        a2->f0x38_32 = as_u32(v48) ^ 0x80000000;
        a2->f0x20_f32 = v25 * v20;
        v60 = v52 * v56 - v59 + v49 * a1->f0x8_f32;
        a2->f0x24_32 = v29;
        a2->f0x1c_f32 = (v53 * v56 - v57 + v50 * v43) * v25;
        a2->f0x30_f32 = v25 * v22;
        a2->f0x2c_32 = as_u32((v54 * v56 - v58 + v49 * v43) * v25) ^ 0x80000000;
        a2->f0x34_f32 = v28;
        a2->f0x3c_f32 = v60 * v25;
    } else {
        *(uint64_u *)&local_c8[8] = 0;
        *(uint64_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[8] = 0;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint32_u *)&local_e8[12] = as_u32(v8) ^ 0x80000000;
        *(uint32_u *)local_e8 = 0x3f800000;
        *(uint128_u *)a2 = *(uint128_u *)local_e8;
        *(uint32_u *)&local_d8[4] = 0x3f800000;
        *(uint32_u *)&local_d8[12] = as_u32(v5) ^ 0x80000000;
        *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)local_d8;
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)&local_c8[12] = as_u32(v12) ^ 0x80000000;
        *(uint32_u *)&local_c8[8] = 0x3f800000;
        v61 = *(uint128_u *)local_c8;
        *(uint64_u *)local_b8 = 0;
        *(uint32_u *)&local_b8[12] = 0x3f800000;
        v62 = *(uint128_u *)local_b8;
        *(uint128_u *)&a2->f0x20_32 = v61;
        *(uint128_u *)&a2->f0x30_32 = v62;
    }
    return a2;
}
