/* sub_140b79e70 @ 0x140b79e70
 * 1936 bytes, 83 blocks, 479 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b79ead sub_14047d910
 *   0x140b79fba sub_140b7ad40
 *   0x140b79fe3 sub_140b82690
 *   0x140b7a07f sub_1402d7bd0
 *   0x140b7a09f sub_140324c10
 *   0x140b7a255 sub_1402d7bd0
 *   0x140b7a276 sub_140324c10
 *   0x140b7a29b sub_1402d7bd0
 *   0x140b7a2bc sub_140324c10
 *   0x140b7a2f3 sub_1402d7bd0
 *   0x140b7a314 sub_140324c10
 *   0x140b7a33a sub_1402d7bd0
 *   0x140b7a35b sub_140324c10
 *   0x140b7a380 sub_1402d7bd0
 *   0x140b7a3a1 sub_140324c10
 *   0x140b7a3c7 sub_1402d7bd0
 *   0x140b7a3e8 sub_140324c10
 *   0x140b7a40b sub_1402d7bd0
 *   0x140b7a42c sub_140324c10
 *   0x140b7a455 sub_1402d7bd0
 *   0x140b7a476 sub_140324c10
 *   0x140b7a4a6 sub_1402d7bd0
 *   0x140b7a4c7 sub_140324c10
 *   0x140b7a4ec sub_1402d7bd0
 *   0x140b7a50d sub_140324c10
 *   0x140b7a532 sub_1402d7bd0
 *   0x140b7a553 sub_140324c10
 *   0x140b7a579 sub_1402d7bd0
 *   0x140b7a59a sub_140324c10
 *   0x140b7a5ec __security_check_cookie
 * structure: 40 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x142509b70 g_142509b70 arg
 * interface:
 *   signature: void sub_140b79e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b79e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140b79e70_32 * */
    uint8_t _pad_0x48[568];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint8_t _pad_0x288[8];
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79e70_0) == 664, "");

struct s_140b79e70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79e70_1) == 16, "");

struct s_140b79e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[120];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[52];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79e70_32) == 824, "");

struct s_140b79e70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79e70_33) == 16, "");

struct s_140b79e70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79e70_34) == 648, "");

// 0x140b79e70 sub_140b79e70 (1936 bytes)
// likely: that there is no result (heuristic)
void sub_140b79e70(struct s_140b79e70_0 *a1, struct s_140b79e70_1 *a2, uint64_t a3)
{
    struct s_140b79e70_32 *v1;
    float v2, v3, v6, v7, v8, v9, v12, v15, v16, v18, v19, v20, v22, v23, v24;
    int32_t v4, v10, v14, v17, v21, v27, v29, v30, v34, v37, v40, v43, v44, v46, v48, v51, v53, v55, v56,
        v58, v63, v64, v65, v68, v69, v70, v74, v75, v76, v79, v80, v81, v84, v85, v86, v91, v92, v93,
        v96, v97, v98, v103, v104, v105, v108, v109, v110, v113, v114, v115, v118, v119, v120;
    uint32_t v5, v11, v31, v32, v36, v41, v42, v45, v47, v49, v54, v57, v62, v71, v99, v100;
    uint128_t v13;
    uint64_t v25, v26, v28, v35, v38, v52, v60, v61, v66, v67, v72, v73, v77, v78, v82, v83, v87, v88,
        v89, v90, v94, v95, v101, v102, v106, v107, v111, v112, v116, v117;
    struct s_140b79e70_33 *v33;
    struct s_140b79e70_34 *v39;
    void *v50;
    uint8_t v59;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_128[64];

    v1 = (struct s_140b79e70_32 *)a1->f0x40_64;
    local_178 = (uint64_t)a1;
    local_170 = a3;
    sub_14047d910(v1, &local_168);
    if ((int32_t)a1->f0x294_32 < 0) {
        return;
    }
    v2 = as_f32(local_130);
    v3 = as_f32(local_134);
    v4 = 0;
    do {
        v5 = a1->f0x284_32 + v4;
        if ((int32_t)a1->f0x290_32 < 0) goto continue_b9;
        v6 = (float)(int64_t)(uint64_t)v5 + 0.0f;
        v7 = as_f32(local_158) * v6;
        v8 = as_f32(local_154) * v6;
        v9 = as_f32(local_150) * v6;
        v10 = 0;
        do {
            v11 = a1->f0x280_32 + v10;
            sub_140b7ad40(v1, local_128, v11, v5);
            v12 = (float)(int64_t)(uint64_t)v11 + 0.0f;
            v13 = sub_140b82690(&g_142509b70, local_128, 0, 0);
            v14 = a2->f0x8_32;
            v15 = as_f32(local_144);
            v16 = as_f32(local_168);
            v17 = v14 + 1;
            v18 = as_f32(local_160);
            v19 = as_f32(local_148);
            v20 = (as_f32((uint32_t)v13) - 32768.0f) * 0.0078125f;
            v21 = a2->f0xc_32;
            v22 = as_f32(local_164) * v12;
            a2->f0x8_32 = v17;
            v23 = v16 * v12 + v7 + v19 * v20 + as_f32(local_138);
            v24 = v18 * v12 + v9 + as_f32(local_140) * v20 + v2;
            if (v17 <= v21) goto continue_b8;
            v25 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v21, 12);
            a2->f0xc_32 = v25;
            v26 = a2->f0x0_64;
            if (v26 != 0 || (int32_t)v25 >= 1) {
                a2->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 * 3) << 2, 8) /* likely */;
            }
        continue_b8:
            v27 = v10 + 1;
            v28 = a2->f0x0_64 + (int64_t)v14 * 12;
            *(float_u *)v28 = v23;
            *(float_u *)((void *)v28 + 4) = v22 + v8 + v15 * v20 + v3;
            *(float_u *)(v28 + 8) = v24;
            v10 = v27;
        } while (v10 <= (int32_t)a1->f0x290_32);
    continue_b9:
        v29 = a1->f0x294_32;
        v30 = v4 + 1;
        local_17c = v29;
        v4 = v30;
    } while (v4 <= v29);
    v31 = a1->f0x290_32;
    v32 = v31 + 1;
    v33 = (struct s_140b79e70_33 *)local_170;
    local_184 = v32;
    local_180 = v31;
    if (v29 < 1) {
        return;
    }
    v34 = v31;
    v35 = 0;
    v36 = v32;
    v37 = v29;
    do {
        if (v34 < 1) goto continue_b79;
        v38 = 0;
        do {
            v39 = (struct s_140b79e70_34 *)local_178;
            v40 = v1->f0x2f8_32;
            v41 = v39->f0x284_32;
            v42 = v39->f0x280_32;
            v43 = v41 - (int32_t)v35 % v40 + (uint32_t)v35;
            v44 = v42 - (int32_t)v38 % v40 + v38;
            v45 = v1->f0x330_32;
            v46 = v45 - 1;
            if (v44 > -1) {
                v47 = v44 < v46 ? v44 : v46;
            } else {
                v47 = 0;
            }
            v48 = v1->f0x334_32 - 1;
            if (v43 > -1) {
                v49 = v43 < v48 ? v43 : v48;
            } else {
                v49 = 0;
            }
            v50 = (void *)v1->f0x278_64;
            if ((*(uint8_t *)(v50 + (int32_t)(v45 * v49 + v47)) & 1) != 0) goto continue_b77;
            v51 = v42 + v38;
            if (v51 > -1) {
                v52 = (uint32_t)(v51 < v46 ? v51 : v46);
            } else {
                v52 = 0;
            }
            v53 = v41 + v35;
            if (v53 > -1) {
                v54 = v53 < v48 ? v53 : v48;
            } else {
                v54 = 0;
            }
            v55 = v33->f0x8_32;
            v56 = v55 + 1;
            v57 = (uint32_t)v35 * v36 + (uint32_t)v38;
            v58 = v33->f0xc_32;
            v59 = *(uint8_t *)(v50 + (int32_t)(v52 + v45 * v54)) & 2;
            v33->f0x8_32 = v56;
            if (v59 != 0) {
                if (v56 > v58) {
                    v60 = sub_1402d7bd0((uint32_t)v56, (uint32_t)v58, 4);
                    v33->f0xc_32 = v60;
                    v61 = v33->f0x0_64;
                    if (v61 != 0 || (int32_t)v60 >= 1) {
                        v33->f0x0_64 = sub_140324c10(v61, (uint32_t)(v60 << 2), 8) /* likely */;
                    }
                }
                v62 = v57 + 1;
                *(uint32_u *)(v33->f0x0_64 + ((int64_t)v55 << 2)) = v57;
                v63 = v33->f0x8_32;
                v64 = v33->f0xc_32;
                v65 = v63 + 1;
                v33->f0x8_32 = v65;
                if (v65 > v64) {
                    v66 = sub_1402d7bd0((uint32_t)v65, (uint32_t)v64, 4);
                    v33->f0xc_32 = v66;
                    v67 = v33->f0x0_64;
                    if (v67 != 0 || (int32_t)v66 >= 1) {
                        v33->f0x0_64 = sub_140324c10(v67, (uint32_t)(v66 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v33->f0x0_64 + ((int64_t)v63 << 2)) = v62;
                v68 = v33->f0x8_32;
                v69 = v33->f0xc_32;
                v70 = v68 + 1;
                v33->f0x8_32 = v70;
                v71 = (uint32_t)(v35 + 1) * v36 + (uint32_t)v38;
                if (v70 > v69) {
                    v72 = sub_1402d7bd0((uint32_t)v70, (uint32_t)v69, 4);
                    v33->f0xc_32 = v72;
                    v73 = v33->f0x0_64;
                    if (v73 != 0 || (int32_t)v72 >= 1) {
                        v33->f0x0_64 = sub_140324c10(v73, (uint32_t)(v72 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v33->f0x0_64 + ((int64_t)v68 << 2)) = v71;
                v74 = v33->f0x8_32;
                v75 = v33->f0xc_32;
                v76 = v74 + 1;
                v33->f0x8_32 = v76;
                if (v76 > v75) {
                    v77 = sub_1402d7bd0((uint32_t)v76, (uint32_t)v75, 4);
                    v33->f0xc_32 = v77;
                    v78 = v33->f0x0_64;
                    if (v78 != 0 || (int32_t)v77 >= 1) {
                        v33->f0x0_64 = sub_140324c10(v78, (uint32_t)(v77 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v33->f0x0_64 + ((int64_t)v74 << 2)) = v71;
                v79 = v33->f0x8_32;
                v80 = v33->f0xc_32;
                v81 = v79 + 1;
                v33->f0x8_32 = v81;
                if (v81 > v80) {
                    v82 = sub_1402d7bd0((uint32_t)v81, (uint32_t)v80, 4);
                    v33->f0xc_32 = v82;
                    v83 = v33->f0x0_64;
                    if (v83 != 0 || (int32_t)v82 >= 1) {
                        v33->f0x0_64 = sub_140324c10(v83, (uint32_t)(v82 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v33->f0x0_64 + ((int64_t)v79 << 2)) = v62;
                v84 = v33->f0x8_32;
                v85 = v33->f0xc_32;
                v86 = v84 + 1;
                v33->f0x8_32 = v86;
                if (v86 > v85) {
                    v87 = sub_1402d7bd0((uint32_t)v86, (uint32_t)v85, 4);
                    v33->f0xc_32 = v87;
                    v88 = v33->f0x0_64;
                    if (v88 != 0 || (int32_t)v87 >= 1) {
                        v33->f0x0_64 = sub_140324c10(v88, (uint32_t)(v87 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v33->f0x0_64 + ((int64_t)v84 << 2)) = v71 + 1;
            } else {
                if (v56 > v58) {
                    v89 = sub_1402d7bd0((uint32_t)v56, (uint32_t)v58, 4);
                    v33->f0xc_32 = v89;
                    v90 = v33->f0x0_64;
                    if (v90 != 0 || (int32_t)v89 >= 1) {
                        v33->f0x0_64 = sub_140324c10(v90, (uint32_t)(v89 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v33->f0x0_64 + ((int64_t)v55 << 2)) = v57;
                v91 = v33->f0x8_32;
                v92 = v33->f0xc_32;
                v93 = v91 + 1;
                v33->f0x8_32 = v93;
                if (v93 > v92) {
                    v94 = sub_1402d7bd0((uint32_t)v93, (uint32_t)v92, 4);
                    v33->f0xc_32 = v94;
                    v95 = v33->f0x0_64;
                    if (v95 != 0 || (int32_t)v94 >= 1) {
                        v33->f0x0_64 = sub_140324c10(v95, (uint32_t)(v94 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v33->f0x0_64 + ((int64_t)v91 << 2)) = v57 + 1;
                v96 = v33->f0x8_32;
                v97 = v33->f0xc_32;
                v98 = v96 + 1;
                v33->f0x8_32 = v98;
                v99 = v36 * (uint32_t)(v35 + 1) + (uint32_t)v38;
                v100 = v99 + 1;
                if (v98 > v97) {
                    v101 = sub_1402d7bd0((uint32_t)v98, (uint32_t)v97, 4);
                    v33->f0xc_32 = v101;
                    v102 = v33->f0x0_64;
                    if (v102 != 0 || (int32_t)v101 >= 1) {
                        v33->f0x0_64 = sub_140324c10(v102, (uint32_t)(v101 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v33->f0x0_64 + ((int64_t)v96 << 2)) = v100;
                v103 = v33->f0x8_32;
                v104 = v33->f0xc_32;
                v105 = v103 + 1;
                v33->f0x8_32 = v105;
                if (v105 > v104) {
                    v106 = sub_1402d7bd0((uint32_t)v105, (uint32_t)v104, 4);
                    v33->f0xc_32 = v106;
                    v107 = v33->f0x0_64;
                    if (v107 != 0 || (int32_t)v106 >= 1) {
                        v33->f0x0_64 = sub_140324c10(v107, (uint32_t)(v106 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v33->f0x0_64 + ((int64_t)v103 << 2)) = v57;
                v108 = v33->f0x8_32;
                v109 = v33->f0xc_32;
                v110 = v108 + 1;
                v33->f0x8_32 = v110;
                if (v110 > v109) {
                    v111 = sub_1402d7bd0((uint32_t)v110, (uint32_t)v109, 4);
                    v33->f0xc_32 = v111;
                    v112 = v33->f0x0_64;
                    if (v112 != 0 || (int32_t)v111 >= 1) {
                        v33->f0x0_64 = sub_140324c10(v112, (uint32_t)(v111 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v33->f0x0_64 + ((int64_t)v108 << 2)) = v100;
                v113 = v33->f0x8_32;
                v114 = v33->f0xc_32;
                v115 = v113 + 1;
                v33->f0x8_32 = v115;
                if (v115 > v114) {
                    v116 = sub_1402d7bd0((uint32_t)v115, (uint32_t)v114, 4);
                    v33->f0xc_32 = v116;
                    v117 = v33->f0x0_64;
                    if (v117 != 0 || (int32_t)v116 >= 1) {
                        v33->f0x0_64 = sub_140324c10(v117, (uint32_t)(v116 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v33->f0x0_64 + ((int64_t)v113 << 2)) = v99;
                v36 = local_184;
            }
        continue_b77:
            v118 = local_180;
            v119 = (uint32_t)v38 + 1;
            v38 = (uint32_t)v119;
        } while (v119 < v118);
        v37 = local_17c;
        v34 = v118;
    continue_b79:
        v120 = (uint32_t)v35 + 1;
        v35 = (uint32_t)v120;
    } while (v120 < v37);
    return;
}
