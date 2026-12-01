/* sub_141387f50 @ 0x141387f50
 * 1295 bytes, 5 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141387f50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141387f50_0 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387f50_0) == 48, "");

struct s_141387f50_1 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387f50_1) == 48, "");

// 0x141387f50 sub_141387f50 (1295 bytes)
// likely: the result (heuristic)
struct s_141387f50_1 *sub_141387f50(struct s_141387f50_0 *a1, struct s_141387f50_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    uint32_t v29;
    uint128_t v58, v59;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = a1->f0x20_f32;
    v2 = a1->f0x24_f32;
    v3 = a1->f0x28_f32;
    v4 = v3 * 0.0f;
    v5 = a1->f0x1c_f32;
    v6 = v1 * 0.0f;
    v7 = v2 * 0.0f;
    v8 = v6 - v4;
    v9 = v6 - v7;
    v10 = a1->f0x2c_f32;
    v11 = v7 - v4;
    v12 = a1->f0xc_f32;
    v13 = v10 * 0.0f;
    v14 = v1 - v13;
    v15 = v2 - v13;
    v16 = v3 - v13;
    v17 = v16 * a1->f0x14_f32 - v15 * a1->f0x18_f32 + v11 * v5;
    v18 = as_f32(as_u32(v16 * a1->f0x10_f32 - v14 * a1->f0x18_f32 + v8 * v5) ^ 0x80000000);
    v19 = v15 * a1->f0x10_f32 - v14 * a1->f0x14_f32 + v9 * v5;
    v20 = a1->f0x0_f32;
    v21 = as_f32(as_u32(v11 * a1->f0x10_f32 - v8 * a1->f0x14_f32 + v9 * a1->f0x18_f32) ^ 0x80000000) * v12 + (v18 * a1->f0x4_f32 + v17 * v20 + v19 * a1->f0x8_f32);
    if (f32_unordered(v21, 0.0f) || f32_lessgreater(v21, 0.0f)) {
        v22 = 1.0f / v21;
        v23 = a1->f0x10_f32;
        v24 = v5 * 0.0f;
        v25 = (v16 * v20 - v14 * a1->f0x8_f32 + v8 * v12) * v22;
        v26 = v23 - v24;
        v27 = a1->f0x18_f32;
        v28 = (v16 * a1->f0x4_f32 - v15 * a1->f0x8_f32 + v11 * v12) * v22;
        v29 = as_u32((v15 * v20 - v14 * a1->f0x4_f32 + v9 * v12) * v22) ^ 0x80000000;
        v30 = a1->f0x14_f32;
        v31 = v27 - v24;
        v32 = v30 - v24;
        v33 = v30 * 0.0f;
        v34 = v27 * 0.0f;
        v35 = v23 * 0.0f;
        v36 = a1->f0x10_f32;
        v37 = (v31 * a1->f0x4_f32 - v32 * a1->f0x8_f32 + (v33 - v34) * v12) * v22;
        v38 = v10 * v36 - a1->f0x20_f32 * v5;
        v39 = (v32 * a1->f0x0_f32 - v26 * a1->f0x4_f32 + (v35 - v33) * v12) * v22;
        v40 = a1->f0x28_f32;
        v41 = v10 * a1->f0x14_f32;
        v42 = v10 * a1->f0x18_f32;
        v43 = a1->f0x24_f32 * v5;
        a2->f0x18_32 = as_u32((v31 * a1->f0x0_f32 - v26 * a1->f0x8_f32 + (v35 - v34) * v12) * v22) ^ 0x80000000;
        v44 = a1->f0x20_f32;
        v45 = v41 - v43;
        a2->f0x4_32 = as_u32(v28) ^ 0x80000000;
        v46 = v40 * a1->f0x14_f32;
        v47 = a1->f0x24_f32;
        a2->f0x8_f32 = v37;
        v48 = v42 - v40 * v5;
        a2->f0x14_f32 = v25;
        a2->f0x28_f32 = v39;
        v49 = v48 * a1->f0x0_f32;
        v50 = v48 * a1->f0x4_f32;
        a2->f0x0_f32 = v22 * v17;
        v51 = v45 * a1->f0x0_f32;
        v52 = (v46 - v47 * a1->f0x18_f32) * v12 + (v50 - v45 * a1->f0x8_f32);
        v53 = a1->f0x28_f32 * v36;
        a2->f0x10_f32 = v22 * v18;
        v54 = (v47 * v36 - v44 * a1->f0x14_f32) * v12;
        v55 = v51 - v38 * a1->f0x4_f32;
        v56 = v49 - v38 * a1->f0x8_f32;
        v57 = (v53 - v44 * a1->f0x18_f32) * v12;
        a2->f0xc_32 = as_u32(v52 * v22) ^ 0x80000000;
        a2->f0x24_32 = v29;
        a2->f0x20_f32 = v22 * v19;
        a2->f0x2c_32 = as_u32((v54 + v55) * v22) ^ 0x80000000;
        a2->f0x1c_f32 = (v57 + v56) * v22;
    } else {
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[8] = 0;
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[8] = 0;
        *(uint32_u *)&local_d8[12] = as_u32(v12) ^ 0x80000000;
        *(uint32_u *)local_d8 = 0x3f800000;
        *(uint128_u *)a2 = *(uint128_u *)local_d8;
        *(uint32_u *)&local_c8[4] = 0x3f800000;
        *(uint32_u *)&local_c8[12] = as_u32(v5) ^ 0x80000000;
        v58 = *(uint128_u *)local_c8;
        *(uint32_u *)&local_b8[12] = as_u32(v10) ^ 0x80000000;
        *(uint64_u *)local_b8 = 0;
        *(uint32_u *)&local_b8[8] = 0x3f800000;
        v59 = *(uint128_u *)local_b8;
        *(uint128_u *)&a2->f0x10_32 = v58;
        *(uint128_u *)&a2->f0x20_32 = v59;
    }
    return a2;
}
