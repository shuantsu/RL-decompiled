/* sub_14090efb0 @ 0x14090efb0
 * 3656 bytes, 179 blocks, 907 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090efee GetOutermost
 *   0x14090f024 sub_140900230
 *   0x14090f047 sub_1402d7bd0
 *   0x14090f067 sub_140324c10
 *   0x14090f084 memset (import)
 *   0x14090f11c sub_1402d7bd0
 *   0x14090f143 sub_140324c10
 *   0x14090f1d4 sub_1402d7bd0
 *   0x14090f1fb sub_140324c10
 *   0x14090f276 sub_1403ad960
 *   0x14090f29c sub_1403963c0
 *   0x14090f2b3 sub_140324820
 *   0x14090f2fb sub_140906ef0
 *   0x14090f336 sub_1402d7bd0
 *   0x14090f355 sub_140324c10
 *   0x14090f3d3 sub_140906ef0
 *   0x14090f458 sub_140906ef0
 *   0x14090f484 sub_1402d7bd0
 *   0x14090f4a9 sub_140324c10
 *   0x14090f5bb sub_1402d7bd0
 *   0x14090f5df sub_140324c10
 *   0x14090f7ab sub_1402d7bd0
 *   0x14090f7cf sub_140324c10
 *   0x14090f867 sub_1402d7bd0
 *   0x14090f888 sub_140324c10
 *   0x14090fa2e (indirect)
 *   0x14090fa4a (indirect)
 *   0x14090fa5b (indirect)
 *   0x14090fa71 (indirect)
 *   0x14090fb40 sub_1402d7bd0
 *   0x14090fb63 sub_140324c10
 *   0x14090fca7 (indirect)
 *   0x14090fcc4 sub_1408f8ce0
 *   0x14090fce9 sub_1403c4d50
 *   0x14090fd12 sub_1403963c0
 *   0x14090fd29 sub_140324820
 *   0x14090fd45 sub_140324820
 *   0x14090fd60 sub_140324820
 *   0x14090fd7b sub_140324820
 *   0x14090fdc1 sub_140324820
 * structure: 99 ifs, 0 switches, 21 loops, 13 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141ce1020 u"Building per-poly collision kDOP trees for '%s'"
 *   0x141ce1080 u"--- Bone: %s  Tris: %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ff9f0 g_1424ff9f0 read 16
 *   0x1424ffa00 g_1424ffa00 read 16
 *   0x1424ffa10 g_1424ffa10 read 16
 *   0x1424ffa20 g_1424ffa20 read 16
 *   0x1424ffa30 g_1424ffa30 read 16
 * interface:
 *   signature: i64@rax sub_14090efb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14090efb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[16];
    uint64_t f0x148_64; /* pointer */
    uint8_t _pad_0x150[128];
    uint64_t f0x1d0_64; /* pointer */
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint64_t f0x1e0_64; /* pointer */
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[4];
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_0) == 512, "");

struct s_14090efb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_32) == 297, "");

struct s_14090efb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[40];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[123];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_33) == 204, "");

struct s_14090efb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_34) == 8, "");

struct s_14090efb0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_35) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14090efb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_36) == 476, "");

struct s_14090efb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_37) == 208, "");

struct s_14090efb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_38) == 28, "");

struct s_14090efb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint8_t f0x200_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_39) == 513, "");

struct s_14090efb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_40) == 80, "");

struct s_14090efb0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_41) == 80, "");

struct s_14090efb0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_42) == 80, "");

struct s_14090efb0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_43) == 72, "");

struct s_14090efb0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_44) == 472, "");

struct s_14090efb0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090efb0_45) == 12, "");

// 0x14090efb0 sub_14090efb0 (3656 bytes)
// likely: the result (heuristic)
uint64_t sub_14090efb0(struct s_14090efb0_0 *a1)
{
    struct s_14090efb0_32 *v1;
    int32_t v2, v3, v4, v5, v11, v14, v17, v21, v24, v26, v30, v33, v34, v39, v42, v43, v46, v53, v56,
        v61, v62, v64, v67, v77, v80, v83, v85, v88, v103, v106, v107, v109, v110, v117, v130, v146, v149,
        v150, v152, v153, v155, v168, v175;
    uint64_t v6, v7, v10, v15, v18, v19, v22, v27, v28, v31, v36, v37, v38, v40, v41, v44, v47, v48, v50,
        v58, v63, v65, v69, v73, v75, v76, v81, v87, v89, v90, v92, v95, v98, v101, v104, v112, v113,
        v114, v115, v129, v133, v135, v138, v140, v141, v156, v172, v173, v174, v176;
    struct s_14090efb0_33 *v8;
    struct s_14090efb0_34 *v9;
    uint32_t v12, v20, v29, v45, v60, v70, v71, v82, v86, v105, v145, v151, v170;
    void *v13, *v16, *v23, *v25, *v32, *v52, *v55, *v57, *v59, *v68, *v72, *v74, *v79, *v84, *v93, *v96,
        *v99, *v102, *v116, *v118, *v131, *v134, *v136, *v137, *v139, *v143, *v144, *v147, *v154, *v157,
        *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v165, *v169;
    struct s_14090efb0_35 *v35;
    struct s_14090efb0_36 *v49;
    bool v51, v142;
    struct s_14090efb0_37 *v54;
    struct s_14090efb0_38 *v66;
    uint16_t v78, v91, v94, v97, v100;
    struct s_14090efb0_40 *v108;
    int64_t v111, v148;
    uint128_t v119, v120, v121, v122, v123, v124, v125, v126, v127, v128;
    struct s_14090efb0_42 *v132;
    float v166, v167;
    struct s_14090efb0_45 *v171;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_14090efb0_32 *)GetOutermost(a1);
    if ((v1->f0x128_8 & 8) != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14090efb0_32 *)a1->f0x130_64;
    if (*(uint8_t *)(*(uint64_u *)v1 + 68) != 2) {
        return (uint64_t)v1;
    }
    local_d0 = (uint64_t)&a1->f0x1f0_64;
    sub_140900230((void *)a1 + 496, 0);
    v2 = a1->f0x1d8_32;
    v3 = a1->f0x1f8_32;
    v4 = v3 + v2;
    a1->f0x1f8_32 = v4;
    v5 = a1->f0x1fc_32;
    if (v4 > v5) {
        v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 80);
        a1->f0x1fc_32 = v6;
        v7 = a1->f0x1f0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a1->f0x1f0_64 = sub_140324c10(v7, (uint32_t)(v6 * 5) << 4, 8) /* likely */;
        }
    }
    memset((int64_t)v3 * 80 + a1->f0x1f0_64, 0, (int64_t)v2 * 80) /* likely */;
    v8 = *(ptr_u *)a1->f0x130_64;
    local_148 = (uint64_t)v8;
    local_128 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_f4 = 0;
    *(uint32_u *)shadow_1 = 0;
    if ((int32_t)v8->f0x18_32 < 1) {
        v9 = (void *)a1 + 496;
        v1 = NULL;
    } else {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = NULL;
        v14 = 0;
        do {
            v15 = v10 + v8->f0x10_64;
            v16 = (void *)(v15 + 56);
            if (*(int32_u *)v16 >= 1) {
                v17 = 0;
                do {
                    v18 = (*(uint32_u *)v15 + v17) * v8->f0xc8_32 + v8->f0xc0_64;
                    v19 = *(uint64_u *)(v18 + 16);
                    v20 = *(uint32_u *)(v18 + 24);
                    v21 = v11 + 1;
                    local_f8 = v21;
                    if (v21 <= (int32_t)v12) goto continue_b14;
                    v22 = sub_1402d7bd0((uint32_t)v21, v12, 12);
                    local_f4 = v22;
                    v13 = (void *)local_128;
                    if (v13 != NULL || (int32_t)v22 >= 1) {
                        v13 = (void *)sub_140324c10(v13, (uint32_t)(v22 * 3) << 2, 8) /* likely */;
                        local_128 = (uint64_t)v13;
                        local_100 = (uint64_t)v13;
                    }
                    v8 = (struct s_14090efb0_33 *)local_148;
                    v12 = v22;
                continue_b14:
                    v23 = v13 + (int64_t)v11 * 12;
                    *(uint64_u *)v23 = v19;
                    *(uint32_u *)(v23 + 8) = v20;
                    v24 = v17 + 1;
                    v17 = v24;
                    v11 = v21;
                } while (v17 < *(int32_u *)v16);
                v11 = v21;
                v14 = *(uint32_u *)shadow_1;
            }
            v25 = (void *)(v15 + 60);
            if (*(int32_u *)v25 < 1) goto continue_b24;
            v26 = 0;
            do {
                v27 = (*(uint32_u *)v15 + v26 + *(uint32_u *)v16) * v8->f0xc8_32 + v8->f0xc0_64;
                v28 = *(uint64_u *)(v27 + 16);
                v29 = *(uint32_u *)(v27 + 24);
                v30 = v11 + 1;
                local_f8 = v30;
                if (v30 <= (int32_t)v12) goto continue_b22;
                v31 = sub_1402d7bd0((uint32_t)v30, v12, 12);
                local_f4 = v31;
                v13 = (void *)local_128;
                if (v13 != NULL || (int32_t)v31 >= 1) {
                    v13 = (void *)sub_140324c10(v13, (uint32_t)(v31 * 3) << 2, 8) /* likely */;
                    local_128 = (uint64_t)v13;
                    local_100 = (uint64_t)v13;
                }
                v8 = (struct s_14090efb0_33 *)local_148;
                v12 = v31;
            continue_b22:
                v32 = v13 + (int64_t)v11 * 12;
                *(uint64_u *)v32 = v28;
                *(uint32_u *)(v32 + 8) = v29;
                v33 = v26 + 1;
                v26 = v33;
                v11 = v30;
            } while (v26 < *(int32_u *)v25);
            v14 = *(uint32_u *)shadow_1;
            v11 = v30;
        continue_b24:
            v34 = v14 + 1;
            *(uint32_u *)shadow_1 = v34;
            v10 = v10 + 72;
            v14 = v34;
        } while (v14 < (int32_t)v8->f0x18_32);
        a1 = (struct s_14090efb0_0 *)shadow_0;
        v9 = (struct s_14090efb0_34 *)local_d0;
        v1 = (struct s_14090efb0_32 *)(uint64_t)(uint32_t)v34;
    }
    if ((int32_t)a1->f0x1d8_32 >= 1) {
        v35 = (struct s_14090efb0_35 *)sub_1403ad960(a1, &local_f0, 0);
        if (v35->f0x8_32 == 0) {
            v36 = (uint64_t)&g_141a682c0;
        } else {
            v36 = v35->f0x0_64;
        }
        v1 = (struct s_14090efb0_32 *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Building per-poly collision kDOP trees for '%s'", v36) /* likely */;
        local_e8 = 0;
        v37 = local_f0;
        if (v37 != 0) {
            v1 = (struct s_14090efb0_32 *)sub_140324820(v37) /* likely */;
        }
    }
    shadow_3 = 0;
    if ((int32_t)a1->f0x1d8_32 >= 1) {
        local_c8 = 0;
        v38 = 0;
        v39 = 0;
        do {
            local_d8 = v9->f0x0_64 + v38;
            v1 = (struct s_14090efb0_32 *)sub_140906ef0(a1, *(uint64_u *)(a1->f0x1d0_64 + ((int64_t)v39 << 3)));
            *(uint32_u *)shadow_1 = (uint32_t)(uint64_t)v1;
            if ((uint32_t)(uint64_t)v1 == -1) goto continue_b171;
            local_108 = 0;
            local_158 = 0;
            *(uint64_u *)local_150 = 1;
            v40 = sub_1402d7bd0(1, 0, 4);
            *(uint32_u *)&local_150[4] = v40;
            if ((int32_t)v40 < 1) {
                v41 = 0;
            } else {
                v41 = sub_140324c10(0, (uint32_t)(v40 << 2), 8) /* likely */;
                local_108 = v41;
                local_158 = v41;
            }
            *(uint32_u *)v41 = (uint32_t)(uint64_t)v1;
            if ((int32_t)a1->f0x1e8_32 < 1) {
                v42 = (uint32_t)(uint64_t)v1;
                v43 = 1;
            } else {
                v44 = 0;
                v45 = v40;
                v46 = 0;
                do {
                    v47 = *(uint64_u *)(a1->f0x1e0_64 + v44);
                    v48 = a1->f0x1d0_64;
                    v49 = (struct s_14090efb0_36 *)shadow_0;
                    v50 = v48 + ((int64_t)(int32_t)v49->f0x1d8_32 << 3);
                    v51 = v48 >= v50;
                    if (!v51) {
                        v52 = (void *)v48;
                        do {
                            if (*(uint64_u *)v52 == v47) {
                                if ((uint32_t)(((uint64_t)v52 - v48) >> 3) != -1) goto L_14090f4bc;
                                break;
                            }
                            v52 = v52 + 8;
                        } while ((uint64_t)v52 < v50);
                    }
                    v53 = (uint32_t)sub_140906ef0(v49, v47);
                    if (v53 != -1) {
                        v54 = (struct s_14090efb0_37 *)shadow_0;
                        v55 = (void *)v54->f0xc8_64;
                        v56 = *(uint32_u *)(v55 + (int64_t)v53 * 80 + 64);
                        for (;;) {
                            v57 = v55 + (int64_t)v56 * 80;
                            v58 = *(uint64_u *)v57;
                            if (!v51) {
                                v59 = (void *)v48;
                                do {
                                    if (*(uint64_u *)v59 != v58) goto continue_14090f41b;
                                    if ((uint32_t)(((uint64_t)v59 - v48) >> 3) == -1) break;
                                    if ((uint32_t)v56 != *(uint32_u *)shadow_1) goto L_14090f4bc;
                                    v60 = (uint32_t)sub_140906ef0(v54, v47);
                                    if (v60 == -1) goto L_14090f4bc;
                                    v61 = *(uint32_u *)local_150;
                                    v62 = v61 + 1;
                                    *(uint32_u *)local_150 = v62;
                                    if (v62 > (int32_t)v45) {
                                        v63 = sub_1402d7bd0((uint32_t)v62, v45, 4);
                                        v45 = v63;
                                        *(uint32_u *)&local_150[4] = v63;
                                        if (v41 != 0 || (int32_t)v63 >= 1) {
                                            v41 = sub_140324c10(v41, (uint32_t)(v63 << 2), 8) /* likely */;
                                            local_158 = v41;
                                        }
                                    }
                                    *(uint32_u *)(v41 + ((int64_t)v61 << 2)) = v60;
                                    v43 = v62;
                                    goto continue_b60;
                                continue_14090f41b:
                                    v59 = v59 + 8;
                                } while ((uint64_t)v59 < v50);
                            }
                            if (v56 == 0) break;
                            v56 = *(uint32_u *)(v57 + 64);
                        }
                    }
                L_14090f4bc:
                    v43 = *(uint32_u *)local_150;
                continue_b60:
                    v64 = v46 + 1;
                    a1 = (struct s_14090efb0_0 *)shadow_0;
                    v44 = v44 + 8;
                    v46 = v64;
                } while (v46 < (int32_t)a1->f0x1e8_32);
                local_108 = v41;
                v42 = *(uint32_u *)shadow_1;
            }
            v65 = ((int64_t)v42 << 5) + a1->f0x148_64;
            local_a8 = v65;
            local_118 = 0;
            *(uint32_u *)local_110 = 0;
            *(uint32_u *)&local_110[4] = 0;
            *(uint32_u *)shadow_1 = 0;
            local_120 = 0;
            v66 = (struct s_14090efb0_38 *)local_148;
            if ((int32_t)v66->f0x18_32 < 1) {
                v67 = 0;
                v68 = NULL;
            } else {
                v69 = 0;
                v67 = 0;
                v70 = 0;
                v68 = NULL;
                v71 = 0;
                do {
                    v72 = (void *)v66->f0x10_64;
                    shadow_2 = 0;
                    v73 = v69 + (uint64_t)v72;
                    v74 = (void *)(v73 + 16);
                    if (*(int32_u *)v74 >= 1) {
                        v75 = v41 + ((int64_t)v43 << 2);
                        local_e0 = 0;
                        v76 = 0;
                        v77 = 0;
                        do {
                            v78 = *(uint16_u *)(*(uint64_u *)(v73 + 40) + ((uint64_t)*(uint8_t *)(v76 + *(uint64_u *)(v73 + 8) + 60) << 1));
                            if (v41 >= v75) goto continue_b77;
                            v79 = (void *)v41;
                            while (*(uint32_u *)v79 != v78) {
                                v79 = v79 + 4;
                                if ((uint64_t)v79 >= v75) goto continue_b77;
                            }
                            if ((uint32_t)(((uint64_t)v79 - v41) >> 2) == -1) goto continue_b77;
                            local_140 = v67;
                            v80 = v67 + 1;
                            *(uint32_u *)local_110 = v80;
                            if (v80 > (int32_t)v70) {
                                v81 = sub_1402d7bd0((uint32_t)v80, v70, 4);
                                *(uint32_u *)&local_110[4] = v81;
                                if (v68 != NULL || (int32_t)v81 >= 1) {
                                    v68 = (void *)sub_140324c10(v68, (uint32_t)(v81 << 2), 8) /* likely */;
                                    local_118 = (uint64_t)v68;
                                }
                                v77 = shadow_2;
                                v76 = local_e0;
                                v70 = v81;
                            }
                            *(uint32_u *)(v68 + ((int64_t)(int32_t)local_140 << 2)) = *(uint32_u *)shadow_1;
                            v67 = v80;
                        continue_b77:
                            v82 = *(uint32_u *)shadow_1 + 1;
                            *(uint32_u *)shadow_1 = v82;
                            v83 = v77 + 1;
                            shadow_2 = v83;
                            v76 = v76 + 64;
                            local_e0 = v76;
                            v77 = v83;
                        } while (v77 < *(int32_u *)v74);
                        v71 = v82;
                    }
                    v84 = (void *)(v73 + 32);
                    v85 = *(uint32_u *)v84;
                    if ((*(uint8_t *)(shadow_0 + 512) & 1) == 0) {
                        v86 = v71 + v85;
                        *(uint32_u *)shadow_1 = v86;
                        v71 = v86;
                    } else {
                        shadow_2 = 0;
                        if (v85 < 1) goto continue_b118;
                        v87 = 0;
                        v88 = 0;
                        do {
                            v89 = v87 + *(uint64_u *)(v73 + 24);
                            if (*(uint8_t *)(v89 + 64) == 0) {
                                v90 = *(uint32_u *)local_150;
                            } else {
                                v91 = *(uint16_u *)(*(uint64_u *)(v73 + 40) + ((uint64_t)*(uint8_t *)(v89 + 60) << 1));
                                v90 = *(int32_u *)local_150;
                                v92 = v41 + (v90 << 2);
                                if (v41 < v92) {
                                    v93 = (void *)v41;
                                    while (*(uint32_u *)v93 != v91) {
                                        v93 = v93 + 4;
                                        if ((uint64_t)v93 >= v92) goto L_b91;
                                    }
                                    if ((uint32_t)(((uint64_t)v93 - v41) >> 2) != -1) goto L_14090f78b;
                                }
                            }
                        L_b91:
                            if (*(uint8_t *)(v89 + 65) != 0) {
                                v94 = *(uint16_u *)(*(uint64_u *)(v73 + 40) + ((uint64_t)*(uint8_t *)(v89 + 61) << 1));
                                v95 = v41 + ((int64_t)(int32_t)v90 << 2);
                                v96 = (void *)v41;
                                while ((uint64_t)v96 < v95) {
                                    if (*(uint32_u *)v96 == v94) {
                                        if ((uint32_t)(((uint64_t)v96 - v41) >> 2) != -1) goto L_14090f78b;
                                        break;
                                    }
                                    v96 = v96 + 4;
                                }
                            }
                            if (*(uint8_t *)(v89 + 66) != 0) {
                                v97 = *(uint16_u *)(*(uint64_u *)(v73 + 40) + ((uint64_t)*(uint8_t *)(v89 + 62) << 1));
                                v98 = v41 + ((int64_t)(int32_t)v90 << 2);
                                v99 = (void *)v41;
                                while ((uint64_t)v99 < v98) {
                                    if (*(uint32_u *)v99 == v97) {
                                        if ((uint32_t)(((uint64_t)v99 - v41) >> 2) != -1) goto L_14090f78b;
                                        break;
                                    }
                                    v99 = v99 + 4;
                                }
                            }
                            if (*(uint8_t *)(v89 + 67) == 0) goto continue_b115;
                            v100 = *(uint16_u *)(*(uint64_u *)(v73 + 40) + ((uint64_t)*(uint8_t *)(v89 + 63) << 1));
                            v101 = v41 + ((int64_t)(int32_t)v90 << 2);
                            if (v41 >= v101) goto continue_b115;
                            v102 = (void *)v41;
                            while (*(uint32_u *)v102 != v100) {
                                v102 = v102 + 4;
                                if ((uint64_t)v102 >= v101) goto continue_b115;
                            }
                            if ((uint32_t)(((uint64_t)v102 - v41) >> 2) == -1) goto continue_b115;
                        L_14090f78b:
                            local_140 = v67;
                            v103 = v67 + 1;
                            *(uint32_u *)local_110 = v103;
                            if (v103 > (int32_t)v70) {
                                v104 = sub_1402d7bd0((uint32_t)v103, v70, 4);
                                *(uint32_u *)&local_110[4] = v104;
                                if (v68 != NULL || (int32_t)v104 >= 1) {
                                    v68 = (void *)sub_140324c10(v68, (uint32_t)(v104 << 2), 8) /* likely */;
                                    local_118 = (uint64_t)v68;
                                }
                                v88 = shadow_2;
                                v70 = v104;
                            }
                            *(uint32_u *)(v68 + ((int64_t)(int32_t)local_140 << 2)) = *(uint32_u *)shadow_1;
                            v67 = v103;
                        continue_b115:
                            v105 = *(uint32_u *)shadow_1 + 1;
                            *(uint32_u *)shadow_1 = v105;
                            v106 = v88 + 1;
                            shadow_2 = v106;
                            v87 = v87 + 68;
                            v88 = v106;
                        } while (v88 < *(int32_u *)v84);
                        v71 = v105;
                    }
                continue_b118:
                    v107 = local_120 + 1;
                    local_120 = v107;
                    v66 = (struct s_14090efb0_38 *)local_148;
                    v69 = v69 + 72;
                    v43 = *(uint32_u *)local_150;
                } while (v107 < (int32_t)v66->f0x18_32);
                v65 = local_a8;
            }
            v108 = (struct s_14090efb0_40 *)local_d8;
            v109 = v108->f0x48_32 + v67;
            v108->f0x48_32 = v109;
            v110 = v108->f0x4c_32;
            if (v109 <= v110) {
                v111 = (uint32_t)v110;
                v112 = 0;
            } else {
                v113 = sub_1402d7bd0((uint32_t)v109, (uint32_t)v110, 12);
                v108->f0x4c_32 = v113;
                v114 = v108->f0x40_64;
                if (v114 != 0 || (int32_t)v113 >= 1) {
                    v108->f0x40_64 = sub_140324c10(v114, (uint32_t)(v113 * 3) << 2, 8) /* likely */;
                    v111 = __clobbered_rdx;
                    v112 = __clobbered_r8;
                } else {
                    v111 = __clobbered_rdx;
                    v112 = 12;
                }
            }
            if (v67 < 1) {
                v115 = 0;
            } else {
                *(uint32_u *)&local_b8[12] = 0x3f800000;
                v116 = (void *)local_128;
                v112 = 0;
                v111 = 0;
                v117 = 0;
                do {
                    v118 = v116 + (int64_t)*(int32_u *)(v68 + v112) * 12;
                    v119 = *(uint128_u *)(v65 + 16);
                    v120 = *(uint128_u *)v65;
                    v121 = v_fmul32x4(v120, *(uint128_u *)&g_1424ffa30);
                    v122 = insert128(*(uint128_u *)local_b8, *(uint32_u *)v118, 0, 32);
                    v123 = insert128(v_shuffle32x4(v122, v122, 1, 0, 6, 7), *(uint32_u *)(v118 + 4), 0, 32);
                    v124 = insert128(v_shuffle32x4(v123, v123, 2, 1, 4, 7), *(uint32_u *)(v118 + 8), 0, 32);
                    v125 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
                    *(uint128_u *)local_b8 = v125;
                    v126 = v_fmul32x4(v_shuffle32x4(v119, v119, 3, 3, 7, 7), v125 & *(uint128_u *)&g_1424ff9f0);
                    v127 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v120, v120, 3, 3, 7, 7), v126), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 4, 4), v_shuffle32x4(v126, v126, 3, 2, 5, 4)), *(uint128_u *)&g_1424ffa20)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_shuffle32x4(v126, v126, 2, 3, 4, 5)), *(uint128_u *)&g_1424ffa10)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_shuffle32x4(v126, v126, 1, 0, 7, 6)), *(uint128_u *)&g_1424ffa00));
                    v128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v127, v127, 3, 3, 7, 7), v121), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 4, 4), v_shuffle32x4(v121, v121, 3, 2, 5, 4)), *(uint128_u *)&g_1424ffa20)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_shuffle32x4(v121, v121, 2, 3, 4, 5)), *(uint128_u *)&g_1424ffa10)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_shuffle32x4(v121, v121, 1, 0, 7, 6)), *(uint128_u *)&g_1424ffa00)), v119);
                    v129 = v111 + v108->f0x40_64;
                    *(uint32_u *)v129 = v128;
                    *(uint32_u *)(v129 + 4) = v_shuffle32x4(v128, v128, 1, 1, 5, 5);
                    *(uint32_u *)(v129 + 8) = v_shuffle32x4(v128, v128, 2, 2, 6, 6);
                    v130 = v117 + 1;
                    v112 = v112 + 4;
                    v111 = v111 + 12;
                    v117 = v130;
                } while (v117 < v67);
                v115 = (uint32_t)v130;
                v41 = local_108;
            }
            local_138 = 0;
            *(uint64_u *)local_130 = 0;
            v131 = *(ptr_u *)(local_148 + 72);
            if ((int32_t)VCALL(v131, 12)(v131, v111, v112, v115) /* likely */ >= 1) {
                v132 = (struct s_14090efb0_42 *)local_148;
                v133 = 0;
                for (;;) {
                    v134 = (void *)v132->f0x48_64;
                    v135 = VCALL(v134, 14)(v134, (uint32_t)v133) /* likely */;
                    v136 = (void *)v132->f0x48_64;
                    *(uint32_u *)shadow_1 = (uint32_t)VCALL(v136, 14)(v136, (uint32_t)(v133 + 1)) /* likely */;
                    v137 = (void *)v132->f0x48_64;
                    v138 = VCALL(v137, 14)(v137, (uint32_t)(v133 + 2)) /* likely */;
                    v139 = (void *)(uint64_t)(uint32_t)v138;
                    v140 = (uint16_t)v135;
                    v141 = (uint64_t)v68 + ((int64_t)v67 << 2);
                    v142 = (uint64_t)v68 >= v141;
                    if (!v142) {
                        v143 = v68;
                        do {
                            if (*(uint32_u *)v143 == (uint16_t)v135) {
                                v144 = v68;
                                v145 = *(uint16_u *)shadow_1;
                                v146 = (int64_t)((uint64_t)v143 - (uint64_t)v68) >> 2;
                                goto L_b136;
                            }
                            v143 = v143 + 4;
                        } while ((uint64_t)v143 < v141);
                    }
                    v145 = *(uint16_u *)shadow_1;
                    if (v142) {
                        v146 = 0xffffffff;
                    } else {
                        v144 = v68;
                        v146 = 0xffffffff;
                        do {
                        L_b136:
                            if (*(uint32_u *)v144 == v145) {
                                v147 = v68;
                                v148 = (uint16_t)v138;
                                v149 = (int64_t)((uint64_t)v144 - (uint64_t)v68) >> 2;
                                goto L_b140;
                            }
                            v144 = v144 + 4;
                        } while ((uint64_t)v144 < v141);
                    }
                    v148 = (uint16_t)v138;
                    if (v142) {
                        v149 = 0xffffffff;
                    } else {
                        v147 = v68;
                        v149 = 0xffffffff;
                        do {
                        L_b140:
                            if (*(uint32_u *)v147 == (uint32_t)v148) {
                                v150 = (int64_t)((uint64_t)v147 - (uint64_t)v68) >> 2;
                                goto L_b143;
                            }
                            v147 = v147 + 4;
                        } while ((uint64_t)v147 < v141);
                    }
                    v150 = 0xffffffff;
                L_b143:
                    if (v146 != -1) {
                        if (v149 != -1) {
                            if (v150 != -1) {
                                v151 = *(uint32_u *)local_130;
                                *(uint32_u *)shadow_1 = v151;
                                v152 = v151 + 1;
                                *(uint32_u *)local_130 = v152;
                                v153 = *(uint32_u *)&local_130[4];
                                if (v152 <= v153) {
                                    v154 = (void *)local_138;
                                    v148 = (uint32_t)v153;
                                } else {
                                    v155 = (uint32_t)sub_1402d7bd0((uint32_t)v152, (uint32_t)v153, 56);
                                    *(uint32_u *)&local_130[4] = v155;
                                    v154 = (void *)local_138;
                                    if (v154 != NULL || v155 >= 1) {
                                        v154 = (void *)sub_140324c10(v154, (uint32_t)(v155 * 56), 8) /* likely */;
                                        local_138 = (uint64_t)v154;
                                        v148 = __clobbered_rdx;
                                        v140 = __clobbered_r8;
                                    } else {
                                        v148 = __clobbered_rdx;
                                        v140 = 56;
                                    }
                                }
                                v139 = v154 + (int64_t)*(int32_u *)shadow_1 * 56;
                                if (v139 != NULL) {
                                    v140 = *(uint64_u *)(local_d8 + 64);
                                    v156 = v150;
                                    *(uint16_u *)v139 = v146;
                                    *(uint16_u *)(v139 + 2) = v149;
                                    *(uint16_u *)(v139 + 4) = v150;
                                    *(uint16_u *)(v139 + 6) = 0;
                                    v157 = (void *)(v140 + (int64_t)v146 * 12);
                                    v158 = v139 + 20;
                                    *(uint64_u *)v158 = *(uint64_u *)v157;
                                    v159 = v139 + 28;
                                    *(uint32_u *)v159 = *(uint32_u *)(v157 + 8);
                                    v160 = (void *)(v140 + (int64_t)v149 * 12);
                                    v161 = v139 + 32;
                                    *(uint64_u *)v161 = *(uint64_u *)v160;
                                    v162 = v139 + 40;
                                    *(uint32_u *)v162 = *(uint32_u *)(v160 + 8);
                                    v163 = (void *)(v140 + v156 * 12);
                                    v164 = v139 + 44;
                                    *(uint64_u *)v164 = *(uint64_u *)v163;
                                    v165 = v139 + 52;
                                    *(uint32_u *)v165 = *(uint32_u *)(v163 + 8);
                                    v166 = (*(float_u *)v162 + *(float_u *)v159 + *(float_u *)v165) * 0.33333334f;
                                    v167 = (*(float_u *)(v139 + 36) + *(float_u *)(v139 + 24) + *(float_u *)(v139 + 48)) * 0.33333334f;
                                    *(float_u *)(v139 + 8) = (*(float_u *)v161 + *(float_u *)v158 + *(float_u *)v164) * 0.33333334f;
                                    *(float_u *)(v139 + 12) = v167;
                                    *(float_u *)(v139 + 16) = v166;
                                    v148 = v156 * 3;
                                    goto continue_b157;
                                }
                            }
                        }
                    }
                continue_b157:
                    v168 = (uint32_t)v133 + 3;
                    v169 = (void *)v132->f0x48_64;
                    if (v168 < (int32_t)VCALL(v169, 12)(v169, v148, v140, v139) /* likely */) {
                        v133 = (uint32_t)v168;
                    } else {
                        break;
                    }
                }
                v108 = (struct s_14090efb0_40 *)local_d8;
                v41 = local_108;
            }
            sub_1408f8ce0(v108, &local_138);
            v170 = v108->f0x18_32;
            v171 = (struct s_14090efb0_45 *)sub_1403c4d50(*(uint64_u *)(shadow_0 + 464) + ((int64_t)(int32_t)shadow_3 << 3), &local_f0);
            if (v171->f0x8_32 == 0) {
                v172 = (uint64_t)&g_141a682c0;
            } else {
                v172 = v171->f0x0_64;
            }
            v1 = (struct s_14090efb0_32 *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"--- Bone: %s  Tris: %d", v172, v170) /* likely */;
            local_e8 = 0;
            v173 = local_f0;
            if (v173 != 0) {
                v1 = (struct s_14090efb0_32 *)sub_140324820(v173) /* likely */;
                local_f0 = 0;
            }
            *(uint64_u *)local_130 = 0;
            v174 = local_138;
            if (v174 != 0) {
                v1 = (struct s_14090efb0_32 *)sub_140324820(v174) /* likely */;
                local_138 = 0;
            }
            *(uint64_u *)local_110 = 0;
            if (v68 != NULL) {
                v1 = (struct s_14090efb0_32 *)sub_140324820(v68) /* likely */;
                local_118 = 0;
            }
            *(uint64_u *)local_150 = 0;
            if (v41 != 0) {
                v1 = (struct s_14090efb0_32 *)sub_140324820(v41) /* likely */;
                local_158 = 0;
            }
            a1 = (struct s_14090efb0_0 *)shadow_0;
            v9 = (struct s_14090efb0_34 *)local_d0;
        continue_b171:
            v175 = shadow_3 + 1;
            shadow_3 = v175;
            v38 = local_c8 + 80;
            local_c8 = v38;
            v39 = v175;
        } while (v39 < (int32_t)a1->f0x1d8_32);
    }
    v176 = local_128;
    if (v176 != 0) {
        v1 = (struct s_14090efb0_32 *)sub_140324820(v176) /* likely */;
    }
    return (uint64_t)v1;
}
