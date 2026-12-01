/* sub_14193b570 @ 0x14193b570
 * 1792 bytes, 16 blocks, 382 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193b869 sub_1419402e0
 *   0x14193b898 sub_1419402e0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14193b570(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193b570_2 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193b570_2) == 72, "");

struct s_14193b570_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193b570_0) == 24, "");

// 0x14193b570 sub_14193b570 (1792 bytes)
// likely: the result (heuristic)
int8_t sub_14193b570(struct s_14193b570_0 *a1, float a2, struct s_14193b570_2 *a3, void *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83;
    uint128_t v34;
    uint64_t v38, v39;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = as_u32(a2);
    v1 = a3->f0x38_f32 - a3->f0x8_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x30_f32 - v2;
    v4 = a3->f0x4_f32;
    v5 = a3->f0x1c_f32 - v4;
    v6 = a3->f0x34_f32 - v4;
    v7 = a3->f0x20_f32 - a3->f0x8_f32;
    v8 = a3->f0x18_f32 - v2;
    v9 = v5 * v1 - v7 * v6;
    v10 = v7 * v3 - v8 * v1;
    v11 = v8 * v6 - v5 * v3;
    v12 = f32_sqrt(v10 * v10 + v9 * v9 + v11 * v11);
    if (f32_lessgreater(v12, 0.0f)) {
        v13 = 1.0f / v12;
        v10 = v10 * v13;
        v11 = v11 * v13;
        v9 = v9 * v13;
    }
    v14 = a3->f0x28_f32 - a3->f0x10_f32;
    v15 = a3->f0x2c_f32 - a3->f0x14_f32;
    v16 = a3->f0x24_f32 - a3->f0xc_f32;
    v17 = a3->f0x40_f32 - a3->f0x10_f32;
    v18 = a3->f0x44_f32 - a3->f0x14_f32;
    v19 = a3->f0x3c_f32 - a3->f0xc_f32;
    v20 = v14 * v18 - v15 * v17;
    v21 = v16 * v17 - v14 * v19;
    v22 = v15 * v19 - v16 * v18;
    v23 = f32_sqrt(v22 * v22 + v20 * v20 + v21 * v21);
    if (f32_lessgreater(v23, 0.0f)) {
        v24 = 1.0f / v23;
        v22 = v22 * v24;
        v21 = v21 * v24;
        v20 = v20 * v24;
    }
    v25 = v22 - v10;
    v26 = v21 - v11;
    v27 = v20 - v9;
    v28 = a1->f0x8_f32 - a3->f0x8_f32;
    v29 = a1->f0x4_f32 - v4;
    v30 = a1->f0x0_f32 - v2;
    v31 = a1->f0x14_f32 - a3->f0x14_f32 - v28;
    v32 = a1->f0x10_f32 - a3->f0x10_f32 - v29;
    v33 = a1->f0xc_f32 - a3->f0xc_f32 - v30;
    v34 = (uint128_t)as_u32(v32 * v25 + v33 * v27 + v31 * v26);
    v35 = as_f32(shadow_1);
    v36 = v29 * v10 + v30 * v9 + v28 * v11;
    v37 = v32 * v10 + v33 * v9 + v31 * v11 + (v29 * v25 + v30 * v27 + v28 * v26);
    sub_1419402e0(v34, v37, v36 - v35, 0.0f, 0x3f800000, &shadow_1, /*out rax*/ &v38);
    sub_1419402e0(v34, v37, v36 + v35, 0.0f, 0x3f800000, &shadow_0, /*out rax*/ &v39);
    if ((uint8_t)v38 == 0) {
        if ((uint8_t)v39 == 0) {
            return 0;
        }
        v40 = as_f32(shadow_0);
    } else if ((uint8_t)v39 == 0) {
        v40 = as_f32(shadow_1);
    } else {
        v40 = f32_min_x86(as_f32(shadow_0), as_f32(shadow_1));
    }
    v41 = 1.0f - v40;
    v42 = v41 * a3->f0x18_f32;
    v43 = v41 * a3->f0x1c_f32;
    v44 = v41 * a3->f0x20_f32;
    v45 = v41 * a3->f0x34_f32;
    v46 = a1->f0x0_f32 * v41 + v40 * a1->f0xc_f32;
    v47 = a1->f0x4_f32 * v41 + v40 * a1->f0x10_f32;
    v48 = a3->f0x4_f32 * v41;
    v49 = v40 * a3->f0x10_f32;
    v50 = a3->f0x8_f32 * v41 + v40 * a3->f0x14_f32;
    v51 = a3->f0x0_f32 * v41 + v40 * a3->f0xc_f32;
    local_c0 = as_u32(a1->f0x8_f32 * v41 + v40 * a1->f0x14_f32);
    local_c8 = as_u32(v46);
    v52 = v40 * a3->f0x2c_f32;
    v53 = v48 + v49;
    local_c4 = as_u32(v47);
    v54 = v44 + v52;
    v55 = v42 + v40 * a3->f0x24_f32;
    v56 = v43 + v40 * a3->f0x28_f32;
    v57 = v41 * a3->f0x30_f32 + v40 * a3->f0x3c_f32;
    v58 = v41 * a3->f0x38_f32 + v40 * a3->f0x44_f32;
    v59 = v45 + v40 * a3->f0x40_f32;
    v60 = v56 - v53;
    v61 = v57 - v51;
    shadow_0 = as_u32(v55 - v51);
    v62 = v54 - v50;
    v63 = v58 - v50;
    v64 = v59 - v53;
    shadow_1 = as_u32(v62);
    v65 = v60 * v63 - v62 * v64;
    shadow_1 = as_u32(as_f32(shadow_1) * v61);
    v66 = as_f32(shadow_0) * v63;
    v67 = as_f32(shadow_1);
    shadow_2 = as_u32(v65);
    v68 = as_f32(shadow_0) * v64 - v60 * v61;
    shadow_1 = as_u32(v67 - v66);
    v69 = as_f32(local_c4);
    v70 = as_f32(local_c0);
    v71 = v53 - v69;
    v72 = as_f32(shadow_1);
    v73 = v54 - v70;
    v74 = v50 - v70;
    shadow_0 = as_u32(v68);
    v75 = v58 - v70;
    v76 = as_f32(local_c8);
    v77 = v56 - v69;
    v78 = v51 - v76;
    v79 = v55 - v76;
    v80 = v57 - v76;
    v81 = v59 - v69;
    if (!((v79 * v74 - v73 * v78) * v72 + (v73 * v71 - v77 * v74) * v65 + (v77 * v78 - v79 * v71) * as_f32(shadow_0) >= 0.0f)) {
        return 0;
    }
    v82 = as_f32(shadow_2);
    v83 = as_f32(shadow_0);
    if (!((v80 * v73 - v75 * v79) * v72 + (v75 * v77 - v81 * v73) * v82 + (v81 * v79 - v80 * v77) * v83 >= 0.0f)) {
        return 0;
    }
    if (!((v75 * v78 - v80 * v74) * v72 + (v81 * v74 - v75 * v71) * v82 + (v80 * v71 - v81 * v78) * v83 >= 0.0f)) {
        return 0;
    }
    *(float_u *)a4 = v40;
    return 1;
}
