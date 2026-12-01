/* sub_14176bbe0 @ 0x14176bbe0
 * 1908 bytes, 54 blocks, 448 instructions; found by UnwindHint (High confidence); state ok
 * structure: 29 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 8 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14176bbe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176bbe0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14176bbe0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176bbe0_2) == 28, "");

struct s_14176bbe0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176bbe0_1) == 12, "");

struct s_14176bbe0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176bbe0_0) == 12, "");

struct s_14176bbe0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176bbe0_3) == 8, "");

// 0x14176bbe0 sub_14176bbe0 (1908 bytes)
// likely: the result (heuristic)
int32_t sub_14176bbe0(struct s_14176bbe0_0 *a1, struct s_14176bbe0_1 *a2, struct s_14176bbe0_2 *a3, struct s_14176bbe0_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v62, v64,
        v65, v66, v67, v68, v69, v70, v71, v72;
    uint128_t v29, v54, v63;
    uint32_t v46, v61;

    v1 = a3->f0xc_f32 - a3->f0x0_f32;
    v2 = a3->f0x10_f32 - a3->f0x4_f32;
    v3 = a3->f0x14_f32 - a3->f0x8_f32;
    v4 = f32_sqrt(v1 * v1 + v2 * v2 + v3 * v3);
    if (!f32_lessgreater(v4, 0.0f)) {
        v5 = v1;
        v6 = v2;
        v7 = v3;
    } else {
        v8 = 1.0f / v4;
        v5 = v1 * v8;
        v6 = v2 * v8;
        v7 = v3 * v8;
    }
    v9 = v7 * v7;
    if (!(as_f32(as_u32(v5) & 0x7fffffff) >= as_f32(as_u32(v6) & 0x7fffffff))) {
        v10 = 1.0f / f32_sqrt(v9 + v6 * v6);
        v11 = v7 * v10;
        v12 = as_f32(as_u32(v10 * v6) ^ 0x80000000);
        v13 = 0.0f;
    } else {
        v14 = 1.0f / f32_sqrt(v9 + v5 * v5);
        v11 = 0.0f;
        v12 = v14 * v5;
        v13 = as_f32(as_u32(v7 * v14) ^ 0x80000000);
    }
    v15 = v12 * v6 - v11 * v7;
    v16 = v13 * v7 - v12 * v5;
    v17 = v11 * v5 - v13 * v6;
    v18 = f32_sqrt(v16 * v16 + v15 * v15 + v17 * v17);
    if (!f32_lessgreater(v18, 0.0f)) {
        v19 = v16;
        v20 = v15;
    } else {
        v21 = 1.0f / v18;
        v15 = v15 * v21;
        v16 = v16 * v21;
        v19 = v16;
        v20 = v15;
        v17 = v17 * v21;
    }
    v22 = a2->f0x4_f32;
    v23 = a2->f0x0_f32;
    v24 = a2->f0x8_f32;
    v25 = v23 * v13 + v22 * v11 + a2->f0x8_f32 * v12;
    v26 = v23 * v15 + v22 * v16 + v24 * v17;
    v27 = v23 * v5 + v22 * v6 + v24 * v7;
    v28 = f32_sqrt(v26 * v26 + v25 * v25 + v27 * v27);
    if (!f32_lessgreater(v28, 0.0f)) {
        v29 = (uint128_t)as_u32(v26);
    } else {
        v30 = 1.0f / v28;
        v27 = v27 * v30;
        v29 = (uint128_t)as_u32(v26 * v30);
        v25 = v25 * v30;
    }
    v31 = a1->f0x4_f32 - a3->f0x4_f32;
    v32 = a1->f0x0_f32 - a3->f0x0_f32;
    v33 = a1->f0x8_f32 - a3->f0x8_f32;
    v34 = 1.0f / v28;
    v35 = v31 * v11 + v32 * v13 + v33 * v12;
    v36 = v31 * v19 + v32 * v20 + v33 * v17;
    v37 = a3->f0x18_f32;
    v38 = v31 * v6 + v32 * v5 + v33 * v7;
    v39 = v37 * v37;
    if (!(as_f32(as_u32(v27) & 0x7fffffff) >= 0.9999999f) && v28 >= 1.1920929e-7f) {
        v40 = as_f32((uint32_t)v29) * as_f32((uint32_t)v29) + v25 * v25;
        v41 = as_f32((uint32_t)v29) * v36 + v25 * v35;
        v42 = v36 * v36 + v35 * v35 - v39;
        v43 = v41 * v41 - v42 * v40;
        if (!(v43 >= 0.0f)) {
            return 0;
        }
        if (!(v43 > 0.0f)) {
            v44 = as_f32((uint32_t)(insert128(v29, as_u32(v41 / v40), 0, 32) ^ 0x80000000));
            v45 = v44 * v27 + v38;
            if (v45 >= 0.0f && !(v45 > v4)) {
                a4->f0x0_f32 = v44 * v34;
                return 1;
            }
            v46 = 0;
        } else {
            v47 = f32_sqrt(v43);
            v48 = 1.0f / v40;
            v49 = (as_f32(as_u32(v41) ^ 0x80000000) - v47) * v48;
            v50 = v49 * v27 + v38;
            if (!(v50 >= 0.0f) || v50 > v4) {
                v46 = 0;
            } else {
                a4->f0x0_f32 = v49 * v34;
                v46 = 1;
            }
            v51 = (v47 - v41) * v48;
            v52 = v51 * v27 + v38;
            if (v52 >= 0.0f && !(v52 > v4)) {
                *(float_u *)((void *)a4 + ((uint64_t)v46 << 2)) = v51 * v34;
                v46 = v46 + 1;
            }
            if (v46 == 2) {
                return v46;
            }
        }
        v53 = v41 + v38 * v27;
        v54 = insert128(v29, as_u32(v53), 0, 32);
        v55 = v42 + v38 * v38;
        v56 = v53 * v53 - v55;
        if (!(v56 > 0.0f)) {
            if (!f32_lessgreater(v56, 0.0f)) {
                v57 = as_f32((uint32_t)(v54 ^ 0x80000000));
                if (!(v57 * v27 + v38 > 0.0f)) {
                    *(float_u *)((void *)a4 + ((uint64_t)v46 << 2)) = v57 * v34;
                    if (v46 == 1) {
                        return 2;
                    }
                    v46 = v46 + 1;
                }
            }
        } else {
            v58 = f32_sqrt(v56);
            v59 = as_f32((uint32_t)(v54 ^ 0x80000000)) - v58;
            if (!(v59 * v27 + v38 > 0.0f)) {
                *(float_u *)((void *)a4 + ((uint64_t)v46 << 2)) = v59 * v34;
                if (v46 == 1) {
                    return 2;
                }
                v46 = v46 + 1;
            }
            v60 = v58 - v53;
            if (!(v60 * v27 + v38 > 0.0f)) {
                v61 = v46 + 1;
                *(float_u *)((void *)a4 + ((uint64_t)v46 << 2)) = v60 * v34;
                if (v46 == 1) {
                    return v61;
                }
                v46 = v61;
            }
        }
        v62 = v53 - v4 * v27;
        v63 = insert128(v29, as_u32(v62), 0, 32);
        v64 = v62 * v62 - ((v4 - v38 * 2.0f) * v4 + v55);
        if (!(v64 > 0.0f)) {
            if (!f32_lessgreater(v64, 0.0f)) {
                v65 = as_f32((uint32_t)(v63 ^ 0x80000000));
                if (v65 * v27 + v38 >= v4) {
                    *(float_u *)((void *)a4 + ((uint64_t)v46 << 2)) = v65 * v34;
                    if (v46 == 1) {
                        return 2;
                    }
                    v46 = v46 + 1;
                }
            }
        } else {
            v66 = f32_sqrt(v64);
            v67 = as_f32((uint32_t)(v63 ^ 0x80000000)) - v66;
            if (v67 * v27 + v38 >= v4) {
                *(float_u *)((void *)a4 + ((uint64_t)v46 << 2)) = v67 * v34;
                if (v46 == 1) {
                    return 2;
                }
                v46 = v46 + 1;
            }
            v68 = v66 - v62;
            if (v68 * v27 + v38 >= v4) {
                v61 = v46 + 1;
                *(float_u *)((void *)a4 + ((uint64_t)v46 << 2)) = v68 * v34;
                if (v46 == 1) {
                    return v61;
                }
                v46 = v61;
            }
        }
        return v46;
    }
    v69 = a2->f0x0_f32 * v1 + a2->f0x4_f32 * v2 + a2->f0x8_f32 * v3;
    v70 = v39 - v35 * v35 - v36 * v36;
    if (v69 >= 0.0f || !(v70 >= 0.0f)) {
        if (!(v69 > 0.0f) || !(v70 >= 0.0f)) {
            return 0;
        }
        v71 = f32_sqrt(v70);
        a4->f0x0_32 = (uint128_t)as_u32((v38 + v71) * v34) ^ 0x80000000;
        a4->f0x4_f32 = (v4 - v38 + v71) * v34;
        return 2;
    }
    v72 = f32_sqrt(v70);
    a4->f0x4_32 = as_u32((v4 - v38 + v72) * v34) ^ 0x80000000;
    a4->f0x0_f32 = (v38 + v72) * v34;
    return 2;
}
