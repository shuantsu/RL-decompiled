/* sub_1408e89d0 @ 0x1408e89d0
 * 2094 bytes, 77 blocks, 523 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e8d2f sub_1402d7bd0
 *   0x1408e8d46 sub_140324c10
 *   0x1408e8dc1 sub_14084ee60
 *   0x1408e8dff sub_1408e7640
 *   0x1408e90ca sub_1402d7bd0
 *   0x1408e90e4 sub_140324c10
 *   0x1408e9154 sub_14084ee60
 *   0x1408e9197 sub_1408e7490
 *   0x1408e91a5 sub_140324820
 * structure: 37 ifs, 0 switches, 8 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1424f69d4 g_1424f69d4 read 4
 * interface:
 *   signature: void sub_1408e89d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408e7490_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_1408e89d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64; /* struct s_1408e89d0_32 * */
            uint8_t _pad_0x50[16];
            uint32_t f0x60_32;
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint64_t f0x64_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e89d0_0) == 124, "");

struct s_1408e89d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e89d0_32) == 28, "");

struct s_1408e89d0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408e89d0_33) == 12, "");

struct s_1408e89d0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408e89d0_34) == 12, "");

// 0x1408e89d0 sub_1408e89d0 (2094 bytes)
// likely: that there is no result (heuristic)
void sub_1408e89d0(struct s_1408e89d0_0 *a1)
{
    uint8_t v1;
    struct s_1408e89d0_32 *v2;
    int32_t v3, v59, v64, v71, v127, v128, v131, v136;
    float v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v25, v30, v31,
        v32, v33, v34, v35, v40, v41, v42, v43, v44, v45, v55, v56, v57, v58, v72, v73, v74, v75, v76,
        v77, v79, v80, v81, v82, v83, v84, v88, v89, v90, v91, v92, v93, v98, v99, v100, v101, v102, v103,
        v108, v109, v110, v111, v112, v113, v123, v124, v125, v126;
    int64_t v10, v78;
    uint64_t v17, v19, v29, v39, v49, v53, v54, v61, v62, v65, v66, v67, v85, v87, v97, v107, v117, v121,
        v122, v129, v132, v133, v134;
    void *v18, *v26, *v27, *v28, *v36, *v37, *v38, *v46, *v47, *v48, *v50, *v51, *v60, *v63, *v68, *v69,
        *v86, *v94, *v95, *v96, *v104, *v105, *v106, *v114, *v115, *v116, *v118, *v119, *v130;
    struct s_1408e89d0_34 *v52;
    uint32_t v70, v135;
    struct s_1408e89d0_33 *v120;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_7c[8];

    if (a1->f0x40_32 != 0) {
        return;
    }
    a1->f0x40_32 = 1;
    if (*(uint32_u *)&g_1424f69d4 != 0 || a1->f0x38_32 == 1 || (*(uint32_u *)&g_1423b0ce0 & 0x3cf90) != 0) {
        a1->f0x3c_32 = 0;
    }
    if (a1->f0x3c_32 == 0) {
        a1->f0x70_32 = 0x3f800000;
        a1->f0x74_32 = 0x3f800000;
        a1->f0x78_32 = 0x3f800000;
        a1->f0x64_64 = 0;
        a1->f0x6c_32 = 0;
    } else {
        v1 = 0;
        v2 = (struct s_1408e89d0_32 *)a1->f0x48_64;
        v3 = v2->f0x18_32;
        if (a1->f0x34_32 == 0) {
            if (v3 < 4) {
                if (v3 < 1) {
                    v4 = 0.0f;
                    v5 = 0.0f;
                    v6 = 0.0f;
                    v7 = 0.0f;
                    v8 = 0.0f;
                    v9 = 0.0f;
                    goto L_b63;
                }
                v10 = 0;
                v11 = 0.0f;
                v12 = 0.0f;
                v13 = 0.0f;
                v14 = 0.0f;
                v15 = 0.0f;
                v16 = 0.0f;
            } else {
                v17 = ((uint64_t)((int64_t)v3 - 4) >> 2) + 1;
                v10 = v17 << 2;
                v14 = 0.0f;
                v18 = (void *)(v2->f0x10_64 + 120);
                v15 = 0.0f;
                v16 = 0.0f;
                v11 = 0.0f;
                v12 = 0.0f;
                v13 = 0.0f;
                do {
                    if (v1 == 0) {
                        v19 = *(uint64_u *)(v18 - 104);
                        *(uint64_u *)local_7c = v19;
                        v20 = *(float_u *)&local_7c[4];
                        v21 = *(float_u *)(v18 - 96);
                        v1 = 1;
                        v22 = as_f32((uint32_t)v19);
                        v23 = as_f32((uint32_t)v19);
                        v24 = v20;
                        v25 = v21;
                    } else {
                        v26 = v18 - 104;
                        v27 = v18 - 100;
                        v28 = v18 - 96;
                        v22 = f32_max_x86(v14, *(float_u *)v26);
                        v20 = f32_max_x86(v15, *(float_u *)v27);
                        v21 = f32_max_x86(v16, *(float_u *)v28);
                        v23 = f32_min_x86(v11, *(float_u *)v26);
                        v24 = f32_min_x86(v12, *(float_u *)v27);
                        v25 = f32_min_x86(v13, *(float_u *)v28);
                    }
                    if (v1 == 0) {
                        v29 = *(uint64_u *)(v18 - 72);
                        *(uint64_u *)local_7c = v29;
                        v30 = *(float_u *)&local_7c[4];
                        v31 = *(float_u *)(v18 - 64);
                        v1 = 1;
                        v32 = as_f32((uint32_t)v29);
                        v33 = as_f32((uint32_t)v29);
                        v34 = v30;
                        v35 = v31;
                    } else {
                        v36 = v18 - 72;
                        v37 = v18 - 68;
                        v38 = v18 - 64;
                        v32 = f32_max_x86(v22, *(float_u *)v36);
                        v30 = f32_max_x86(v20, *(float_u *)v37);
                        v31 = f32_max_x86(v21, *(float_u *)v38);
                        v33 = f32_min_x86(v23, *(float_u *)v36);
                        v34 = f32_min_x86(v24, *(float_u *)v37);
                        v35 = f32_min_x86(v25, *(float_u *)v38);
                    }
                    if (v1 == 0) {
                        v39 = *(uint64_u *)(v18 - 40);
                        *(uint64_u *)local_7c = v39;
                        v40 = *(float_u *)&local_7c[4];
                        v41 = *(float_u *)(v18 - 32);
                        v1 = 1;
                        v42 = as_f32((uint32_t)v39);
                        v43 = as_f32((uint32_t)v39);
                        v44 = v40;
                        v45 = v41;
                    } else {
                        v46 = v18 - 40;
                        v47 = v18 - 36;
                        v48 = v18 - 32;
                        v42 = f32_min_x86(v33, *(float_u *)v46);
                        v40 = f32_min_x86(v34, *(float_u *)v47);
                        v41 = f32_min_x86(v35, *(float_u *)v48);
                        v43 = f32_max_x86(v32, *(float_u *)v46);
                        v44 = f32_max_x86(v30, *(float_u *)v47);
                        v45 = f32_max_x86(v31, *(float_u *)v48);
                    }
                    if (v1 == 0) {
                        v49 = *(uint64_u *)(v18 - 8);
                        *(uint64_u *)local_7c = v49;
                        v15 = *(float_u *)&local_7c[4];
                        v16 = *(float_u *)v18;
                        v1 = 1;
                        v14 = as_f32((uint32_t)v49);
                        v11 = as_f32((uint32_t)v49);
                        v12 = v15;
                        v13 = v16;
                    } else {
                        v50 = v18 - 8;
                        v51 = v18 - 4;
                        v14 = f32_max_x86(v43, *(float_u *)v50);
                        v15 = f32_max_x86(v44, *(float_u *)v51);
                        v16 = f32_max_x86(v45, *(float_u *)v18);
                        v11 = f32_min_x86(v42, *(float_u *)v50);
                        v12 = f32_min_x86(v40, *(float_u *)v51);
                        v13 = f32_min_x86(v41, *(float_u *)v18);
                    }
                    v18 = v18 + 128;
                    v17 = v17 - 1;
                } while (v17 != 0);
                if (v10 >= v3) {
                    v4 = v14;
                    v5 = v11;
                    v6 = v15;
                    v7 = v12;
                    v8 = v16;
                    v9 = v13;
                    goto L_b63;
                }
            }
            v52 = (struct s_1408e89d0_34 *)(v2->f0x10_64 + 16 + (v10 << 5));
            v53 = v3 - v10;
            do {
                if (v1 == 0) {
                    v54 = v52->f0x0_64;
                    *(uint64_u *)local_7c = v54;
                    v12 = *(float_u *)&local_7c[4];
                    v13 = v52->f0x8_f32;
                    v1 = 1;
                    v11 = as_f32((uint32_t)v54);
                    v14 = as_f32((uint32_t)v54);
                    v15 = v12;
                    v16 = v13;
                } else {
                    v11 = f32_min_x86(v11, v52->f0x0_f32);
                    v12 = f32_min_x86(v12, v52->f0x4_f32);
                    v13 = f32_min_x86(v13, v52->f0x8_f32);
                    v14 = f32_max_x86(v14, v52->f0x0_f32);
                    v15 = f32_max_x86(v15, v52->f0x4_f32);
                    v16 = f32_max_x86(v16, v52->f0x8_f32);
                }
                v52 = (void *)v52 + 32;
                v53 = v53 - 1;
            } while (v53 != 0);
            v4 = v14;
            v5 = v11;
            v6 = v15;
            v7 = v12;
            v8 = v16;
            v9 = v13;
        L_b63:
            a1->f0x64_f32 = (v4 + v5) * 0.5f;
            a1->f0x68_f32 = (v6 + v7) * 0.5f;
            a1->f0x6c_f32 = (v8 + v9) * 0.5f;
            a1->f0x70_f32 = (v4 - v5) * 0.5f;
            a1->f0x74_f32 = (v6 - v7) * 0.5f;
            v55 = (v8 - v9) * 0.5f;
            a1->f0x78_f32 = v55;
            v56 = v55 + 1.0f;
            v57 = a1->f0x74_f32 + 1.0f;
            v58 = a1->f0x70_f32 + 1.0f;
            a1->f0x70_32 = v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v58 + v58 - 0.5f) >> 1));
            a1->f0x74_32 = v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v57 + v57 - 0.5f) >> 1));
            a1->f0x78_32 = v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v56 + v56 - 0.5f) >> 1));
            local_88 = 0;
            *(uint32_u *)local_7c = 0;
            v59 = v2->f0x18_32;
            local_80 = v59;
            if (v59 < 1) {
                v60 = NULL;
            } else {
                v61 = sub_1402d7bd0((uint32_t)v59, 0, 24);
                *(uint32_u *)local_7c = v61;
                if ((int32_t)v61 < 1) {
                    v60 = NULL;
                } else {
                    v60 = (void *)sub_140324c10(0, (uint32_t)(v61 * 3) << 3, 8) /* likely */;
                    local_88 = (uint64_t)v60;
                }
            }
            if ((int32_t)v2->f0x18_32 >= 1) {
                v62 = 0;
                v63 = v60;
                v64 = 0;
                do {
                    v65 = v2->f0x10_64 + v62;
                    *(uint128_u *)v63 = *(uint128_u *)v65;
                    local_98 = as_u32((*(float_u *)(v65 + 16) - a1->f0x64_f32) / a1->f0x70_f32);
                    local_94 = as_u32((*(float_u *)(v65 + 20) - a1->f0x68_f32) / a1->f0x74_f32);
                    local_90 = as_u32((*(float_u *)(v65 + 24) - a1->f0x6c_f32) / a1->f0x78_f32);
                    sub_14084ee60(v63 + 16, &local_98);
                    if (a1->f0x60_32 != 0) {
                        v66 = 0;
                        do {
                            v67 = v66 << 2;
                            v68 = (void *)(v65 + v67);
                            v69 = v63 + v67;
                            *(uint16_u *)(v69 + 20) = *(uint16_u *)(v68 + 28);
                            *(uint16_u *)(v69 + 22) = *(uint16_u *)(v68 + 30);
                            v70 = (uint32_t)v66 + 1;
                            v66 = v70;
                        } while (v70 < a1->f0x60_32);
                    }
                    v71 = v64 + 1;
                    v62 = v62 + 32;
                    v63 = v63 + 24;
                    v64 = v71;
                } while (v64 < (int32_t)v2->f0x18_32);
            }
            sub_1408e7490(a1, &local_88);
        } else {
            if (v3 < 4) {
                if (v3 < 1) {
                    v72 = 0.0f;
                    v73 = 0.0f;
                    v74 = 0.0f;
                    v75 = 0.0f;
                    v76 = 0.0f;
                    v77 = 0.0f;
                    goto L_b30;
                }
                v78 = 0;
                v79 = 0.0f;
                v80 = 0.0f;
                v81 = 0.0f;
                v82 = 0.0f;
                v83 = 0.0f;
                v84 = 0.0f;
            } else {
                v85 = ((uint64_t)((int64_t)v3 - 4) >> 2) + 1;
                v78 = v85 << 2;
                v82 = 0.0f;
                v86 = (void *)(v2->f0x10_64 + 132);
                v83 = 0.0f;
                v84 = 0.0f;
                v79 = 0.0f;
                v80 = 0.0f;
                v81 = 0.0f;
                do {
                    if (v1 == 0) {
                        v87 = *(uint64_u *)(v86 - 116);
                        *(uint64_u *)local_7c = v87;
                        v88 = *(float_u *)&local_7c[4];
                        v89 = *(float_u *)(v86 - 108);
                        v1 = 1;
                        v90 = as_f32((uint32_t)v87);
                        v91 = as_f32((uint32_t)v87);
                        v92 = v88;
                        v93 = v89;
                    } else {
                        v94 = v86 - 116;
                        v95 = v86 - 112;
                        v96 = v86 - 108;
                        v90 = f32_max_x86(v82, *(float_u *)v94);
                        v88 = f32_max_x86(v83, *(float_u *)v95);
                        v89 = f32_max_x86(v84, *(float_u *)v96);
                        v91 = f32_min_x86(v79, *(float_u *)v94);
                        v92 = f32_min_x86(v80, *(float_u *)v95);
                        v93 = f32_min_x86(v81, *(float_u *)v96);
                    }
                    if (v1 == 0) {
                        v97 = *(uint64_u *)(v86 - 80);
                        *(uint64_u *)local_7c = v97;
                        v98 = *(float_u *)&local_7c[4];
                        v99 = *(float_u *)(v86 - 72);
                        v1 = 1;
                        v100 = as_f32((uint32_t)v97);
                        v101 = as_f32((uint32_t)v97);
                        v102 = v98;
                        v103 = v99;
                    } else {
                        v104 = v86 - 80;
                        v105 = v86 - 76;
                        v106 = v86 - 72;
                        v100 = f32_max_x86(v90, *(float_u *)v104);
                        v98 = f32_max_x86(v88, *(float_u *)v105);
                        v99 = f32_max_x86(v89, *(float_u *)v106);
                        v101 = f32_min_x86(v91, *(float_u *)v104);
                        v102 = f32_min_x86(v92, *(float_u *)v105);
                        v103 = f32_min_x86(v93, *(float_u *)v106);
                    }
                    if (v1 == 0) {
                        v107 = *(uint64_u *)(v86 - 44);
                        *(uint64_u *)local_7c = v107;
                        v108 = *(float_u *)&local_7c[4];
                        v109 = *(float_u *)(v86 - 36);
                        v1 = 1;
                        v110 = as_f32((uint32_t)v107);
                        v111 = as_f32((uint32_t)v107);
                        v112 = v108;
                        v113 = v109;
                    } else {
                        v114 = v86 - 44;
                        v115 = v86 - 40;
                        v116 = v86 - 36;
                        v110 = f32_min_x86(v101, *(float_u *)v114);
                        v108 = f32_min_x86(v102, *(float_u *)v115);
                        v109 = f32_min_x86(v103, *(float_u *)v116);
                        v111 = f32_max_x86(v100, *(float_u *)v114);
                        v112 = f32_max_x86(v98, *(float_u *)v115);
                        v113 = f32_max_x86(v99, *(float_u *)v116);
                    }
                    if (v1 == 0) {
                        v117 = *(uint64_u *)(v86 - 8);
                        *(uint64_u *)local_7c = v117;
                        v83 = *(float_u *)&local_7c[4];
                        v84 = *(float_u *)v86;
                        v1 = 1;
                        v82 = as_f32((uint32_t)v117);
                        v79 = as_f32((uint32_t)v117);
                        v80 = v83;
                        v81 = v84;
                    } else {
                        v118 = v86 - 8;
                        v119 = v86 - 4;
                        v82 = f32_max_x86(v111, *(float_u *)v118);
                        v83 = f32_max_x86(v112, *(float_u *)v119);
                        v84 = f32_max_x86(v113, *(float_u *)v86);
                        v79 = f32_min_x86(v110, *(float_u *)v118);
                        v80 = f32_min_x86(v108, *(float_u *)v119);
                        v81 = f32_min_x86(v109, *(float_u *)v86);
                    }
                    v86 = v86 + 144;
                    v85 = v85 - 1;
                } while (v85 != 0);
                if (v78 >= v3) {
                    v72 = v82;
                    v73 = v79;
                    v74 = v83;
                    v75 = v80;
                    v76 = v84;
                    v77 = v81;
                    goto L_b30;
                }
            }
            v120 = (struct s_1408e89d0_33 *)(v2->f0x10_64 + (((v78 << 3) + 4 + v78) << 2));
            v121 = v3 - v78;
            do {
                if (v1 == 0) {
                    v122 = v120->f0x0_64;
                    *(uint64_u *)local_7c = v122;
                    v80 = *(float_u *)&local_7c[4];
                    v81 = v120->f0x8_f32;
                    v1 = 1;
                    v79 = as_f32((uint32_t)v122);
                    v82 = as_f32((uint32_t)v122);
                    v83 = v80;
                    v84 = v81;
                } else {
                    v79 = f32_min_x86(v79, v120->f0x0_f32);
                    v80 = f32_min_x86(v80, v120->f0x4_f32);
                    v81 = f32_min_x86(v81, v120->f0x8_f32);
                    v82 = f32_max_x86(v82, v120->f0x0_f32);
                    v83 = f32_max_x86(v83, v120->f0x4_f32);
                    v84 = f32_max_x86(v84, v120->f0x8_f32);
                }
                v120 = (void *)v120 + 36;
                v121 = v121 - 1;
            } while (v121 != 0);
            v72 = v82;
            v73 = v79;
            v74 = v83;
            v75 = v80;
            v76 = v84;
            v77 = v81;
        L_b30:
            a1->f0x64_f32 = (v72 + v73) * 0.5f;
            a1->f0x68_f32 = (v74 + v75) * 0.5f;
            a1->f0x6c_f32 = (v76 + v77) * 0.5f;
            a1->f0x70_f32 = (v72 - v73) * 0.5f;
            a1->f0x74_f32 = (v74 - v75) * 0.5f;
            v123 = (v76 - v77) * 0.5f;
            a1->f0x78_f32 = v123;
            v124 = v123 + 1.0f;
            v125 = a1->f0x74_f32 + 1.0f;
            v126 = a1->f0x70_f32 + 1.0f;
            a1->f0x70_32 = v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v126 + v126 - 0.5f) >> 1));
            a1->f0x74_32 = v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v125 + v125 - 0.5f) >> 1));
            a1->f0x78_32 = v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v124 + v124 - 0.5f) >> 1));
            local_88 = 0;
            *(uint32_u *)local_7c = 0;
            v127 = v2->f0x18_32;
            local_80 = v127;
            if (v127 < 1) {
                v60 = NULL;
            } else {
                v128 = (uint32_t)sub_1402d7bd0((uint32_t)v127, 0, 28);
                *(uint32_u *)local_7c = v128;
                if (v128 < 1) {
                    v60 = NULL;
                } else {
                    v60 = (void *)sub_140324c10(0, (uint32_t)(v128 * 28), 8) /* likely */;
                    local_88 = (uint64_t)v60;
                }
            }
            if ((int32_t)v2->f0x18_32 >= 1) {
                v129 = 0;
                v130 = v60;
                v131 = 0;
                do {
                    v132 = v2->f0x10_64 + v129;
                    *(uint128_u *)v130 = *(uint128_u *)v132;
                    local_98 = as_u32((*(float_u *)(v132 + 16) - a1->f0x64_f32) / a1->f0x70_f32);
                    local_94 = as_u32((*(float_u *)(v132 + 20) - a1->f0x68_f32) / a1->f0x74_f32);
                    local_90 = as_u32((*(float_u *)(v132 + 24) - a1->f0x6c_f32) / a1->f0x78_f32);
                    sub_14084ee60(v130 + 16, &local_98);
                    if (a1->f0x60_32 == 0) goto continue_b38;
                    v133 = 0;
                    do {
                        v134 = v133 << 3;
                        *(uint64_u *)(v130 + v134 + 20) = *(uint64_u *)(v132 + v134 + 28);
                        v135 = (uint32_t)v133 + 1;
                        v133 = v135;
                    } while (v135 < a1->f0x60_32);
                continue_b38:
                    v136 = v131 + 1;
                    v129 = v129 + 36;
                    v130 = v130 + 28;
                    v131 = v136;
                } while (v131 < (int32_t)v2->f0x18_32);
            }
            sub_1408e7640(a1, &local_88);
        }
        if (v60 != NULL) {
            sub_140324820(v60) /* likely */;
        }
    }
    return;
}
