/* sub_1408d7db0 @ 0x1408d7db0
 * 1873 bytes, 29 blocks, 430 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d7fe5 sqrt (import)
 *   0x1408d8029 sqrt (import)
 *   0x1408d806c sqrt (import)
 *   0x1408d8104 sub_140531010
 *   0x1408d829d sub_14036c520
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i64@rax sub_1408d7db0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d7db0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d7db0_1) == 60, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x190_32, f0x238_32, f0x23c_32, f0x240_32, f0x244_32, f0x280_64, f0x390_64, f0x4bc_32, f0x4c4_32 */

struct s_140531010_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d7db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d7db0_32) == 188, "");

// 0x1408d7db0 sub_1408d7db0 (1873 bytes)
// likely: the result (heuristic)
struct s_1408d7db0_1 *sub_1408d7db0(struct class_141cdf598 *a1, struct s_1408d7db0_1 *a2, void *a3)
{
    uint32_t v1, v2, v47, v48, v49;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v17, v18, v20, v21, v22, v23, v30, v31,
        v32;
    uint128_t v13, v16, v19, v24, v26, v28, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    double v25, v27, v29;
    struct s_140531010_0 *v33;
    struct s_1408d7db0_32 *v46;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    *(uint128_u *)a2 = *(uint128_u *)a3;
    *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)(a3 + 16);
    *(uint128_u *)&a2->f0x20_32 = *(uint128_u *)(a3 + 32);
    *(uint128_u *)&a2->f0x30_32 = *(uint128_u *)(a3 + 48);
    if ((a1->f0x190_32 & 0x400000) != 0) {
        a2->f0x34_64 = 0;
        a2->f0x30_32 = 0;
    }
    v1 = a1->f0x190_32;
    v2 = v1 & 0x800000;
    if (v2 != 0 || (v1 >> 24) & 1) {
        v3 = a2->f0x0_f32;
        v4 = a2->f0x10_f32;
        v5 = a2->f0x20_f32;
        v6 = a2->f0x4_f32;
        v7 = a2->f0x14_f32;
        v8 = a2->f0x24_f32;
        v9 = a2->f0x8_f32;
        v10 = a2->f0x18_f32;
        v11 = a2->f0x28_f32;
        if ((v1 >> 24) & 1) {
            v12 = v4 * v4 + v3 * v3 + v5 * v5;
            if (!(v12 > 1e-8f)) {
                v13 = (uint128_t)as_u32(v4);
            } else {
                v14 = 1.0f / f32_sqrt(v12);
                v13 = insert128(0x3f800000, as_u32(v14 * v4), 0, 32);
                v3 = v14 * v3;
                v5 = v14 * v5;
            }
            v15 = v7 * v7 + v6 * v6 + v8 * v8;
            if (!(v15 > 1e-8f)) {
                v16 = (uint128_t)as_u32(v6);
            } else {
                v17 = 1.0f / f32_sqrt(v15);
                v16 = insert128(0x3f800000, as_u32(v17 * v6), 0, 32);
                v7 = v17 * v7;
                v8 = v17 * v8;
            }
            v18 = v10 * v10 + v9 * v9 + v11 * v11;
            if (!(v18 > 1e-8f)) {
                v19 = (uint128_t)as_u32(v10);
            } else {
                v20 = 1.0f / f32_sqrt(v18);
                v19 = insert128(0x3f800000, as_u32(v20 * v10), 0, 32);
                v9 = v20 * v9;
                v11 = v20 * v11;
            }
        } else {
            v13 = (uint128_t)as_u32(v4);
            v16 = (uint128_t)as_u32(v6);
            v19 = (uint128_t)as_u32(v10);
        }
        if (v2 == 0) {
            v21 = as_f32((uint32_t)v13);
            v22 = as_f32((uint32_t)v16);
            v23 = as_f32((uint32_t)v19);
        } else {
            v24 = v_fconvert32to64x2((uint64_t)insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v13) + v3 * v3 + v5 * v5), 0, 32));
            if (0.0 > as_f64((uint64_t)v24)) {
                v25 = as_f64((uint64_t)sqrt(v2) /* likely */);
            } else {
                v25 = as_f64((uint64_t)v_fsqrt64x2(v24));
            }
            v26 = v_fconvert32to64x2((uint64_t)insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v16) + v7 * v7 + v8 * v8), 0, 32));
            if (0.0 > as_f64((uint64_t)v26)) {
                v27 = as_f64((uint64_t)sqrt(v26) /* likely */);
            } else {
                v27 = as_f64((uint64_t)v_fsqrt64x2(v26));
            }
            v28 = v_fconvert32to64x2((uint64_t)insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v19) + v9 * v9 + v11 * v11), 0, 32));
            if (0.0 > as_f64((uint64_t)v28)) {
                v29 = as_f64((uint64_t)sqrt(v28) /* likely */);
            } else {
                v29 = as_f64((uint64_t)v_fsqrt64x2(v28));
            }
            v3 = (float)v25;
            v21 = 0.0f;
            v5 = 0.0f;
            v22 = 0.0f;
            v7 = (float)v27;
            v8 = 0.0f;
            v9 = 0.0f;
            v23 = 0.0f;
            v11 = (float)v29;
        }
        a2->f0x0_f32 = v3;
        a2->f0x10_f32 = v21;
        a2->f0x20_f32 = v5;
        a2->f0x4_f32 = v22;
        a2->f0x14_f32 = v7;
        a2->f0x24_f32 = v8;
        a2->f0x8_f32 = v9;
        a2->f0x18_f32 = v23;
        a2->f0x28_f32 = v11;
    }
    v30 = a1->f0x238_f32;
    v31 = v30 * a1->f0x244_f32;
    v32 = v30 * a1->f0x240_f32;
    *(float_u *)local_158 = v30 * a1->f0x23c_f32;
    *(float_u *)&local_158[8] = v31;
    *(float_u *)&local_158[4] = v32;
    v33 = (struct s_140531010_0 *)sub_140531010(local_128, local_158, (void *)a1 + 556, (void *)a1 + 544);
    v34 = *(uint128_u *)&a2->f0x10_32;
    v35 = *(uint128_u *)a2;
    v36 = *(uint128_u *)&a2->f0x20_32;
    v37 = *(uint128_u *)v33;
    v38 = *(uint128_u *)&a2->f0x30_32;
    v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v34)), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v38));
    v40 = *(uint128_u *)((void *)v33 + 16);
    v41 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v34)), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v38));
    v42 = *(uint128_u *)((void *)v33 + 32);
    *(uint128_u *)local_158 = v41;
    v43 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v34)), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v38));
    v44 = *(uint128_u *)((void *)v33 + 48);
    local_148 = v43;
    v45 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v34)), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v38));
    local_138 = v45;
    *(uint128_u *)a2 = v39;
    *(uint128_u *)&a2->f0x10_32 = v41;
    *(uint128_u *)&a2->f0x20_32 = v43;
    *(uint128_u *)&a2->f0x30_32 = v45;
    v46 = (struct s_1408d7db0_32 *)a1->f0x280_64;
    if (v46 != NULL && a1->f0x4bc_32 == 0 && (a1->f0x390_64 == 0 || a1->f0x4c4_32 == 0)) {
        v47 = v46->f0xb0_32;
        v48 = v46->f0xb4_32;
        v49 = v46->f0xb8_32;
        *(uint32_u *)&local_f8[12] = 0x3f800000;
        sub_14036c520(&local_e8, (void *)v46 + 188, &g_1423e7980);
        v50 = local_c8;
        v51 = local_d8;
        v52 = local_e8;
        v53 = local_b8;
        v54 = insert128(*(uint128_u *)local_f8, v47, 0, 32);
        v55 = v_fmul32x4(0, v50);
        v56 = insert128(v_shuffle32x4(v54, v54, 1, 0, 6, 7), v48, 0, 32);
        v57 = v_fmul32x4(0, v53);
        v58 = insert128(v_shuffle32x4(v56, v56, 2, 1, 4, 7), v49, 0, 32);
        v59 = v_fmul32x4(0, v51);
        v60 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        v61 = v_fmul32x4(0, v52);
        v62 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v59, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52)), v55), v57);
        v63 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51), v61), v55), v57);
        v64 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v59, v61), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50)), v57);
        v65 = *(uint128_u *)local_158;
        v66 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v51), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 4, 4), v52)), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v50)), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v53));
        v67 = local_148;
        v68 = local_138;
        *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v65), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 4, 4), v39)), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v67)), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v68));
        *(uint128_u *)&a2->f0x10_32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v65), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 4, 4), v39)), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v67)), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v68));
        *(uint128_u *)&a2->f0x20_32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 4, 4), v39), v_fmul32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v65)), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v67)), v_fmul32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), v68));
        *(uint128_u *)&a2->f0x30_32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 4, 4), v39), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v65)), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v67)), v_fmul32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), v68));
    }
    return a2;
}
