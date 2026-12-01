/* sub_14193afb0 @ 0x14193afb0
 * 1458 bytes, 7 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193b1ec sub_1419402e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14193afb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193afb0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14193afb0_1) == 72, "");

struct s_14193afb0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193afb0_0) == 24, "");

// 0x14193afb0 sub_14193afb0 (1458 bytes)
// likely: the result (heuristic)
int8_t sub_14193afb0(struct s_14193afb0_0 *a1, struct s_14193afb0_1 *a2, void *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    uint64_t v28;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x4_f32;
    v2 = a2->f0x1c_f32 - v1;
    v3 = a2->f0x34_f32 - v1;
    v4 = a2->f0x8_f32;
    v5 = a2->f0x38_f32 - v4;
    v6 = a2->f0x2c_f32 - a2->f0x14_f32;
    v7 = a2->f0x0_f32;
    v8 = a2->f0x30_f32 - v7;
    v9 = a2->f0x20_f32 - v4;
    v10 = a2->f0x18_f32 - v7;
    v11 = a2->f0x24_f32 - a2->f0xc_f32;
    v12 = v2 * v5 - v9 * v3;
    v13 = a2->f0x3c_f32 - a2->f0xc_f32;
    v14 = a2->f0x40_f32 - a2->f0x10_f32;
    v15 = v10 * v3 - v2 * v8;
    v16 = a2->f0x28_f32 - a2->f0x10_f32;
    v17 = v9 * v8 - v10 * v5;
    v18 = a2->f0x44_f32 - a2->f0x14_f32;
    v19 = v16 * v18 - v6 * v14 - v12;
    v20 = a1->f0x4_f32 - v1;
    v21 = a1->f0x8_f32 - v4;
    v22 = v11 * v14 - v16 * v13 - v15;
    v23 = v6 * v13 - v11 * v18 - v17;
    v24 = a1->f0x0_f32 - v7;
    v25 = a1->f0x10_f32 - a2->f0x10_f32 - v20;
    v26 = a1->f0x14_f32 - a2->f0x14_f32 - v21;
    v27 = a1->f0xc_f32 - a2->f0xc_f32 - v24;
    sub_1419402e0(v25 * v23 + v27 * v19 + v26 * v22, v20 * v23 + v24 * v19 + v21 * v22 + (v25 * v17 + v27 * v12 + v26 * v15), v20 * v17 + v24 * v12 + v21 * v15, 0.0f, 0x3f800000, &shadow_3, /*out rax*/ &v28);
    if ((uint8_t)v28 == 0) {
        return 0;
    }
    v29 = as_f32(shadow_3);
    v30 = 1.0f - v29;
    v31 = v30 * a2->f0x20_f32;
    v32 = v30 * a2->f0x18_f32;
    v33 = v30 * a2->f0x1c_f32;
    v34 = a1->f0x8_f32 * v30 + v29 * a1->f0x14_f32;
    v35 = a1->f0x0_f32 * v30 + v29 * a1->f0xc_f32;
    v36 = a2->f0x4_f32 * v30;
    v37 = v29 * a2->f0xc_f32;
    v38 = a2->f0x8_f32 * v30 + v29 * a2->f0x14_f32;
    local_c4 = as_u32(a1->f0x4_f32 * v30 + v29 * a1->f0x10_f32);
    v39 = v29 * a2->f0x10_f32;
    v40 = v29 * a2->f0x2c_f32;
    v41 = v7 * v30 + v37;
    local_c0 = as_u32(v34);
    v42 = v29 * a2->f0x24_f32;
    v43 = v36 + v39;
    v44 = v31 + v40;
    local_c8 = as_u32(v35);
    v45 = v32 + v42;
    v46 = v33 + v29 * a2->f0x28_f32;
    v47 = v44 - v38;
    v48 = v30 * a2->f0x30_f32 + v29 * a2->f0x3c_f32;
    v49 = v30 * a2->f0x38_f32 + v29 * a2->f0x44_f32;
    v50 = v30 * a2->f0x34_f32 + v29 * a2->f0x40_f32;
    v51 = v46 - v43;
    v52 = v48 - v41;
    shadow_0 = as_u32(v45 - v41);
    v53 = v49 - v38;
    v54 = v50 - v43;
    shadow_1 = as_u32(v51 * v53);
    v55 = as_f32(shadow_1) - v47 * v54;
    v56 = as_f32(shadow_0) * v53;
    v57 = as_f32(local_c4);
    v58 = v43 - v57;
    v59 = v46 - v57;
    shadow_1 = as_u32(v55);
    v60 = v50 - v57;
    v61 = v47 * v52 - v56;
    v62 = as_f32(local_c8);
    v63 = as_f32(shadow_0) * v54 - v51 * v52;
    v64 = as_f32(local_c0);
    v65 = v44 - v64;
    v66 = v38 - v64;
    v67 = v41 - v62;
    v68 = v45 - v62;
    v69 = v48 - v62;
    v70 = v49 - v64;
    if ((v68 * v66 - v65 * v67) * v61 + (v65 * v58 - v59 * v66) * v55 + (v59 * v67 - v68 * v58) * v63 >= 0.0f) {
        v71 = as_f32(shadow_1);
        if ((v69 * v65 - v70 * v68) * v61 + (v70 * v59 - v60 * v65) * v71 + (v60 * v68 - v69 * v59) * v63 >= 0.0f) {
            if ((v70 * v67 - v69 * v66) * v61 + (v60 * v66 - v70 * v58) * v71 + (v69 * v58 - v60 * v67) * v63 >= 0.0f) {
                *(uint32_u *)a3 = shadow_3;
                return 1;
            }
        }
    }
    return 0;
}
