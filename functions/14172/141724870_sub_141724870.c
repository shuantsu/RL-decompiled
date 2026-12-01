/* sub_141724870 @ 0x141724870
 * 3696 bytes, 152 blocks, 894 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141724900 sub_1417257b0
 *   0x141724913 sub_141722ab0
 *   0x141724926 free (import)
 *   0x141724951 realloc (import)
 *   0x1417249b0 sub_1417257b0
 *   0x1417249c3 sub_141722ab0
 *   0x1417249d6 free (import)
 *   0x141724a01 realloc (import)
 *   0x141724d0a sub_141726260
 *   0x141724da1 sub_141726260
 *   0x141724e2c sub_141726260
 *   0x141724ebb sub_141726260
 *   0x141725030 sub_141726260
 *   0x14172517f sub_141726260
 *   0x1417252cc sub_141726260
 *   0x14172540e sub_141726260
 *   0x141725520 malloc (import)
 *   0x14172556e free (import)
 *   0x1417256bf __security_check_cookie
 * structure: 77 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 20 loads from read-only memory folded
 * globals:
 *   0x1423a8b60 g_1423a8b60 addr
 *   0x1423a8b90 g_1423a8b90 addr
 *   0x1423a8e10 g_1423a8e10 addr
 *   0x1423a9860 g_1423a9860 read|addr|indexed 4
 * interface:
 *   signature: void sub_141724870(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x68_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0x26c_32, f0x27c_32, … (18 in all) */

struct s_141724870_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141724870_32) == 12, "");

// 0x141724870 sub_141724870 (3696 bytes)
// likely: that there is no result (heuristic)
void sub_141724870(struct ExtensionScreenSpaceSurface *a1)
{
    uint32_t v1, v4, v11, v14, v21, v22, v24, v25, v26, v33, v36, v37, v38, v40, v42, v45, v48, v71, v77,
        v82, v87, v111, v122, v135, v138, v139, v150, v151, v152, v153;
    void *v2, *v12, *v44, *v58, *v141, *v142, *v145;
    uint64_t v3, v5, v6, v7, v9, v10, v13, v15, v16, v17, v19, v20, v28, v29, v30, v35, v41, v46, v49,
        v51, v53, v56, v70, v73, v74, v76, v78, v79, v81, v83, v84, v86, v97, v98, v100, v107, v108, v110,
        v118, v119, v121, v127, v128, v130, v131, v134, v136, v137, v140, v143, v144, v146, v147, v149;
    int64_t v8, v18, v69;
    int32_t v23, v34, v43, v132, v133, v148;
    float v27, v31, v47, v50, v52, v54, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v91, v92,
        v93, v94, v95, v96, v101, v102, v103, v104, v105, v106, v112, v113, v114, v115, v116, v117, v123,
        v124, v125, v126;
    bool v32, v39, v55;
    struct s_141724870_32 *v72, *v75, *v80, *v85, *v99, *v109, *v120, *v129;
    uint8_t v88;
    uint128_t v89, v90;
    uint8_t local_158[32];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;

    a1->f0x10_64 = a1->f0x8_64;
    a1->f0x40_64 = a1->f0x38_64;
    v1 = a1->f0x27c_32;
    if ((uint32_t)((a1->f0xa0_64 - a1->f0x98_64) >> 2) != v1) {
        v2 = (void *)a1->f0xa0_64;
        v3 = a1->f0x98_64;
        local_134 = 0;
        v4 = (uint32_t)(((uint64_t)v2 - v3) >> 2);
        if (v1 <= v4) {
            if (v1 < v4) {
                sub_141722ab0((void *)a1 + 152, v3 + ((uint64_t)v1 << 2), v2);
            }
        } else {
            sub_1417257b0((void *)a1 + 152, v2, v1 - v4, &local_134);
        }
        v5 = a1->f0x98_64;
        if (v5 == a1->f0xa0_64) {
            if (v5 != 0) {
                free(v5) /* likely */;
            }
            a1->f0x98_64 = 0;
            a1->f0xa0_64 = 0;
            a1->f0xa8_64 = 0;
        }
        v6 = a1->f0xa0_64;
        if (a1->f0xa8_64 > v6) {
            v7 = a1->f0x98_64;
            v8 = v6 - v7;
            v9 = realloc(v7, (uint64_t)(uint32_t)((uint64_t)v8 >> 2) << 2) /* likely */;
            a1->f0x98_64 = v9;
            v10 = v9 + (v8 >> 2 << 2);
            a1->f0xa0_64 = v10;
            a1->f0xa8_64 = v10;
        }
    }
    v11 = a1->f0x27c_32;
    if ((uint32_t)((a1->f0x88_64 - a1->f0x80_64) >> 2) != v11) {
        v12 = (void *)a1->f0x88_64;
        v13 = a1->f0x80_64;
        local_134 = 0;
        v14 = (uint32_t)(((uint64_t)v12 - v13) >> 2);
        if (v11 <= v14) {
            if (v11 < v14) {
                sub_141722ab0((void *)a1 + 128, v13 + ((uint64_t)v11 << 2), v12);
            }
        } else {
            sub_1417257b0((void *)a1 + 128, v12, v11 - v14, &local_134);
        }
        v15 = a1->f0x80_64;
        if (v15 == a1->f0x88_64) {
            if (v15 != 0) {
                free(v15) /* likely */;
            }
            a1->f0x80_64 = 0;
            a1->f0x88_64 = 0;
            a1->f0x90_64 = 0;
        }
        v16 = a1->f0x88_64;
        if (a1->f0x90_64 > v16) {
            v17 = a1->f0x80_64;
            v18 = v16 - v17;
            v19 = realloc(v17, (uint64_t)(uint32_t)((uint64_t)v18 >> 2) << 2) /* likely */;
            a1->f0x80_64 = v19;
            v20 = v19 + (v18 >> 2 << 2);
            a1->f0x88_64 = v20;
            a1->f0x90_64 = v20;
        }
    }
    v21 = a1->f0x280_32;
    local_130 = 0;
    if (v21 == 1) {
        return;
    }
    v22 = 0;
    v23 = local_ec;
    v24 = local_e8;
    v25 = local_dc;
    do {
        v26 = a1->f0x27c_32;
        v27 = (float)(int64_t)(uint64_t)v22 * a1->f0x26c_f32;
        local_138 = as_u32(v27);
        if (v26 == 1) goto continue_b148;
        v28 = 0;
        v29 = v26;
        v30 = v26 * v22;
        v31 = v27;
        do {
            v32 = v22 != 0;
            if (v32) {
                if ((uint32_t)v28 == 0) {
                    v33 = *(uint32_u *)(a1->f0x98_64 + ((uint64_t)(uint32_t)v28 << 2));
                    local_f0 = v33;
                    v34 = v33;
                    v35 = *(uint32_u *)(a1->f0x98_64 + ((uint64_t)(uint32_t)(v28 + 1) << 2));
                    v36 = 0xffffffff;
                } else {
                    if (v23 < 0) {
                        v37 = *(uint32_u *)(a1->f0x98_64 + ((uint64_t)(uint32_t)v28 << 2));
                        local_f0 = v37;
                        v34 = v37;
                    } else {
                        local_f0 = v23;
                        v34 = v23;
                    }
                    v35 = *(uint32_u *)(a1->f0x98_64 + ((uint64_t)(uint32_t)(v28 + 1) << 2));
                    v36 = 0xffffffff;
                }
            } else {
                v38 = (uint32_t)v28 == 0 ? -1 : v23;
                local_f0 = v38;
                v35 = 0xffffffff;
                v36 = 0xffffffff;
                v34 = v38;
            }
            local_ec = v35;
            local_128 = v35;
            v39 = (uint32_t)v28 == 0;
            v40 = v39 ? v36 : v24;
            local_e4 = v40;
            *(uint64_u *)local_108 = v40;
            v41 = v36;
            local_120 = v41;
            local_e8 = v36;
            if (v32) {
                v42 = *(uint32_u *)(a1->f0x80_64 + ((uint64_t)(uint32_t)v28 << 2));
                local_e0 = v42;
                v43 = v42;
            } else {
                local_e0 = v36;
                v43 = v41;
            }
            v44 = (void *)a1->f0x50_64;
            v45 = v29 + v30;
            local_f8 = v41;
            local_d8 = v36;
            v46 = (uint64_t)v45 << 2;
            v47 = *(float_u *)(v44 + v46);
            local_100 = v41;
            local_dc = v36;
            v48 = v30 + 1;
            v49 = (uint64_t)v48 << 2;
            v50 = *(float_u *)(v44 + v49);
            local_10c = v48;
            v51 = (uint64_t)(v45 + 1) << 2;
            v52 = *(float_u *)(v44 + v51);
            local_d4 = v39 ? v36 : v25;
            local_118 = as_u32(v50);
            local_114 = as_u32(v52);
            local_134 = as_u32(v47);
            v53 = (uint64_t)(uint32_t)v30 << 2;
            v54 = *(float_u *)(v44 + v53);
            local_110 = as_u32(v54);
            v55 = v54 > 0.5f;
            if (!(v50 > 0.5f)) {
                v56 = v55;
            } else {
                v56 = (uint32_t)v55 | 2;
            }
            if (v52 > 0.5f) {
                v56 = (uint32_t)v56 | 4;
            }
            if (v47 > 0.5f) {
                v56 = (uint32_t)v56 | 8;
            }
            if ((uint32_t)v56 != 0) {
                v57 = a1->f0x26c_f32;
                v58 = (void *)a1->f0x68_64;
                v59 = *(float_u *)(v58 + v53);
                v60 = *(float_u *)(v58 + v49);
                v61 = *(float_u *)(v58 + v51);
                v62 = *(float_u *)(v58 + v46);
                v63 = (float)(int64_t)(uint64_t)(uint32_t)v28 * v57;
                if (!f32_lessgreater(v59, 1000.0f)) {
                    v64 = -1.0f;
                } else {
                    v64 = f32_max_x86(v59, -1.0f);
                }
                if (f32_lessgreater(v60, 1000.0f)) {
                    v64 = f32_max_x86(v60, v64);
                }
                if (f32_lessgreater(v61, 1000.0f)) {
                    v64 = f32_max_x86(v61, v64);
                }
                if (f32_lessgreater(v62, 1000.0f)) {
                    v64 = f32_max_x86(v62, v64);
                }
                if (!f32_lessgreater(v59, 1000.0f)) {
                    v59 = v64;
                }
                if (f32_lessgreater(v60, 1000.0f)) {
                    v65 = v60;
                } else {
                    v65 = v64;
                }
                if (f32_lessgreater(v61, 1000.0f)) {
                    v66 = v61;
                } else {
                    v66 = v64;
                }
                if (!f32_lessgreater(v62, 1000.0f)) {
                    v62 = v64;
                }
                v67 = v57 + v31;
                v68 = v57 + v63;
                if (((uint8_t)v56 & 1) == 0) {
                    v69 = 0x2aaaaaaaaaaaaaab;
                } else if (v34 > -1) {
                    v69 = 0x2aaaaaaaaaaaaaab;
                } else {
                    v70 = a1->f0x10_64;
                    if (a1->f0x18_64 <= v70) {
                        v71 = (((int64_t)(v70 - a1->f0x8_64) / 12) << 1) + 2;
                        sub_141726260((void *)a1 + 8, v71);
                        v31 = as_f32(local_138);
                    }
                    v72 = (struct s_141724870_32 *)a1->f0x10_64;
                    v72->f0x0_f32 = v63;
                    v72->f0x4_f32 = v31;
                    v72->f0x8_f32 = v59;
                    a1->f0x10_64 = a1->f0x10_64 + 12;
                    local_f0 = (uint32_t)((int64_t)(a1->f0x10_64 - a1->f0x8_64) / 12) - 1;
                    v69 = 0x2aaaaaaaaaaaaaab;
                }
                if (((uint8_t)v56 & 2) != 0) {
                    if ((int32_t)v35 <= -1) {
                        v73 = a1->f0x10_64;
                        if (a1->f0x18_64 <= v73) {
                            v74 = (int64_t)mulhi_s64((uint64_t)v69, v73 - a1->f0x8_64) >> 1;
                            sub_141726260((void *)a1 + 8, (uint32_t)(((v74 + (v74 >> 63)) << 1) + 2));
                            v31 = as_f32(local_138);
                            v69 = 0x2aaaaaaaaaaaaaab;
                        }
                        v75 = (struct s_141724870_32 *)a1->f0x10_64;
                        v75->f0x0_f32 = v68;
                        v75->f0x4_f32 = v31;
                        v75->f0x8_f32 = v65;
                        a1->f0x10_64 = a1->f0x10_64 + 12;
                        v76 = (int64_t)mulhi_s64((uint64_t)v69, a1->f0x10_64 - a1->f0x8_64) >> 1;
                        v77 = (uint32_t)(v76 + (v76 >> 63)) - 1;
                        local_128 = v77;
                        local_ec = v77;
                    }
                }
                if (((uint8_t)v56 & 4) != 0) {
                    v78 = a1->f0x10_64;
                    if (a1->f0x18_64 <= v78) {
                        v79 = (int64_t)mulhi_s64((uint64_t)v69, v78 - a1->f0x8_64) >> 1;
                        sub_141726260((void *)a1 + 8, (uint32_t)(((v79 + (v79 >> 63)) << 1) + 2));
                        v69 = 0x2aaaaaaaaaaaaaab;
                    }
                    v80 = (struct s_141724870_32 *)a1->f0x10_64;
                    v80->f0x0_f32 = v68;
                    v80->f0x4_f32 = v67;
                    v80->f0x8_f32 = v66;
                    a1->f0x10_64 = a1->f0x10_64 + 12;
                    v81 = (int64_t)mulhi_s64((uint64_t)v69, a1->f0x10_64 - a1->f0x8_64) >> 1;
                    v82 = (uint32_t)(v81 + (v81 >> 63)) - 1;
                    local_120 = v82;
                    local_e8 = v82;
                }
                if (((uint8_t)v56 & 8) != 0) {
                    if (*(int32_u *)local_108 <= -1) {
                        v83 = a1->f0x10_64;
                        if (a1->f0x18_64 <= v83) {
                            v84 = (int64_t)mulhi_s64((uint64_t)v69, v83 - a1->f0x8_64) >> 1;
                            sub_141726260((void *)a1 + 8, (uint32_t)(((v84 + (v84 >> 63)) << 1) + 2));
                            v69 = 0x2aaaaaaaaaaaaaab;
                        }
                        v85 = (struct s_141724870_32 *)a1->f0x10_64;
                        v85->f0x0_f32 = v63;
                        v85->f0x4_f32 = v67;
                        v85->f0x8_f32 = v62;
                        a1->f0x10_64 = a1->f0x10_64 + 12;
                        v86 = (int64_t)mulhi_s64((uint64_t)v69, a1->f0x10_64 - a1->f0x8_64) >> 1;
                        v87 = (uint32_t)(v86 + (v86 >> 63)) - 1;
                        *(uint64_u *)local_108 = v87;
                        local_e4 = v87;
                    }
                }
                v88 = *(uint32_u *)(g_1423a9860 + (v56 << 2));
                if ((v88 & 1) == 0) {
                    v89 = (uint128_t)as_u32(v50);
                    v90 = (uint128_t)as_u32(v52);
                } else if (v43 > -1) {
                    v89 = (uint128_t)as_u32(v50);
                    v90 = (uint128_t)as_u32(v52);
                } else {
                    v91 = 0.5f - v54;
                    if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(v91), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                        if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(0.5f - v50), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                            if (as_f32((uint32_t)((uint128_t)as_u32(v54 - v50) & 0x7fffffff)) >= 1e-5f) {
                                v92 = v91 / (v50 - v54);
                                v93 = 1.0f - v92;
                                v94 = v93 * v63 + v68 * v92;
                                v95 = v59 * v93 + v65 * v92;
                                v96 = v93 * as_f32(local_138) + v92 * as_f32(local_138);
                            } else {
                                v94 = v63;
                                v95 = v59;
                                v96 = as_f32(local_138);
                            }
                        } else {
                            v94 = v68;
                            v95 = v65;
                            v96 = as_f32(local_138);
                        }
                    } else {
                        v94 = v63;
                        v95 = v59;
                        v96 = as_f32(local_138);
                    }
                    v97 = a1->f0x10_64;
                    if (a1->f0x18_64 <= v97) {
                        v98 = (int64_t)mulhi_s64((uint64_t)v69, v97 - a1->f0x8_64) >> 1;
                        sub_141726260((void *)a1 + 8, (uint32_t)(((v98 + (v98 >> 63)) << 1) + 2));
                        v69 = 0x2aaaaaaaaaaaaaab;
                    }
                    v99 = (struct s_141724870_32 *)a1->f0x10_64;
                    v99->f0x0_f32 = v94;
                    v89 = local_118;
                    v99->f0x8_f32 = v95;
                    v90 = local_114;
                    v99->f0x4_f32 = v96;
                    a1->f0x10_64 = a1->f0x10_64 + 12;
                    v100 = (int64_t)mulhi_s64((uint64_t)v69, a1->f0x10_64 - a1->f0x8_64) >> 1;
                    local_e0 = (uint32_t)(v100 + (v100 >> 63)) - 1;
                }
                if ((v88 & 2) != 0) {
                    v101 = 0.5f - as_f32((uint32_t)v89);
                    if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(v101), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                        if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v90)), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                            if (as_f32((uint32_t)(insert128(v89, as_u32(as_f32((uint32_t)v89) - as_f32((uint32_t)v90)), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                                v102 = v101 / (as_f32((uint32_t)v90) - as_f32((uint32_t)v89));
                                v103 = 1.0f - v102;
                                v104 = v68 * v103 + v102 * v68;
                                v105 = v103 * as_f32(local_138) + v102 * v67;
                                v106 = v65 * v103 + v66 * v102;
                            } else {
                                v104 = v68;
                                v105 = as_f32(local_138);
                                v106 = v65;
                            }
                        } else {
                            v104 = v68;
                            v105 = v67;
                            v106 = v66;
                        }
                    } else {
                        v104 = v68;
                        v105 = as_f32(local_138);
                        v106 = v65;
                    }
                    v107 = a1->f0x10_64;
                    if (a1->f0x18_64 <= v107) {
                        v108 = (int64_t)mulhi_s64((uint64_t)v69, v107 - a1->f0x8_64) >> 1;
                        sub_141726260((void *)a1 + 8, (uint32_t)(((v108 + (v108 >> 63)) << 1) + 2));
                        v69 = 0x2aaaaaaaaaaaaaab;
                    }
                    v109 = (struct s_141724870_32 *)a1->f0x10_64;
                    v109->f0x0_f32 = v104;
                    v109->f0x4_f32 = v105;
                    v109->f0x8_f32 = v106;
                    a1->f0x10_64 = a1->f0x10_64 + 12;
                    v110 = (int64_t)mulhi_s64((uint64_t)v69, a1->f0x10_64 - a1->f0x8_64) >> 1;
                    v111 = (uint32_t)(v110 + (v110 >> 63)) - 1;
                    local_100 = v111;
                    local_dc = v111;
                }
                v112 = as_f32(local_134);
                if ((v88 & 4) != 0) {
                    v113 = 0.5f - as_f32((uint32_t)v90);
                    if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(v113), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                        if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(0.5f - v112), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                            if (as_f32((uint32_t)(insert128(v90, as_u32(as_f32((uint32_t)v90) - v112), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                                v114 = v113 / (v112 - as_f32((uint32_t)v90));
                                v115 = 1.0f - v114;
                                v68 = v114 * v63 + v115 * v68;
                                v116 = v115 * v67 + v114 * v67;
                                v117 = v66 * v115 + v62 * v114;
                            } else {
                                v116 = v67;
                                v117 = v66;
                            }
                        } else {
                            v68 = v63;
                            v116 = v67;
                            v117 = v62;
                        }
                    } else {
                        v116 = v67;
                        v117 = v66;
                    }
                    v118 = a1->f0x10_64;
                    if (a1->f0x18_64 <= v118) {
                        v119 = (int64_t)mulhi_s64((uint64_t)v69, v118 - a1->f0x8_64) >> 1;
                        sub_141726260((void *)a1 + 8, (uint32_t)(((v119 + (v119 >> 63)) << 1) + 2));
                        v69 = 0x2aaaaaaaaaaaaaab;
                    }
                    v120 = (struct s_141724870_32 *)a1->f0x10_64;
                    v120->f0x0_f32 = v68;
                    v120->f0x4_f32 = v116;
                    v120->f0x8_f32 = v117;
                    a1->f0x10_64 = a1->f0x10_64 + 12;
                    v121 = (int64_t)mulhi_s64((uint64_t)v69, a1->f0x10_64 - a1->f0x8_64) >> 1;
                    v122 = (uint32_t)(v121 + (v121 >> 63)) - 1;
                    local_f8 = v122;
                    local_d8 = v122;
                }
                if ((v88 & 8) != 0) {
                    if ((int32_t)local_d4 <= -1) {
                        v123 = 0.5f - v112;
                        if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(v123), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                            v124 = as_f32(local_110);
                            if (as_f32((uint32_t)(insert128(0x3f000000, as_u32(0.5f - v124), 0, 32) & 0x7fffffff)) >= 1e-5f) {
                                if (as_f32((uint32_t)((uint128_t)as_u32(v112 - v124) & 0x7fffffff)) >= 1e-5f) {
                                    v125 = v123 / (v124 - v112);
                                    v126 = 1.0f - v125;
                                    v63 = v126 * v63 + v125 * v63;
                                    v67 = v125 * as_f32(local_138) + v126 * v67;
                                    v62 = v62 * v126 + v59 * v125;
                                }
                            } else {
                                v67 = as_f32(local_138);
                                v62 = v59;
                            }
                        }
                        v127 = a1->f0x10_64;
                        if (a1->f0x18_64 <= v127) {
                            v128 = (int64_t)mulhi_s64((uint64_t)v69, v127 - a1->f0x8_64) >> 1;
                            sub_141726260((void *)a1 + 8, (uint32_t)(((v128 + (v128 >> 63)) << 1) + 2));
                            v69 = 0x2aaaaaaaaaaaaaab;
                        }
                        v129 = (struct s_141724870_32 *)a1->f0x10_64;
                        v129->f0x0_f32 = v63;
                        v129->f0x4_f32 = v67;
                        v129->f0x8_f32 = v62;
                        a1->f0x10_64 = a1->f0x10_64 + 12;
                        v130 = (int64_t)mulhi_s64((uint64_t)v69, a1->f0x10_64 - a1->f0x8_64) >> 1;
                        local_d4 = (uint32_t)(v130 + (v130 >> 63)) - 1;
                    }
                }
                if (a1->f0x298_8 == 0) {
                    v131 = v56 * 40 + (uint64_t)&g_1423a8b90;
                    if ((uint32_t)v56 == 15) {
                        v131 = ((uint8_t)(local_130 + (uint32_t)v28) & 1) == 0 ? v131 : (uint64_t)&g_1423a8e10;
                    }
                } else {
                    v131 = v56 * 40 + 0x1423a88e0;
                    if ((uint32_t)v56 == 15 && ((uint8_t)(local_130 + (uint32_t)v28) & 1) != 0) {
                        v131 = (uint64_t)&g_1423a8b60;
                    }
                }
                v132 = *(uint32_u *)v131;
                if (v132 >= 0) {
                    v133 = v132;
                    do {
                        v134 = a1->f0x40_64;
                        v135 = *(uint32_u *)(local_158 + ((int64_t)v133 << 2) + 104);
                        v136 = a1->f0x48_64;
                        if (v136 > v134) goto continue_b141;
                        v137 = a1->f0x38_64;
                        v138 = ((int64_t)(v134 - v137) >> 2 << 1) + 2;
                        if (v137 != 0) {
                            v139 = (int64_t)(v136 - v137) >> 2;
                        } else {
                            v139 = 0;
                        }
                        if (v139 >= v138) goto continue_b141;
                        v140 = (uint64_t)v138 << 2;
                        v141 = (void *)malloc(v140, v137, v138) /* likely */;
                        v142 = (void *)a1->f0x38_64;
                        v143 = (uint64_t)v142 > a1->f0x40_64 ? 0 : (a1->f0x40_64 - (uint64_t)v142 + 3) >> 2;
                        v144 = 0;
                        v145 = v141;
                        while (v144 != v143) {
                            v144 = v144 + 1;
                            *(uint32_u *)v145 = *(uint32_u *)v142;
                            v145 = v145 + 4;
                            v142 = v142 + 4;
                        }
                        v146 = a1->f0x38_64;
                        if (v146 != 0) {
                            free(v146, v142, v145, v144) /* likely */;
                        }
                        a1->f0x48_64 = (uint64_t)v141 + v140;
                        v147 = (uint32_t)((a1->f0x40_64 - a1->f0x38_64) >> 2);
                        a1->f0x38_64 = (uint64_t)v141;
                        a1->f0x40_64 = (uint64_t)v141 + (v147 << 2);
                    continue_b141:
                        v131 = v131 + 4;
                        *(uint32_u *)a1->f0x40_64 = v135;
                        a1->f0x40_64 = a1->f0x40_64 + 4;
                        v148 = *(uint32_u *)v131;
                        v133 = v148;
                    } while (v133 > -1);
                }
                v31 = as_f32(local_138);
            }
            v149 = (uint64_t)(uint32_t)v28 << 2;
            *(uint32_u *)(a1->f0x98_64 + v149) = *(uint64_u *)local_108;
            if ((uint32_t)v28 == a1->f0x27c_32 - 2) {
                *(uint32_u *)(a1->f0x98_64 + ((uint64_t)(uint32_t)(v28 + 1) << 2)) = local_120;
            }
            v150 = (uint32_t)v28 + 1;
            v30 = local_10c;
            v25 = local_100;
            v22 = local_130;
            *(uint32_u *)(a1->f0x80_64 + v149) = local_f8;
            v151 = a1->f0x27c_32;
            v23 = local_128;
            v24 = local_120;
            v28 = v150;
            v29 = v151;
        } while (v150 < v151 - 1);
    continue_b148:
        v152 = v22 + 1;
        v153 = a1->f0x280_32 - 1;
        local_130 = v152;
        v22 = v152;
    } while (v22 < v153);
    return;
}
