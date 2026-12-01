/* sub_1404661e0 @ 0x1404661e0
 * 1807 bytes, 33 blocks, 383 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140466285 sub_14038ce70
 *   0x14046636c sub_14036c520
 *   0x140466393 cosf (import)
 *   0x14046639f sinf (import)
 *   0x1404665ff sub_140324c10
 *   0x14046662a sub_1402d7bd0
 *   0x140466650 sub_140324c10
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i32@rax sub_1404661e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404405f0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x268_32, f0x26c_32, f0x280_32, f0x288_32, f0x28c_32, f0x290_32, f0x290_64, f0x294_32, f0x298_32, f0x2a8_64, f0x2b0_32, f0x2b4_64, f0x2bc_32, f0x2c0_64, f0x2c8_32, … (22 in all) */

struct s_1404661e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404661e0_32) == 184, "");

struct s_1404661e0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404661e0_33) == 12, "");

struct s_1404661e0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404661e0_34) == 96, "");

// 0x1404661e0 sub_1404661e0 (1807 bytes)
// likely: the result (heuristic)
int32_t sub_1404661e0(struct class_141b900a8 *a1)
{
    uint32_t v1, v2, v44, v46, v69, v81;
    struct s_1404661e0_32 *v3;
    void *v4;
    struct s_1404661e0_33 *v5;
    float v6, v7, v8, v9, v10, v14, v15, v16, v31, v33, v34, v38, v39, v40, v41, v42, v51, v52, v53, v55,
        v56, v57, v58, v59, v61, v66, v70, v75, v80;
    uint128_t v11, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v35,
        v36, v37, v45, v63, v64, v65, v71, v72, v73, v77, v78;
    uint64_t v13, v43, v50, v62, v76;
    int32_t v47, v48, v49;
    struct s_1404661e0_34 *v54, *v60, *v67, *v68, *v74, *v79;
    uint8_t local_138[16];
    uint8_t local_118[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x2d8_32;
    if (((uint8_t)v1 & 2) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1404661e0_32 *)a1->f0x90_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = 0.0f > v3->f0xb0_f32 * v3->f0xac_f32 * v3->f0xb4_f32;
        }
    }
    v4 = (void *)a1 + 668;
    a1->f0x2d8_32 = (v1 & 0xfffffdff) | (v2 << 9);
    v5 = (struct s_1404661e0_33 *)sub_14038ce70(v4, local_138);
    v6 = v5->f0x0_f32;
    v7 = v5->f0x4_f32;
    v8 = v5->f0x8_f32;
    v9 = v7 * v7 + v6 * v6 + v8 * v8;
    if (f32_unordered(v9, 1.0f) || f32_lessgreater(v9, 1.0f)) {
        if (!(1e-8f > v9)) {
            v10 = 1.0f / f32_sqrt(v9);
            v8 = v10 * v8;
            v11 = insert128(0x3f800000, as_u32(v10 * v6), 0, 32);
            v12 = insert128(0x3f800000, as_u32(v10 * v7), 0, 32);
        } else {
            v8 = 0.0f;
            v11 = 0;
            v12 = 0;
        }
    } else {
        v13 = v5->f0x0_64;
        *(uint64_u *)local_138 = v13;
        v11 = v13;
        v12 = ((uint128_t)(uint32_t)(v13 >> 32) << 96) | (((uint128_t)(uint32_t)(v13 >> 32) << 64) | (((uint64_t)(uint32_t)(v13 >> 32) << 32) | (uint32_t)(v13 >> 32)));
    }
    if ((a1->f0x2d8_32 & 0x200) == 0) {
        v14 = -1.0f;
    } else {
        v14 = 1.0f;
    }
    v15 = as_f32((uint32_t)v11) * v14;
    shadow_0 = as_u32(v8 * v14);
    v16 = as_f32((uint32_t)v12) * v14;
    sub_14036c520(&local_e8, v4, &g_1423e7980);
    v17 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x280_f32 * 3.1415927f));
    v18 = v_fconvert64to32x2(insert128(v17, as_u64(as_f64((uint64_t)v17) / 180.0), 0, 64));
    v19 = cosf(v18, v4, &g_1423e7980) /* likely */;
    v20 = sinf(v18) /* likely */;
    *(uint64_u *)&local_118[12] = 0;
    *(uint32_u *)local_118 = 0;
    v21 = *(uint128_u *)local_118;
    v22 = insert128(v_shuffle32x4(v21, v21, 1, 0, 6, 7), (uint32_t)v19, 0, 32);
    *(uint32_u *)&local_118[28] = 0;
    v23 = insert128(v_shuffle32x4(v22, v22, 2, 1, 4, 7), (uint32_t)v20, 0, 32);
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), local_d8), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), local_e8)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), local_c8)), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), local_b8));
    v26 = *(uint128_u *)&local_118[16];
    v27 = insert128(v_shuffle32x4(v26, v26, 1, 0, 6, 7), (uint32_t)v20 ^ 0x80000000, 0, 32);
    v28 = insert128(v_shuffle32x4(v27, v27, 2, 1, 4, 7), (uint32_t)v19, 0, 32);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
    v31 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 2, 2, 6, 6));
    v32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), local_d8), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), local_e8)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), local_c8)), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), local_b8));
    v33 = as_f32((uint32_t)v30) * as_f32((uint32_t)v30) + as_f32((uint32_t)v25) * as_f32((uint32_t)v25) + v31 * v31;
    if (f32_unordered(v33, 1.0f) || f32_lessgreater(v33, 1.0f)) {
        if (!(1e-8f > v33)) {
            v34 = 1.0f / f32_sqrt(v33);
            v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) * v34), 0, 32);
            v30 = insert128(v30, as_u32(as_f32((uint32_t)v30) * v34), 0, 32);
            v31 = v31 * v34;
        } else {
            v25 = 0;
            v30 = 0;
            v31 = 0.0f;
        }
    }
    v35 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
    v36 = v25 ^ 0x80000000;
    v37 = v30 ^ 0x80000000;
    v38 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 2, 2, 6, 6));
    v39 = as_f32((uint32_t)v35) * as_f32((uint32_t)v35) + as_f32((uint32_t)v32) * as_f32((uint32_t)v32) + v38 * v38;
    if (f32_unordered(v39, 1.0f) || f32_lessgreater(v39, 1.0f)) {
        if (!(1e-8f > v39)) {
            v40 = 1.0f / f32_sqrt(v39);
            v41 = as_f32((uint32_t)v35) * v40;
            v42 = as_f32((uint32_t)v32) * v40;
            v38 = v38 * v40;
            v43 = v_shuffle32x4(insert128(v32, as_u32(v42), 0, 32), insert128(v35, as_u32(v41), 0, 32), 0, 4, 1, 5);
        } else {
            v38 = 0.0f;
            v41 = 0.0f;
            v42 = 0.0f;
            v43 = 0;
        }
        v44 = as_u32(v38);
    } else {
        v45 = v_shuffle32x4(v32, v35, 0, 4, 1, 5);
        *(uint64_u *)local_138 = v45;
        v41 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 5, 5));
        v42 = *(float_u *)local_138;
        v44 = as_u32(v38);
        v43 = v45;
    }
    if (a1->f0x340_32 != 6) {
        v46 = a1->f0x344_32;
        a1->f0x340_32 = 0;
        if (v46 != 6) {
            a1->f0x344_32 = 6;
            a1->f0x338_64 = sub_140324c10(a1->f0x338_64, 96, 8) /* likely */;
        }
        v47 = a1->f0x344_32;
        v48 = a1->f0x340_32 + 6;
        a1->f0x340_32 = v48;
        if (v48 > v47) {
            v49 = (uint32_t)sub_1402d7bd0((uint32_t)v48, (uint32_t)v47, 16);
            a1->f0x344_32 = v49;
            v50 = a1->f0x338_64;
            if (v50 != 0 || v49 >= 1) {
                a1->f0x338_64 = sub_140324c10(v50, (uint32_t)(v49 << 4), 8) /* likely */;
            }
        }
    }
    v51 = a1->f0x294_f32;
    v52 = a1->f0x298_f32;
    v53 = a1->f0x290_f32;
    v54 = (struct s_1404661e0_34 *)a1->f0x338_64;
    v55 = as_f32(as_u32(v31) ^ 0x80000000);
    v56 = v51 * as_f32((uint32_t)v37) + v53 * as_f32((uint32_t)v36) + v52 * v55;
    v57 = a1->f0x268_f32;
    v58 = v53 * v15 + v51 * v16 + v52 * as_f32(shadow_0);
    v54->f0x0_32 = (uint32_t)v36 ^ 0x80000000;
    v59 = v51 * v41 + v53 * v42 + v52 * v38;
    v54->f0x4_32 = (uint32_t)v37 ^ 0x80000000;
    v54->f0x8_f32 = v31;
    v54->f0xc_f32 = v57 * 0.5f - v56;
    v60 = (struct s_1404661e0_34 *)a1->f0x338_64;
    v61 = a1->f0x268_f32 * 0.5f;
    *(float_u *)&local_138[8] = v55;
    v62 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
    v63 = insert128(*(uint128_u *)local_138, v62, 0, 64);
    v64 = insert128(v_shuffle32x4(v63, v63, 3, 0, 5, 6), as_u32(v61 + v56), 0, 32);
    v65 = v_shuffle32x4(v64, v64, 1, 2, 7, 4);
    *(uint128_u *)((void *)v60 + 16) = v65;
    v66 = a1->f0x26c_f32;
    v67 = (struct s_1404661e0_34 *)a1->f0x338_64;
    *(uint128_u *)local_138 = v65;
    v67->f0x20_32 = as_u32(v42) ^ 0x80000000;
    v67->f0x24_32 = as_u32(v41) ^ 0x80000000;
    v67->f0x28_32 = as_u32(v38) ^ 0x80000000;
    v67->f0x2c_f32 = v66 * 0.5f - v59;
    v68 = (struct s_1404661e0_34 *)a1->f0x338_64;
    v69 = shadow_0;
    v70 = a1->f0x26c_f32 * 0.5f;
    *(uint32_u *)&local_138[8] = v44;
    v71 = insert128(*(uint128_u *)local_138, v43, 0, 64);
    v72 = insert128(v_shuffle32x4(v71, v71, 3, 0, 5, 6), as_u32(v70 + v59), 0, 32);
    v73 = v_shuffle32x4(v72, v72, 1, 2, 7, 4);
    *(uint128_u *)local_138 = v73;
    *(uint128_u *)((void *)v68 + 48) = v73;
    v74 = (struct s_1404661e0_34 *)a1->f0x338_64;
    v75 = v58 - a1->f0x288_f32;
    *(uint32_u *)&local_138[8] = v69;
    v76 = v_shuffle32x4(insert128(v11, as_u32(v15), 0, 32), insert128(v12, as_u32(v16), 0, 32), 0, 4, 1, 5);
    v77 = insert128(*(uint128_u *)local_138, v76, 0, 64);
    v78 = insert128(v_shuffle32x4(v77, v77, 3, 0, 5, 6), as_u32(v75), 0, 32);
    *(uint128_u *)((void *)v74 + 64) = v_shuffle32x4(v78, v78, 1, 2, 7, 4);
    v79 = (struct s_1404661e0_34 *)a1->f0x338_64;
    v80 = a1->f0x28c_f32 - v58;
    v79->f0x50_32 = as_u32(v15) ^ 0x80000000;
    v79->f0x54_32 = as_u32(v16) ^ 0x80000000;
    v79->f0x58_32 = v69 ^ 0x80000000;
    v79->f0x5c_f32 = v80;
    a1->f0x2a8_64 = a1->f0x290_64;
    v81 = a1->f0x298_32;
    a1->f0x2cc_64 = v43;
    a1->f0x2c0_64 = v62;
    a1->f0x2b4_64 = v76;
    a1->f0x2c8_f32 = v55;
    a1->f0x2bc_32 = v69;
    a1->f0x2d4_32 = v44;
    a1->f0x2b0_32 = v81;
    return v81;
}
