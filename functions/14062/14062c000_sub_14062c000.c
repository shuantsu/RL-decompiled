/* sub_14062c000 @ 0x14062c000
 * 1283 bytes, 50 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062c315 sqrt (import)
 *   0x14062c36d sqrt (import)
 *   0x14062c3c5 sqrt (import)
 *   0x14062c41d sqrt (import)
 *   0x14062c4a1 sqrt (import)
 * structure: 20 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14062c000(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14038bf60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14062c000_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062c000_0) == 28, "");

struct s_14062c000_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[4];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062c000_32) == 28, "");

struct s_14062c000_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14062c000_33) == 12, "");

// 0x14062c000 sub_14062c000 (1283 bytes)
// likely: the result (heuristic)
struct s_14062c000_0 *sub_14062c000(struct s_14062c000_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    bool v2;
    float v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v21, v22, v23, v24, v25, v26, v31, v32, v33,
        v34, v35, v36, v40, v41, v42, v43, v44, v45, v50, v51, v52, v53, v54, v57, v62, v63, v64, v65,
        v68, v69, v70, v71, v72, v75, v76, v77, v78, v79, v82, v83, v84, v85, v86, v89, v92, v93, v94,
        v95, v98;
    uint64_t v9, v19, v20, v30, v39, v46, v48, v49, v55, v61, v91;
    uint32_t v10, v16, v17, v56, v58, v59;
    struct s_14062c000_32 *v18;
    void *v27, *v28, *v29, *v37, *v38, *v60, *v90;
    struct s_14062c000_33 *v47;
    uint128_t v66, v73, v80, v87, v88, v96, v97;
    double v67, v74, v81;
    uint64_t local_6c;

    v1 = 0;
    v2 = (uint32_t)a3 < 4;
    if (v2) {
        if ((uint32_t)a3 == 0) {
            v3 = 0.0f;
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 0.0f;
            v7 = 0.0f;
            v8 = 0.0f;
            goto L_b24;
        }
        v9 = 0;
        v10 = 0;
        v11 = 0.0f;
        v12 = 0.0f;
        v13 = 0.0f;
        v14 = 0.0f;
        v5 = 0.0f;
        v15 = 0.0f;
    } else {
        v16 = ((uint32_t)(a3 - 4) >> 2) + 1;
        v17 = v16 << 2;
        v14 = 0.0f;
        v18 = a2 + 20;
        v5 = 0.0f;
        v15 = 0.0f;
        v11 = 0.0f;
        v12 = 0.0f;
        v13 = 0.0f;
        v19 = v16;
        do {
            if (v1 == 0) {
                v20 = *(uint64_u *)((void *)v18 - 20);
                v21 = *(float_u *)((void *)v18 - 12);
                local_6c = v20;
                v22 = as_f32((uint32_t)(v20 >> 32));
                v1 = 1;
                v23 = as_f32((uint32_t)v20);
                v24 = as_f32((uint32_t)v20);
                v25 = v22;
                v26 = v21;
            } else {
                v27 = (void *)v18 - 20;
                v28 = (void *)v18 - 16;
                v29 = (void *)v18 - 12;
                v23 = f32_max_x86(v14, *(float_u *)v27);
                v22 = f32_max_x86(v5, *(float_u *)v28);
                v21 = f32_max_x86(v15, *(float_u *)v29);
                v24 = f32_min_x86(v11, *(float_u *)v27);
                v25 = f32_min_x86(v12, *(float_u *)v28);
                v26 = f32_min_x86(v13, *(float_u *)v29);
            }
            if (v1 == 0) {
                v30 = *(uint64_u *)((void *)v18 - 8);
                v31 = v18->f0x0_f32;
                local_6c = v30;
                v32 = as_f32((uint32_t)(v30 >> 32));
                v1 = 1;
                v33 = as_f32((uint32_t)v30);
                v34 = as_f32((uint32_t)v30);
                v35 = v32;
                v36 = v31;
            } else {
                v37 = (void *)v18 - 8;
                v38 = (void *)v18 - 4;
                v33 = f32_max_x86(v23, *(float_u *)v37);
                v32 = f32_max_x86(v22, *(float_u *)v38);
                v31 = f32_max_x86(v21, v18->f0x0_f32);
                v34 = f32_min_x86(v24, *(float_u *)v37);
                v35 = f32_min_x86(v25, *(float_u *)v38);
                v36 = f32_min_x86(v26, v18->f0x0_f32);
            }
            if (v1 == 0) {
                v39 = v18->f0x4_64;
                v40 = v18->f0xc_f32;
                local_6c = v39;
                v41 = as_f32((uint32_t)(v39 >> 32));
                v1 = 1;
                v42 = as_f32((uint32_t)v39);
                v43 = as_f32((uint32_t)v39);
                v44 = v41;
                v45 = v40;
            } else {
                v42 = f32_min_x86(v34, v18->f0x4_f32);
                v41 = f32_min_x86(v35, v18->f0x8_f32);
                v40 = f32_min_x86(v36, v18->f0xc_f32);
                v43 = f32_max_x86(v33, v18->f0x4_f32);
                v44 = f32_max_x86(v32, v18->f0x8_f32);
                v45 = f32_max_x86(v31, v18->f0xc_f32);
            }
            if (v1 == 0) {
                v46 = v18->f0x10_64;
                v15 = v18->f0x18_f32;
                local_6c = v46;
                v5 = as_f32((uint32_t)(v46 >> 32));
                v1 = 1;
                v14 = as_f32((uint32_t)v46);
                v11 = as_f32((uint32_t)v46);
                v12 = v5;
                v13 = v15;
            } else {
                v14 = f32_max_x86(v43, v18->f0x10_f32);
                v5 = f32_max_x86(v44, v18->f0x14_f32);
                v15 = f32_max_x86(v45, v18->f0x18_f32);
                v11 = f32_min_x86(v42, v18->f0x10_f32);
                v12 = f32_min_x86(v41, v18->f0x14_f32);
                v13 = f32_min_x86(v40, v18->f0x18_f32);
            }
            v18 = (void *)v18 + 48;
            v19 = v19 - 1;
        } while (v19 != 0);
        if (v17 >= (uint32_t)a3) {
            v3 = v14;
            v4 = v11;
            v6 = v12;
            v7 = v15;
            v8 = v13;
            goto L_b24;
        }
        v9 = (uint64_t)v16 << 2;
        v10 = v17;
    }
    v47 = a2 + v9 * 12;
    v48 = (uint32_t)a3 - v10;
    do {
        if (v1 == 0) {
            v49 = v47->f0x0_64;
            v13 = v47->f0x8_f32;
            local_6c = v49;
            v12 = as_f32((uint32_t)(v49 >> 32));
            v1 = 1;
            v11 = as_f32((uint32_t)v49);
            v14 = as_f32((uint32_t)v49);
            v5 = v12;
            v15 = v13;
        } else {
            v11 = f32_min_x86(v11, v47->f0x0_f32);
            v12 = f32_min_x86(v12, v47->f0x4_f32);
            v13 = f32_min_x86(v13, v47->f0x8_f32);
            v14 = f32_max_x86(v14, v47->f0x0_f32);
            v5 = f32_max_x86(v5, v47->f0x4_f32);
            v15 = f32_max_x86(v15, v47->f0x8_f32);
        }
        v47 = (void *)v47 + 12;
        v48 = v48 - 1;
    } while (v48 != 0);
    v3 = v14;
    v4 = v11;
    v6 = v12;
    v7 = v15;
    v8 = v13;
L_b24:
    v50 = (v5 - v6) * 0.5f;
    v51 = (v7 - v8) * 0.5f;
    a1->f0xc_f32 = (v3 - v4) * 0.5f;
    v52 = v6 + v50;
    a1->f0x10_f32 = v50;
    a1->f0x14_f32 = v51;
    v53 = v8 + v51;
    v54 = v4 + a1->f0xc_f32;
    a1->f0x0_f32 = v54;
    a1->f0x4_f32 = v52;
    a1->f0x8_f32 = v53;
    a1->f0x18_32 = 0;
    if (v2) {
        if ((uint32_t)a3 == 0) {
            return a1;
        }
        v55 = 0;
        v56 = 0;
        v57 = 0.0f;
    } else {
        v58 = ((uint32_t)(a3 - 4) >> 2) + 1;
        v59 = v58 << 2;
        v60 = a2 + 8;
        v57 = 0.0f;
        v61 = v58;
        do {
            v62 = *(float_u *)(v60 - 8) - v54;
            v63 = *(float_u *)(v60 - 4) - v52;
            v64 = *(float_u *)v60 - v53;
            v65 = v63 * v63 + v62 * v62 + v64 * v64;
            v66 = v_fconvert32to64x2((uint64_t)as_u32(v65));
            if (0.0 > as_f64((uint64_t)v66)) {
                v67 = as_f64((uint64_t)sqrt(v66, v66, v65) /* likely */);
            } else {
                v67 = as_f64((uint64_t)v_fsqrt64x2(v66));
            }
            v68 = f32_max_x86(v57, (float)v67);
            a1->f0x18_f32 = v68;
            v69 = *(float_u *)(v60 + 4) - v54;
            v70 = *(float_u *)(v60 + 8) - v52;
            v71 = *(float_u *)(v60 + 12) - v53;
            v72 = v70 * v70 + v69 * v69 + v71 * v71;
            v73 = v_fconvert32to64x2((uint64_t)as_u32(v72));
            if (0.0 > as_f64((uint64_t)v73)) {
                v74 = as_f64((uint64_t)sqrt(v73, v73, v72) /* likely */);
            } else {
                v74 = as_f64((uint64_t)v_fsqrt64x2(v73));
            }
            v75 = f32_max_x86(v68, (float)v74);
            a1->f0x18_f32 = v75;
            v76 = *(float_u *)(v60 + 16) - v54;
            v77 = *(float_u *)(v60 + 20) - v52;
            v78 = *(float_u *)(v60 + 24) - v53;
            v79 = v77 * v77 + v76 * v76 + v78 * v78;
            v80 = v_fconvert32to64x2((uint64_t)as_u32(v79));
            if (0.0 > as_f64((uint64_t)v80)) {
                v81 = as_f64((uint64_t)sqrt(v80, v80, v79) /* likely */);
            } else {
                v81 = as_f64((uint64_t)v_fsqrt64x2(v80));
            }
            v82 = f32_max_x86(v75, (float)v81);
            a1->f0x18_f32 = v82;
            v83 = *(float_u *)(v60 + 28) - v54;
            v84 = *(float_u *)(v60 + 32) - v52;
            v85 = *(float_u *)(v60 + 36) - v53;
            v86 = v84 * v84 + v83 * v83 + v85 * v85;
            v87 = v_fconvert32to64x2((uint64_t)as_u32(v86));
            if (0.0 > as_f64((uint64_t)v87)) {
                v88 = sqrt(v87, v87, v86) /* likely */;
            } else {
                v88 = v_fsqrt64x2(v87);
            }
            v89 = f32_max_x86(v82, (float)as_f64((uint64_t)v88));
            v57 = v89;
            a1->f0x18_f32 = v89;
            v60 = v60 + 48;
            v61 = v61 - 1;
        } while (v61 != 0);
        if (v59 >= (uint32_t)a3) {
            return a1;
        }
        v55 = (uint64_t)v58 << 2;
        v56 = v59;
    }
    v90 = a2 + ((v55 + ((v55 + 1) << 1)) << 2);
    v91 = (uint32_t)a3 - v56;
    for (;;) {
        v92 = *(float_u *)(v90 - 8) - v54;
        v93 = *(float_u *)(v90 - 4) - v52;
        v94 = *(float_u *)v90 - v53;
        v95 = v93 * v93 + v92 * v92 + v94 * v94;
        v96 = v_fconvert32to64x2((uint64_t)as_u32(v95));
        if (0.0 > as_f64((uint64_t)v96)) {
            v97 = sqrt(v96, v96, v95) /* likely */;
        } else {
            v97 = v_fsqrt64x2(v96);
        }
        v98 = f32_max_x86(v57, (float)as_f64((uint64_t)v97));
        a1->f0x18_f32 = v98;
        if (v91 == 1) {
            return a1;
        }
        v90 = v90 + 12;
        v57 = v98;
        v91 = v91 - 1;
    }
}
