/* sub_1407d6310 @ 0x1407d6310
 * 3041 bytes, 79 blocks, 762 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d64f1 sub_14038bc00
 *   0x1407d65a6 sub_1407c4f70
 *   0x1407d65f4 sub_1407d4a90
 *   0x1407d660e sub_1407d3350
 *   0x1407d66f0 sub_1402d7bd0
 *   0x1407d6713 sub_140324c10
 *   0x1407d675a sub_1407d4190
 *   0x1407d6e97 sub_140324820
 * structure: 38 ifs, 0 switches, 9 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 15 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407d6310(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407d6310_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d6310_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6310_1) == 8, "");

struct s_1407d6310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d6310_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[76];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6310_0) == 116, "");

struct s_1407d6310_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6310_32) == 36, "");

struct s_1407d6310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6310_33) == 704, "");

struct s_1407d6310_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6310_34) == 12, "");

struct s_1407d6310_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d6310_36 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6310_35) == 12, "");

struct s_1407d6310_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6310_36) == 48, "");

struct s_1407d6310_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6310_37) == 8, "");

struct s_1407d6310_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6310_38) == 8, "");

struct s_1407d6310_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d6310_40 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6310_39) == 12, "");

struct s_1407d6310_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6310_40) == 48, "");

struct s_1407d6310_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6310_41) == 8, "");

struct s_1407d6310_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6310_42) == 8, "");

// 0x1407d6310 sub_1407d6310 (3041 bytes)
// likely: the result (heuristic)
int32_t sub_1407d6310(struct s_1407d6310_0 *a1, struct s_1407d6310_1 *a2, uint32_t a3, float a4)
{
    uint32_t v1, v29, v33, v76, v88, v104, v127, v138, v141;
    struct s_1407d6310_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v23, v24, v25, v26, v27, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v49, v50, v56, v61, v62, v63, v64, v65, v68, v69, v71, v73,
        v74, v98, v99, v108, v113, v114, v115, v116, v117, v121, v123, v124, v126, v129, v130, v152, v153;
    uint128_t v15, v16, v21, v66, v67, v70, v72, v75, v77, v79, v80, v82, v83, v86, v87, v90, v91, v92,
        v93, v94, v95, v96, v97, v102, v103, v118, v119, v120, v122, v125, v128, v132, v133, v135, v136,
        v139, v140, v144, v145, v146, v147, v148, v149, v150, v151, v156, v157;
    uint64_t v17, v20, v22, v28, v31, v46, v57, v81, v89, v101, v134, v143, v155;
    struct s_1407d6310_33 *v19;
    void *v30, *v47, *v60, *v110, *v112;
    int32_t v32, v34, v45, v48, v54, v59, v84, v106, v109, v142;
    struct s_1407d6310_34 *v35;
    bool v51;
    struct s_1407d6310_35 *v52;
    struct s_1407d6310_36 *v53, *v85;
    struct s_1407d6310_37 *v55, *v58, *v78;
    struct s_1407d6310_38 *v100;
    struct s_1407d6310_39 *v105;
    struct s_1407d6310_40 *v107, *v137;
    int64_t v111;
    struct s_1407d6310_41 *v131;
    struct s_1407d6310_42 *v154;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = a3;
    v2 = (struct s_1407d6310_32 *)a2->f0x0_64;
    v3 = v2->f0x20_f32 - v2->f0x14_f32;
    v4 = v2->f0x1c_f32 - v2->f0x10_f32;
    v5 = v2->f0x18_f32 - v2->f0xc_f32;
    v6 = v2->f0x8_f32 - v2->f0x14_f32;
    v7 = v2->f0x4_f32 - v2->f0x10_f32;
    v8 = v2->f0x0_f32 - v2->f0xc_f32;
    v9 = v6 * v4 - v7 * v3;
    v10 = v8 * v3 - v6 * v5;
    v11 = v7 * v5 - v8 * v4;
    v12 = v9 * v9 + v10 * v10 + v11 * v11;
    if (f32_unordered(v12, 1.0f) || f32_lessgreater(v12, 1.0f)) {
        if (!(1e-8f > v12)) {
            v13 = 1.0f / f32_sqrt(v12);
            v14 = v13 * v9;
            v15 = insert128(0x3f800000, as_u32(v14), 0, 32);
            v16 = insert128(0x3f800000, as_u32(v13 * v10), 0, 32);
            v11 = v13 * v11;
        } else {
            v15 = 0;
            v16 = 0;
            v11 = 0.0f;
            v14 = 0.0f;
        }
        local_128 = as_u32(v11);
        v17 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
        v18 = 1e-8f;
        v10 = as_f32((uint32_t)v16);
    } else {
        v17 = ((uint64_t)as_u32(v10) << 32) | as_u32(v9);
        local_128 = as_u32(v11);
        *(uint64_u *)local_108 = v17;
        v14 = *(float_u *)local_108;
        v18 = 1e-8f;
    }
    local_124 = as_u32(v14);
    local_120 = v17;
    if (a3 != 0) {
        v19 = (struct s_1407d6310_33 *)a1->f0x0_64;
        if (v19 != NULL && v19->f0x2bc_32 != 0) {
            v20 = sub_14038bc00((void *)a1 + 88, local_f8, (void *)v19 + 800);
            goto L_b12;
        }
    }
    *(uint128_u *)local_f8 = *(uint128_u *)((void *)a1 + 88);
    local_e8 = a1->f0x68_64;
    local_e0 = a1->f0x70_32;
    v20 = (uint64_t)local_f8;
L_b12:
    v21 = *(uint128_u *)v20;
    v22 = *(uint64_u *)(v20 + 16);
    local_e0 = *(uint32_u *)(v20 + 24);
    v23 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 2, 2, 6, 6));
    v24 = (as_f32((uint32_t)(v22 >> 32)) - v23) * 0.5f;
    local_e8 = v22;
    v25 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 5, 5));
    v26 = (as_f32((uint32_t)v22) - v25) * 0.5f;
    v27 = (as_f32((uint32_t)v_shuffle32x4(v21, v21, 3, 3, 7, 7)) - as_f32((uint32_t)v21)) * 0.5f;
    *(float_u *)local_108 = v27;
    *(float_u *)&local_108[4] = v26;
    local_100 = as_u32(v24);
    *(float_u *)local_118 = as_f32((uint32_t)v21) + v27;
    *(float_u *)&local_118[4] = v25 + v26;
    local_110 = as_u32(v23 + v24);
    v28 = sub_1407c4f70(local_118, local_108, a2);
    if ((uint32_t)v28 == 0) {
        return v28;
    }
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[12] = 0;
    if ((int32_t)a1->f0x18_32 < 1) {
        v29 = 0;
        v30 = NULL;
    } else {
        v31 = 0;
        v32 = 0;
        v33 = 0;
        v30 = NULL;
        v34 = 0;
        do {
            sub_1407d4a90(a1->f0x0_64, local_118, *(uint16_u *)(a1->f0x10_64 + v31), v1);
            if (a4 > 0.0f) {
                v35 = (struct s_1407d6310_34 *)sub_1407d3350(a1, local_108, v1);
                v36 = as_f32(local_110);
                v37 = v36 - v35->f0x8_f32;
                v38 = *(float_u *)&local_118[4];
                v39 = v38 - v35->f0x4_f32;
                v40 = *(float_u *)local_118;
                v41 = v40 - v35->f0x0_f32;
                v42 = v41 * v41 + v39 * v39 + v37 * v37;
                if (f32_unordered(v42, 1.0f) || f32_lessgreater(v42, 1.0f)) {
                    if (!(v18 > v42)) {
                        v43 = 1.0f / f32_sqrt(v42);
                        v44 = v43 * v41;
                        v39 = v39 * v43;
                        v37 = v37 * v43;
                    } else {
                        v44 = 0.0f;
                        v39 = 0.0f;
                        v37 = 0.0f;
                    }
                } else {
                    v44 = v41;
                }
                *(float_u *)local_118 = v40 + v44 * a4;
                *(float_u *)&local_118[4] = v38 + a4 * v39;
                local_110 = as_u32(v36 + a4 * v37);
            }
            v45 = v32 + 1;
            *(uint32_u *)&local_f8[8] = v45;
            if (v45 <= (int32_t)v33) goto continue_b26;
            v46 = sub_1402d7bd0((uint32_t)v45, v33, 12);
            v33 = v46;
            *(uint32_u *)&local_f8[12] = v46;
            if (v30 != NULL || (int32_t)v46 >= 1) {
                v30 = (void *)sub_140324c10(v30, (uint32_t)(v46 * 3) << 2, 8) /* likely */;
                *(ptr_u *)local_f8 = v30;
            }
        continue_b26:
            v47 = v30 + (int64_t)v32 * 12;
            *(uint64_u *)v47 = *(uint64_u *)local_118;
            *(uint32_u *)(v47 + 8) = local_110;
            v48 = v34 + 1;
            v1 = shadow_2;
            v31 = v31 + 2;
            v32 = v45;
            v34 = v48;
        } while (v34 < (int32_t)a1->f0x18_32);
        v29 = v45;
    }
    sub_1407d4190(a1, local_108, v1);
    shadow_2 = 0.01f > as_f32(as_u32(v10 * 0.0f + v14 * 0.0f + v11) & 0x7fffffff);
    v49 = *(float_u *)local_108;
    v50 = as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_108[4] * 0.0f + v49 * 0.0f + as_f32(local_100)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v51 = (int32_t)v29 < 1;
    if (!v51) {
        v52 = (struct s_1407d6310_35 *)shadow_1;
        v53 = (struct s_1407d6310_36 *)v52->f0x0_64;
        v54 = v52->f0x8_32;
        v55 = v30 + 4;
        v56 = as_f32(local_100);
        v57 = 0;
        v58 = v55;
        do {
            v59 = v57 + 1;
            v60 = v30 + (int64_t)(v59 % (int32_t)v29) * 12;
            v61 = *(float_u *)(v60 + 8) - v58->f0x4_f32;
            v62 = *(float_u *)(v60 + 4) - v58->f0x0_f32;
            v63 = *(float_u *)v60 - *(float_u *)((void *)v58 - 4);
            v64 = v63 * v63 + v62 * v62 + v61 * v61;
            if (f32_unordered(v64, 1.0f) || f32_lessgreater(v64, 1.0f)) {
                if (!(1e-8f > v64)) {
                    v65 = 1.0f / f32_sqrt(v64);
                    v66 = (uint128_t)as_u32(v62 * v65);
                    v67 = (uint128_t)as_u32(v61 * v65);
                    v63 = v63 * v65;
                    v68 = as_f32((uint32_t)v67);
                    v69 = as_f32((uint32_t)v66);
                    v70 = v66;
                    v71 = as_f32((uint32_t)v67);
                    v72 = v67;
                    v73 = as_f32((uint32_t)v66);
                } else {
                    v66 = 0;
                    v68 = 0.0f;
                    v67 = 0;
                    v69 = 0.0f;
                    v70 = 0;
                    v71 = 0.0f;
                    v72 = 0;
                    v63 = 0.0f;
                    v73 = 0.0f;
                }
            } else {
                v66 = (uint128_t)as_u32(v62);
                v67 = (uint128_t)as_u32(v61);
                v68 = as_f32((uint32_t)v67);
                v69 = as_f32((uint32_t)v66);
                v70 = v66;
                v71 = as_f32((uint32_t)v67);
                v72 = v67;
                v73 = as_f32((uint32_t)v66);
            }
            if (!(0.01f > v50)) {
                v70 = v66;
                v74 = 1.0f;
                v71 = v68;
                v75 = 0;
                v72 = v67;
                v49 = 0.0f;
                v73 = v69;
            } else {
                v76 = (uint32_t)(*(uint64_u *)local_108 >> 32);
                v74 = v56;
                v75 = ((uint128_t)v76 << 96) | (((uint128_t)v76 << 64) | (((uint64_t)v76 << 32) | v76));
            }
            v77 = insert128(v_shuffle32x4(insert128(v70, as_u32(as_f32((uint32_t)v70) * v74 - v71 * as_f32((uint32_t)v75)), 0, 32), insert128(v72, as_u32(as_f32((uint32_t)v72) * v49 - v74 * v63), 0, 32), 0, 4, 1, 5), (uint64_t)v_shuffle32x4(insert128(v75, as_u32(as_f32((uint32_t)v75) * v63 - v73 * v49), 0, 32), 0, 0, 4, 1, 5), 64, 64);
            v78 = v55;
            v79 = u128(0x7f7fc99e7f7fc99e, 0x7f7fc99e7f7fc99e);
            v80 = u128(0xff7fc99eff7fc99e, 0xff7fc99eff7fc99e);
            v81 = v29;
            do {
                v82 = v_fmul32x4(((uint128_t)(uint64_t)v78->f0x4_32 << 64) | *(uint64_u *)((void *)v78 - 4), v77);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 0, 4, 4), v_fadd32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_shuffle32x4(v82, v82, 2, 2, 6, 6)));
                v79 = v_fmin_x86_32x4(v83, v79);
                v80 = v_fmax_x86_32x4(v83, v80);
                v78 = (void *)v78 + 12;
                v81 = v81 - 1;
            } while (v81 != 0);
            if (v54 < 4) {
                v84 = 0;
                v85 = v53;
                v86 = u128(0x7f7fc99e7f7fc99e, 0x7f7fc99e7f7fc99e);
                v87 = u128(0xff7fc99eff7fc99e, 0xff7fc99eff7fc99e);
            } else {
                v88 = ((uint32_t)(v54 - 4) >> 2) + 1;
                v85 = v53;
                v86 = u128(0x7f7fc99e7f7fc99e, 0x7f7fc99e7f7fc99e);
                v87 = u128(0xff7fc99eff7fc99e, 0xff7fc99eff7fc99e);
                v89 = v88;
                do {
                    v90 = v_fmul32x4(((uint128_t)(uint64_t)v85->f0x8_32 << 64) | v85->f0x0_64, v77);
                    v91 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_shuffle32x4(v90, v90, 2, 2, 6, 6)), v_shuffle32x4(v90, v90, 0, 0, 4, 4));
                    v92 = v_fmul32x4(((uint128_t)(uint64_t)v85->f0x14_32 << 64) | v85->f0xc_64, v77);
                    v93 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_shuffle32x4(v92, v92, 2, 2, 6, 6)), v_shuffle32x4(v92, v92, 0, 0, 4, 4));
                    v94 = v_fmul32x4(((uint128_t)(uint64_t)v85->f0x20_32 << 64) | v85->f0x18_64, v77);
                    v95 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_shuffle32x4(v94, v94, 2, 2, 6, 6)), v_shuffle32x4(v94, v94, 0, 0, 4, 4));
                    v96 = v_fmul32x4(((uint128_t)(uint64_t)v85->f0x2c_32 << 64) | v85->f0x24_64, v77);
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 0, 4, 4), v_fadd32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_shuffle32x4(v96, v96, 2, 2, 6, 6)));
                    v86 = v_fmin_x86_32x4(v97, v_fmin_x86_32x4(v95, v_fmin_x86_32x4(v93, v_fmin_x86_32x4(v91, v86))));
                    v87 = v_fmax_x86_32x4(v97, v_fmax_x86_32x4(v95, v_fmax_x86_32x4(v93, v_fmax_x86_32x4(v91, v87))));
                    v85 = (void *)v85 + 48;
                    v89 = v89 - 1;
                } while (v89 != 0);
                v84 = v88 << 2;
            }
            if (v84 >= v54) {
                v98 = as_f32((uint32_t)v87);
                v99 = as_f32((uint32_t)v86);
            } else {
                v100 = (void *)v85 + 4;
                v101 = (uint32_t)(v54 - v84);
                do {
                    v102 = v_fmul32x4(((uint128_t)(uint64_t)v100->f0x4_32 << 64) | *(uint64_u *)((void *)v100 - 4), v77);
                    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 0, 4, 4), v_fadd32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_shuffle32x4(v102, v102, 2, 2, 6, 6)));
                    v86 = v_fmin_x86_32x4(v103, v86);
                    v87 = v_fmax_x86_32x4(v103, v87);
                    v100 = (void *)v100 + 12;
                    v101 = v101 - 1;
                } while (v101 != 0);
                v98 = as_f32((uint32_t)v87);
                v99 = as_f32((uint32_t)v86);
            }
            if (as_f32((uint32_t)v79) - v98 > -0.01f) {
                v104 = 0;
                goto L_b75;
            }
            if (0.01f > as_f32((uint32_t)v80) - v99) {
                v104 = 0;
                goto L_b75;
            }
            v57 = (uint32_t)v59;
            v58 = (void *)v58 + 12;
            v49 = *(float_u *)local_108;
        } while (v59 < (int32_t)v29);
    }
    v105 = (struct s_1407d6310_39 *)shadow_1;
    v106 = v105->f0x8_32;
    if (v106 < 1) {
        v104 = 1;
    } else {
        v107 = (struct s_1407d6310_40 *)v105->f0x0_64;
        v108 = as_f32(local_128);
        v109 = 1;
        v110 = (void *)v107 + 4;
        v111 = 0;
        for (;;) {
            v112 = (void *)v107 + (int64_t)(v109 % v106) * 12;
            v113 = *(float_u *)(v112 + 8) - *(float_u *)(v110 + 4);
            v114 = *(float_u *)(v112 + 4) - *(float_u *)v110;
            v115 = *(float_u *)v112 - *(float_u *)(v110 - 4);
            v116 = v115 * v115 + v114 * v114 + v113 * v113;
            if (f32_unordered(v116, 1.0f) || f32_lessgreater(v116, 1.0f)) {
                if (!(1e-8f > v116)) {
                    v117 = 1.0f / f32_sqrt(v116);
                    v114 = v117 * v114;
                    v118 = insert128(0x3f800000, as_u32(v114), 0, 32);
                    v113 = v117 * v113;
                    v119 = insert128(0x3f800000, as_u32(v113), 0, 32);
                    v120 = v118;
                    v121 = v113;
                    v122 = v119;
                    v115 = v117 * v115;
                    v123 = v114;
                } else {
                    v118 = 0;
                    v113 = 0.0f;
                    v119 = 0;
                    v114 = 0.0f;
                    v120 = 0;
                    v121 = 0.0f;
                    v122 = 0;
                    v115 = 0.0f;
                    v123 = 0.0f;
                }
            } else {
                v118 = (uint128_t)as_u32(v114);
                v119 = (uint128_t)as_u32(v113);
                v120 = (uint128_t)as_u32(v114);
                v121 = v113;
                v122 = (uint128_t)as_u32(v113);
                v123 = v114;
            }
            if (shadow_2 == 0) {
                v120 = v118;
                v124 = 1.0f;
                v121 = v113;
                v125 = 0;
                v122 = v119;
                v126 = 0.0f;
                v123 = v114;
            } else {
                v127 = (uint32_t)(local_120 >> 32);
                v124 = v108;
                v125 = ((uint128_t)v127 << 96) | (((uint128_t)v127 << 64) | (((uint64_t)v127 << 32) | v127));
                v126 = as_f32(local_124);
            }
            v128 = insert128(v_shuffle32x4(insert128(v120, as_u32(as_f32((uint32_t)v120) * v124 - v121 * as_f32((uint32_t)v125)), 0, 32), insert128(v122, as_u32(as_f32((uint32_t)v122) * v126 - v124 * v115), 0, 32), 0, 4, 1, 5), (uint64_t)v_shuffle32x4(insert128(v125, as_u32(as_f32((uint32_t)v125) * v115 - v123 * v126), 0, 32), 0, 0, 4, 1, 5), 64, 64);
            if (v51) {
                v129 = -3.4e38f;
                v130 = 3.4e38f;
            } else {
                v131 = v30 + 4;
                v132 = u128(0x7f7fc99e7f7fc99e, 0x7f7fc99e7f7fc99e);
                v133 = u128(0xff7fc99eff7fc99e, 0xff7fc99eff7fc99e);
                v134 = v29;
                do {
                    v135 = v_fmul32x4(((uint128_t)(uint64_t)v131->f0x4_32 << 64) | *(uint64_u *)((void *)v131 - 4), v128);
                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 0, 4, 4), v_fadd32x4(v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_shuffle32x4(v135, v135, 2, 2, 6, 6)));
                    v132 = v_fmin_x86_32x4(v136, v132);
                    v133 = v_fmax_x86_32x4(v136, v133);
                    v131 = (void *)v131 + 12;
                    v134 = v134 - 1;
                } while (v134 != 0);
                v129 = as_f32((uint32_t)v133);
                v130 = as_f32((uint32_t)v132);
            }
            if (v106 < 4) {
                v137 = v107;
                v138 = 0;
                v139 = u128(0x7f7fc99e7f7fc99e, 0x7f7fc99e7f7fc99e);
                v140 = u128(0xff7fc99eff7fc99e, 0xff7fc99eff7fc99e);
            } else {
                v141 = ((uint32_t)(v106 - 4) >> 2) + 1;
                v142 = v141 << 2;
                v137 = v107;
                v139 = u128(0x7f7fc99e7f7fc99e, 0x7f7fc99e7f7fc99e);
                v140 = u128(0xff7fc99eff7fc99e, 0xff7fc99eff7fc99e);
                v143 = v141;
                do {
                    v144 = v_fmul32x4(((uint128_t)(uint64_t)v137->f0x8_32 << 64) | v137->f0x0_64, v128);
                    v145 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_shuffle32x4(v144, v144, 2, 2, 6, 6)), v_shuffle32x4(v144, v144, 0, 0, 4, 4));
                    v146 = v_fmul32x4(((uint128_t)(uint64_t)v137->f0x14_32 << 64) | v137->f0xc_64, v128);
                    v147 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v146, v146, 1, 1, 5, 5), v_shuffle32x4(v146, v146, 2, 2, 6, 6)), v_shuffle32x4(v146, v146, 0, 0, 4, 4));
                    v148 = v_fmul32x4(((uint128_t)(uint64_t)v137->f0x20_32 << 64) | v137->f0x18_64, v128);
                    v149 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_shuffle32x4(v148, v148, 2, 2, 6, 6)), v_shuffle32x4(v148, v148, 0, 0, 4, 4));
                    v150 = v_fmul32x4(((uint128_t)(uint64_t)v137->f0x2c_32 << 64) | v137->f0x24_64, v128);
                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 0, 4, 4), v_fadd32x4(v_shuffle32x4(v150, v150, 1, 1, 5, 5), v_shuffle32x4(v150, v150, 2, 2, 6, 6)));
                    v139 = v_fmin_x86_32x4(v151, v_fmin_x86_32x4(v149, v_fmin_x86_32x4(v147, v_fmin_x86_32x4(v145, v139))));
                    v140 = v_fmax_x86_32x4(v151, v_fmax_x86_32x4(v149, v_fmax_x86_32x4(v147, v_fmax_x86_32x4(v145, v140))));
                    v137 = (void *)v137 + 48;
                    v143 = v143 - 1;
                } while (v143 != 0);
                if (v142 >= v106) {
                    v152 = as_f32((uint32_t)v139);
                    v153 = as_f32((uint32_t)v140);
                    goto L_b71;
                }
                v138 = v142;
            }
            v154 = (void *)v137 + 4;
            v155 = v106 - v138;
            do {
                v156 = v_fmul32x4(((uint128_t)(uint64_t)v154->f0x4_32 << 64) | *(uint64_u *)((void *)v154 - 4), v128);
                v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 0, 4, 4), v_fadd32x4(v_shuffle32x4(v156, v156, 1, 1, 5, 5), v_shuffle32x4(v156, v156, 2, 2, 6, 6)));
                v139 = v_fmin_x86_32x4(v157, v139);
                v140 = v_fmax_x86_32x4(v157, v140);
                v154 = (void *)v154 + 12;
                v155 = v155 - 1;
            } while (v155 != 0);
            v152 = as_f32((uint32_t)v139);
            v153 = as_f32((uint32_t)v140);
        L_b71:
            if (v152 - v129 > -0.01f) {
                v104 = 0;
                break;
            }
            if (0.01f > v153 - v130) {
                v104 = 0;
                break;
            }
            v111 = v111 + 1;
            if (v111 >= v106) {
                v104 = 1;
                break;
            }
            v109 = v109 + 1;
            v110 = v110 + 12;
        }
    }
L_b75:
    if (v30 != NULL) {
        sub_140324820(v30) /* likely */;
    }
    return (uint64_t)v104;
}
