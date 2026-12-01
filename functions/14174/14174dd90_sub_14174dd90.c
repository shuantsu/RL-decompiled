/* sub_14174dd90 @ 0x14174dd90
 * 1335 bytes, 29 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14174dd90(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174acf0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14174dd90_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[484];
    uint64_t f0x1e8_64; /* pointer */
    uint8_t _pad_0x1f0[16];
    uint64_t f0x200_64;
    uint8_t _pad_0x208[16];
    uint64_t f0x218_64; /* pointer */
    uint8_t _pad_0x220[48];
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[76];
    uint64_t f0x2a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174dd90_0) == 688, "");

struct s_14174dd90_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174dd90_32) == 12, "");

// 0x14174dd90 sub_14174dd90 (1335 bytes)
// likely: that there is no result (heuristic)
void sub_14174dd90(struct s_14174dd90_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v4, *v21, *v24, *v26, *v32, *v36, *v40, *v44, *v46, *v49, *v50, *v55, *v69, *v72,
        *v74, *v86, *v87;
    uint64_t v3, v5, v9, v20, v23, v25, v27, v28, v31, v35, v39, v43, v45, v47, v51, v54, v67, v70, v71,
        v73, v76, v78, v80, v82, v83, v85, v88, v90;
    uint32_t v6, v8, v22, v29, v33, v37, v41, v48, v53, v68, v84;
    uint8_t v7;
    int32_t v10, v11, v12, v16, v60, v61, v91;
    float v13, v14, v15, v17, v18, v19, v30, v34, v38, v42, v52, v57, v58, v59, v64, v65, v66, v75, v77,
        v79, v81, v89;
    struct s_14174dd90_32 *v56;
    int64_t v62, v63;

    if ((int32_t)a2 < 0) {
        return;
    }
    if ((int32_t)a2 >= (int32_t)(a1->f0x0_32 - 1)) {
        return;
    }
    v1 = (void *)a1 + (int64_t)(int32_t)a2 * 24;
    v2 = v1 + 248;
    v3 = *(uint64_u *)v2;
    v4 = v1 + 256;
    if ((int32_t)(uint32_t)((*(uint64_u *)v4 - v3) >> 2) < 1) {
        return;
    }
    v5 = 0;
    v6 = a2;
    v7 = a3;
    do {
        v8 = *(uint32_u *)(v3 + (v5 << 2));
        v9 = ((uint64_t)v8 << 4) + a1->f0x1e8_64;
        if (*(uint32_u *)v9 != v6) goto continue_b23;
        if (v7 == 0) {
            v10 = *(uint32_u *)(v9 + 8);
            v11 = *(uint32_u *)(v9 + 4);
            v12 = v11 + v10;
            if (v10 >= v12) {
                v13 = 0.0f;
                v14 = 0.0f;
                v15 = 0.0f;
            } else {
                if (v11 < 4) {
                    v16 = v10;
                    v17 = 0.0f;
                    v18 = 0.0f;
                    v19 = 0.0f;
                } else {
                    v20 = a1->f0x218_64;
                    v21 = (void *)a1->f0x2a8_64;
                    v22 = a1->f0x258_32;
                    v23 = a1->f0x200_64 - v20;
                    v24 = (void *)a1->f0x250_64;
                    v25 = ((uint32_t)(v11 - 4) >> 2) + 1;
                    v26 = (void *)(v20 + 4 + ((int64_t)v10 << 2));
                    v17 = 0.0f;
                    v18 = 0.0f;
                    v19 = 0.0f;
                    v27 = v25;
                    do {
                        v28 = v23 + (uint64_t)v26;
                        v29 = *(uint32_u *)(v28 - 4);
                        v30 = *(float_u *)(v26 - 4);
                        v31 = v29 * v22 + (uint64_t)v24;
                        v32 = v21 + (uint64_t)v29 * 12;
                        v33 = *(uint32_u *)v28;
                        v34 = *(float_u *)v26;
                        v35 = v33 * v22 + (uint64_t)v24;
                        v36 = v21 + (uint64_t)v33 * 12;
                        v37 = *(uint32_u *)(v28 + 4);
                        v38 = *(float_u *)(v26 + 4);
                        v39 = v37 * v22 + (uint64_t)v24;
                        v40 = v21 + (uint64_t)v37 * 12;
                        v41 = *(uint32_u *)(v28 + 8);
                        v42 = *(float_u *)(v26 + 8);
                        v43 = v41 * v22 + (uint64_t)v24;
                        v44 = v21 + (uint64_t)v41 * 12;
                        v17 = v17 + (*(float_u *)v31 - *(float_u *)v32) * v30 + (*(float_u *)v35 - *(float_u *)v36) * v34 + (*(float_u *)v39 - *(float_u *)v40) * v38 + (*(float_u *)v43 - *(float_u *)v44) * v42;
                        v18 = v18 + (*(float_u *)(v31 + 4) - *(float_u *)(v32 + 4)) * v30 + (*(float_u *)(v35 + 4) - *(float_u *)(v36 + 4)) * v34 + (*(float_u *)(v39 + 4) - *(float_u *)(v40 + 4)) * v38 + (*(float_u *)(v43 + 4) - *(float_u *)(v44 + 4)) * v42;
                        v19 = v19 + (*(float_u *)(v31 + 8) - *(float_u *)(v32 + 8)) * v30 + (*(float_u *)(v35 + 8) - *(float_u *)(v36 + 8)) * v34 + (*(float_u *)(v39 + 8) - *(float_u *)(v40 + 8)) * v38 + (*(float_u *)(v43 + 8) - *(float_u *)(v44 + 8)) * v42;
                        v26 = v26 + 16;
                        v27 = v27 - 1;
                    } while (v27 != 0);
                    v16 = v10 + (v25 << 2);
                }
                if (v16 >= v12) {
                    v13 = v17;
                    v14 = v18;
                    v15 = v19;
                } else {
                    v45 = a1->f0x218_64;
                    v46 = (void *)a1->f0x2a8_64;
                    v47 = a1->f0x200_64 - v45;
                    v48 = a1->f0x258_32;
                    v49 = (void *)a1->f0x250_64;
                    v50 = (void *)(v45 + ((int64_t)v16 << 2));
                    v51 = v12 - v16;
                    do {
                        v52 = *(float_u *)v50;
                        v53 = *(uint32_u *)(v50 + v47);
                        v54 = v48 * v53 + (uint64_t)v49;
                        v55 = v46 + (uint64_t)v53 * 12;
                        v13 = v17 + (*(float_u *)v54 - *(float_u *)v55) * v52;
                        v14 = v18 + (*(float_u *)(v54 + 4) - *(float_u *)(v55 + 4)) * v52;
                        v15 = v19 + (*(float_u *)(v54 + 8) - *(float_u *)(v55 + 8)) * v52;
                        v50 = v50 + 4;
                        v17 = v13;
                        v18 = v14;
                        v19 = v15;
                        v51 = v51 - 1;
                    } while (v51 != 0);
                }
            }
            v56 = (struct s_14174dd90_32 *)(v8 * a1->f0x258_32 + a1->f0x250_64);
            v57 = v15 + v56->f0x8_f32;
            v58 = v14 + v56->f0x4_f32;
            v59 = v13 + v56->f0x0_f32;
        } else {
            v60 = *(uint32_u *)(v9 + 8);
            v61 = *(uint32_u *)(v9 + 4) + v60;
            if (v60 >= v61) {
                v57 = 0.0f;
                v58 = 0.0f;
                v59 = 0.0f;
            } else {
                v62 = v61 - (int64_t)v60;
                if (v62 < 4) {
                    v63 = v60;
                    v64 = 0.0f;
                    v65 = 0.0f;
                    v66 = 0.0f;
                } else {
                    v67 = a1->f0x218_64;
                    v68 = a1->f0x258_32;
                    v69 = (void *)a1->f0x250_64;
                    v70 = a1->f0x200_64 - v67;
                    v71 = ((uint64_t)(v62 - 4) >> 2) + 1;
                    v72 = (void *)(v67 + 4 + ((int64_t)v60 << 2));
                    v64 = 0.0f;
                    v65 = 0.0f;
                    v66 = 0.0f;
                    v73 = v71;
                    do {
                        v74 = v72 + v70;
                        v75 = *(float_u *)(v72 - 4);
                        v76 = *(uint32_u *)(v74 - 4) * v68 + (uint64_t)v69;
                        v77 = *(float_u *)v72;
                        v78 = *(uint32_u *)v74 * v68 + (uint64_t)v69;
                        v79 = *(float_u *)(v72 + 4);
                        v80 = *(uint32_u *)(v74 + 4) * v68 + (uint64_t)v69;
                        v81 = *(float_u *)(v72 + 8);
                        v82 = *(uint32_u *)(v74 + 8) * v68 + (uint64_t)v69;
                        v64 = v64 + v75 * *(float_u *)v76 + v77 * *(float_u *)v78 + v79 * *(float_u *)v80 + v81 * *(float_u *)v82;
                        v65 = v65 + v75 * *(float_u *)(v76 + 4) + v77 * *(float_u *)(v78 + 4) + v79 * *(float_u *)(v80 + 4) + v81 * *(float_u *)(v82 + 4);
                        v66 = v66 + v75 * *(float_u *)(v76 + 8) + v77 * *(float_u *)(v78 + 8) + v79 * *(float_u *)(v80 + 8) + v81 * *(float_u *)(v82 + 8);
                        v72 = v72 + 16;
                        v73 = v73 - 1;
                    } while (v73 != 0);
                    v63 = v60 + (v71 << 2);
                }
                if (v63 >= v61) {
                    v57 = v66;
                    v58 = v65;
                    v59 = v64;
                } else {
                    v83 = a1->f0x218_64;
                    v84 = a1->f0x258_32;
                    v85 = a1->f0x200_64 - v83;
                    v86 = (void *)a1->f0x250_64;
                    v87 = (void *)(v83 + (v63 << 2));
                    v88 = v61 - v63;
                    do {
                        v89 = *(float_u *)v87;
                        v90 = *(uint32_u *)(v87 + v85) * v84 + (uint64_t)v86;
                        v59 = v64 + v89 * *(float_u *)v90;
                        v58 = v65 + v89 * *(float_u *)(v90 + 4);
                        v57 = v66 + v89 * *(float_u *)(v90 + 8);
                        v87 = v87 + 4;
                        v64 = v59;
                        v65 = v58;
                        v66 = v57;
                        v88 = v88 - 1;
                    } while (v88 != 0);
                }
            }
            v56 = (struct s_14174dd90_32 *)(v8 * a1->f0x258_32 + a1->f0x250_64);
        }
        v56->f0x8_f32 = v57;
        v56->f0x4_f32 = v58;
        v56->f0x0_f32 = v59;
        v6 = a2;
        v7 = a3;
    continue_b23:
        v3 = *(uint64_u *)v2;
        v91 = (uint32_t)v5 + 1;
        v5 = (uint32_t)v91;
    } while (v91 < (int32_t)(uint32_t)((*(uint64_u *)v4 - v3) >> 2));
    return;
}
