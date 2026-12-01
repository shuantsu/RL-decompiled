/* class_141d60db0::vf11 @ 0x140b93650
 * name: class_141d60db0::vf11 (vtable); C name class_141d60db0__vf11
 * 3509 bytes, 269 blocks, 1087 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b936ea sub_140324960
 *   0x140b9439e (indirect)
 *   0x140b943b2 memcpy (import)
 *   0x140b943bf sub_140324820
 *   0x140b943d9 (indirect)
 * structure: 97 ifs, 0 switches, 5 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d60db0 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141d60db0 vtable_141d60db0 [code]
 * interface:
 *   signature: i32@rax class_141d60db0__vf11(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d60db0::vf4 at 0x140b965fd, through class_141d60db0::vf11
 */
struct class_141d60db0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x40_64, f0x50_32, f0x54_32, f0x58_32, f0x5c_8 */

struct s_140b93650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140b93650_33 * */
    uint8_t _pad_0x98[488];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b93650_32) == 648, "");

struct s_140b93650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[432];
    uint64_t f0x268_64; /* pointer */
    uint8_t _pad_0x270[136];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[52];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b93650_33) == 824, "");

struct s_140b93650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b93650_34) == 56, "");

struct s_140b93650_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b93650_35) == 16, "");

// 0x140b93650 class_141d60db0__vf11 (3509 bytes)
// likely: the result (heuristic)
int32_t class_141d60db0__vf11(struct class_141d60db0 *this, int32_t a2)
{
    struct s_140b93650_33 *v1;
    struct s_140b93650_34 *v2, *v10;
    int32_t v3, v4, v13, v15, v16, v17, v18, v19, v21, v23, v24, v25, v26, v27, v28, v33, v34, v37, v38,
        v40, v43, v46, v48, v50, v53, v57, v63, v69, v74, v75, v76, v77, v80, v81, v83, v87, v91, v93,
        v94, v96, v98, v101, v102, v103, v105, v108, v109, v113, v114, v116, v119, v120, v123, v124, v127,
        v128, v131, v132, v134, v138, v144, v150, v153, v156, v162, v165, v171, v172, v173, v176, v180,
        v184, v201, v202;
    uint32_t v5, v7, v8, v29, v31, v32, v35, v41, v44, v47, v49, v51, v55, v56, v59, v60, v64, v72, v73,
        v79, v82, v84, v89, v90, v92, v95, v97, v100, v104, v106, v111, v112, v115, v117, v121, v122,
        v125, v126, v130, v133, v136, v139, v141, v142, v143, v145, v146, v147, v148, v152, v154, v158,
        v159, v160, v161, v163, v164, v166, v167, v169, v170, v175, v178, v181, v183, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v197, v200, v203;
    uint8_t v6;
    struct s_140b93650_35 *v9, *v20, *v22;
    float v11, v12, v14, v65, v66, v198;
    uint64_t v30, v62, v70, v71, v88, v110, v129, v149, v168, v196;
    struct s_140b93650_32 *v36;
    bool v39, v42, v78, v135, v140, v151, v157, v174, v177, v182, v185;
    uint16_t v45, v67, v68, v86, v99, v199;
    void *v52, *v85, *v107, *v118, *v137, *v155, *v179, *v204, *v205;
    uint128_t v54, v58, v61;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = *(ptr_u *)(this->f0x40_64 + 144);
    v2 = (struct s_140b93650_34 *)this->f0x38_64;
    local_78 = (uint64_t)v1;
    v3 = v2->f0x24_32;
    v4 = v2->f0x20_32;
    local_90 = v4;
    local_8c = v3;
    v5 = (v3 * a2 + 1) * (v4 * a2 + 1);
    v6 = this->f0x5c_8;
    this->f0x54_32 = v5;
    if (v6 != 1) {
        v7 = v6 == 3 ? (uint32_t)16 : 8;
    } else {
        v7 = 12;
    }
    v8 = v5 * v7;
    local_c0 = v7;
    local_88 = v8;
    v9 = (struct s_140b93650_35 *)sub_140324960(v8, 8) /* likely */;
    v10 = (struct s_140b93650_34 *)this->f0x38_64;
    v11 = v1->f0xb4_f32;
    local_70 = (uint64_t)v9;
    v12 = v11 / v1->f0xac_f32;
    local_80 = (uint64_t)v9;
    v13 = v10->f0x30_32;
    local_b4 = 0;
    v14 = v11 / v1->f0xb0_f32;
    v15 = v13 / v4;
    local_9c = v15;
    v16 = (int32_t)v10->f0x34_32 / v3;
    local_98 = v16;
    v17 = v1->f0x2f8_32;
    local_b0 = v17;
    v18 = v17 / a2;
    local_94 = v18;
    v19 = 0;
    v20 = v9;
    v21 = 0;
    v22 = v9;
    while (v19 <= v3) {
        local_b8 = 0;
        if (v4 < 0) goto continue_b265;
        v23 = v19 < v3 ? a2 : 1;
        local_a0 = v23;
        v24 = 0;
        v25 = 0;
        do {
            local_bc = 0;
            if (v23 < 1) goto continue_b263;
            v26 = v24 < v4 ? a2 : 1;
            local_c4 = v26;
            v27 = 0;
            v28 = 0;
            do {
                if (v26 < 1) goto continue_b261;
                v29 = (uint16_t)v18;
                v30 = (uint16_t)v18;
                v31 = v24 * v15;
                local_c8 = v29;
                local_a4 = v31;
                v32 = v29 * v27 + v19 * v16;
                local_a8 = v32;
                v33 = 0;
                v34 = 0;
                do {
                    v35 = v29 * v33 + v31;
                    v36 = (struct s_140b93650_32 *)this->f0x40_64;
                    v37 = v36->f0x284_32 + v32;
                    v38 = v36->f0x280_32 + v35;
                    v20->f0x0_8 = v35;
                    v20->f0x1_8 = v32;
                    v39 = v38 > -1;
                    if (v39) {
                        v40 = v1->f0x330_32 - 1;
                        v41 = v38 < v40 ? v38 : v40;
                    } else {
                        v41 = 0;
                    }
                    v42 = v37 > -1;
                    if (v42) {
                        v43 = v1->f0x334_32 - 1;
                        v44 = v37 < v43 ? v37 : v43;
                    } else {
                        v44 = 0;
                    }
                    v45 = *(uint16_u *)(v1->f0x268_64 + ((int64_t)(int32_t)(v44 * v1->f0x330_32 + v41) << 1));
                    v20->f0x2_8 = v45;
                    v46 = v38 - v29;
                    v20->f0x3_8 = (uint8_t)(v45 >> 8);
                    v47 = v1->f0x330_32;
                    v48 = v47 - 1;
                    if (v46 > -1) {
                        v49 = v46 < v48 ? v46 : v48;
                    } else {
                        v49 = 0;
                    }
                    v50 = v1->f0x334_32 - 1;
                    if (v42) {
                        v51 = v37 < v50 ? v37 : v50;
                    } else {
                        v51 = 0;
                    }
                    v52 = (void *)v1->f0x268_64;
                    v53 = v30 + (uint32_t)v38;
                    v54 = v_sitof32x4((uint128_t)*(uint16_u *)(v52 + ((int64_t)(int32_t)(v47 * v51 + v49) << 1)));
                    if (v53 > -1) {
                        v55 = v53 < v48 ? v53 : v48;
                    } else {
                        v55 = 0;
                    }
                    if (v42) {
                        v56 = v37 < v50 ? v37 : v50;
                    } else {
                        v56 = 0;
                    }
                    v57 = v37 - v29;
                    v58 = v_sitof32x4((uint128_t)*(uint16_u *)(v52 + ((int64_t)(int32_t)(v47 * v56 + v55) << 1)));
                    if (v39) {
                        v59 = v38 < v48 ? v38 : v48;
                    } else {
                        v59 = 0;
                    }
                    if (v57 > -1) {
                        v60 = v57 < v50 ? v57 : v50;
                    } else {
                        v60 = 0;
                    }
                    v61 = v_sitof32x4((uint128_t)*(uint16_u *)(v52 + ((int64_t)(int32_t)(v47 * v60 + v59) << 1)));
                    if (v39) {
                        v62 = (uint32_t)(v38 < v48 ? v38 : v48);
                    } else {
                        v62 = 0;
                    }
                    v63 = v30 + (uint32_t)v37;
                    if (v63 > -1) {
                        v64 = v63 < v50 ? v63 : v50;
                    } else {
                        v64 = 0;
                    }
                    v65 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint16_t)v18));
                    v66 = ((float)(int32_t)(uint32_t)*(uint16_u *)(v52 + ((int64_t)(int32_t)(v62 + v47 * v64) << 1)) - as_f32((uint32_t)v61)) / v65;
                    v67 = f32_to_i32_trunc((as_f32((uint32_t)v58) - as_f32((uint32_t)v54)) / v65 * 0.5f * v12);
                    v20->f0x4_16 = v67;
                    v68 = f32_to_i32_trunc(v66 * 0.5f * v14);
                    v20->f0x6_16 = v68;
                    if (this->f0x5c_8 == 0) goto continue_b259;
                    v69 = v1->f0x2f8_32;
                    if (v69 < 1) {
                        v70 = 0;
                        v71 = 0;
                    } else {
                        v72 = v69;
                        v70 = 0;
                        v71 = 0;
                        do {
                            v70 = v38 % (int32_t)v72 < 1 ? (uint32_t)v70 : (uint32_t)(v70 + 1);
                            v71 = v37 % (int32_t)v72 < 1 ? (uint32_t)v71 : (uint32_t)(v71 + 1);
                            v73 = v72 >> 1;
                            v72 = v73;
                        } while (v72 != 0);
                    }
                    v74 = (int32_t)v70 >= (int32_t)v71 ? (uint32_t)v70 : (uint32_t)v71;
                    v20->f0x8_8 = v74;
                    if (v74 != 0) {
                        v75 = v17 / v74;
                        v76 = v17 / (v74 << 1);
                        v77 = v37 % v75;
                        v78 = v38 % v75 == 0;
                        if (v78 || v77 == 0) {
                            v79 = v1->f0x330_32;
                            v80 = v79 - 1;
                            if (v78) {
                                if (v77 != 0) {
                                    v81 = v37 - v76;
                                    if (v39) {
                                        v82 = v38 < v80 ? v38 : v80;
                                    } else {
                                        v82 = 0;
                                    }
                                    v83 = v1->f0x334_32 - 1;
                                    if (v81 > -1) {
                                        v84 = v81 < v83 ? v81 : v83;
                                    } else {
                                        v84 = 0;
                                    }
                                    v85 = (void *)v1->f0x268_64;
                                    v86 = *(uint16_u *)(v85 + ((int64_t)(int32_t)(v79 * v84 + v82) << 1));
                                    v87 = v76 + v37;
                                    if (v39) {
                                        v88 = (uint32_t)(v38 < v80 ? v38 : v80);
                                    } else {
                                        v88 = 0;
                                    }
                                    if (v87 > -1) {
                                        v89 = v87 < v83 ? v87 : v83;
                                        goto L_b103;
                                    }
                                    v89 = 0;
                                    goto L_b103;
                                }
                                if (v39) {
                                    v90 = v38 < v80 ? v38 : v80;
                                } else {
                                    v90 = 0;
                                }
                                v91 = v1->f0x334_32 - 1;
                                if (v42) {
                                    v92 = v37 < v91 ? v37 : v91;
                                } else {
                                    v92 = 0;
                                }
                                v85 = (void *)v1->f0x268_64;
                                v86 = *(uint16_u *)(v85 + ((int64_t)(int32_t)(v79 * v92 + v90) << 1));
                                if (v39) {
                                    v88 = (uint32_t)(v38 < v80 ? v38 : v80);
                                } else {
                                    v88 = 0;
                                }
                                if (!v42) {
                                    v89 = 0;
                                    goto L_b103;
                                }
                                v93 = v91;
                            } else {
                                v94 = v38 - v76;
                                if (v94 > -1) {
                                    v95 = v94 < v80 ? v94 : v80;
                                } else {
                                    v95 = 0;
                                }
                                v96 = v1->f0x334_32 - 1;
                                if (v42) {
                                    v97 = v37 < v96 ? v37 : v96;
                                } else {
                                    v97 = 0;
                                }
                                v85 = (void *)v1->f0x268_64;
                                v86 = *(uint16_u *)(v85 + ((int64_t)(int32_t)(v79 * v97 + v95) << 1));
                                v98 = v76 + v38;
                                if (v98 > -1) {
                                    v88 = (uint32_t)(v98 < v80 ? v98 : v80);
                                } else {
                                    v88 = 0;
                                }
                                if (!v42) {
                                    v89 = 0;
                                    goto L_b103;
                                }
                                v93 = v96;
                            }
                            v89 = v37 < v93 ? v37 : v93;
                        L_b103:
                            v99 = *(uint16_u *)(v85 + ((int64_t)(int32_t)(v88 + v79 * v89) << 1));
                        } else {
                            v100 = v1->f0x330_32;
                            v101 = v37 - v76;
                            v102 = v38 - v76;
                            v103 = v100 - 1;
                            if (v102 > -1) {
                                v104 = v102 < v103 ? v102 : v103;
                            } else {
                                v104 = 0;
                            }
                            v105 = v1->f0x334_32 - 1;
                            if (v101 > -1) {
                                v106 = v101 < v105 ? v101 : v105;
                            } else {
                                v106 = 0;
                            }
                            v107 = (void *)v1->f0x268_64;
                            v108 = v76 + v37;
                            v86 = *(uint16_u *)(v107 + ((int64_t)(int32_t)(v106 * v100 + v104) << 1));
                            v109 = v76 + v38;
                            if (v109 > -1) {
                                v110 = (uint32_t)(v109 < v103 ? v109 : v103);
                            } else {
                                v110 = 0;
                            }
                            if (v108 > -1) {
                                v99 = *(uint16_u *)(v107 + ((int64_t)(int32_t)(v110 + (v108 < v105 ? v108 : v105) * v100) << 1));
                            } else {
                                v99 = *(uint16_u *)(v107 + ((int64_t)(int32_t)v110 << 1));
                            }
                        }
                        v111 = (v99 + (uint32_t)v86) >> 1;
                        local_ac = v111;
                        if (this->f0x5c_8 == 3) {
                            if (v78 || v77 == 0) {
                                v112 = v1->f0x330_32;
                                v113 = v112 - 1;
                                if (v78) {
                                    v114 = v38 - v75;
                                    if (v77 == 0) {
                                        if (v114 > -1) {
                                            v115 = v114 < v113 ? v114 : v113;
                                        } else {
                                            v115 = 0;
                                        }
                                        v116 = v1->f0x334_32 - 1;
                                        if (v42) {
                                            v117 = v37 < v116 ? v37 : v116;
                                        } else {
                                            v117 = 0;
                                        }
                                        v118 = (void *)v1->f0x268_64;
                                        v119 = *(uint16_u *)(v118 + ((int64_t)(int32_t)(v117 * v112 + v115) << 1));
                                        v120 = v38 + v75;
                                        if (v120 > -1) {
                                            v121 = v120 < v113 ? v120 : v113;
                                        } else {
                                            v121 = 0;
                                        }
                                        if (v42) {
                                            v122 = v37 < v116 ? v37 : v116;
                                        } else {
                                            v122 = 0;
                                        }
                                        v123 = v37 - v75;
                                        v124 = *(uint16_u *)(v118 + ((int64_t)(int32_t)(v122 * v112 + v121) << 1));
                                        if (v39) {
                                            v125 = v38 < v113 ? v38 : v113;
                                        } else {
                                            v125 = 0;
                                        }
                                        if (v123 > -1) {
                                            v126 = v123 < v116 ? v123 : v116;
                                        } else {
                                            v126 = 0;
                                        }
                                        v127 = *(uint16_u *)(v118 + ((int64_t)(int32_t)(v126 * v112 + v125) << 1));
                                        v128 = v37 + v75;
                                        if (v39) {
                                            v129 = (uint32_t)(v38 < v113 ? v38 : v113);
                                        } else {
                                            v129 = 0;
                                        }
                                        if (v128 > -1) {
                                            v130 = v128 < v116 ? v128 : v116;
                                        } else {
                                            v130 = 0;
                                        }
                                        v131 = *(uint16_u *)(v118 + ((int64_t)(int32_t)(v129 + v130 * v112) << 1));
                                    } else {
                                        v132 = v37 - v76;
                                        if (v114 > -1) {
                                            v133 = v114 < v113 ? v114 : v113;
                                        } else {
                                            v133 = 0;
                                        }
                                        v134 = v1->f0x334_32 - 1;
                                        v135 = v132 > -1;
                                        if (v135) {
                                            v136 = v132 < v134 ? v132 : v134;
                                        } else {
                                            v136 = 0;
                                        }
                                        v137 = (void *)v1->f0x268_64;
                                        v138 = v76 + v37;
                                        if (v39) {
                                            v139 = v38 < v113 ? v38 : v113;
                                        } else {
                                            v139 = 0;
                                        }
                                        v140 = v138 > -1;
                                        if (v140) {
                                            v141 = v138 < v134 ? v138 : v134;
                                        } else {
                                            v141 = 0;
                                        }
                                        v119 = (*(uint16_u *)(v137 + ((int64_t)(int32_t)(v112 * v141 + v139) << 1)) + (uint32_t)*(uint16_u *)(v137 + ((int64_t)(int32_t)(v136 * v112 + v133) << 1))) >> 1;
                                        if (v39) {
                                            v142 = v38 < v113 ? v38 : v113;
                                        } else {
                                            v142 = 0;
                                        }
                                        if (v135) {
                                            v143 = v132 < v134 ? v132 : v134;
                                        } else {
                                            v143 = 0;
                                        }
                                        v144 = v38 + v75;
                                        if (v144 > -1) {
                                            v145 = v144 < v113 ? v144 : v113;
                                        } else {
                                            v145 = 0;
                                        }
                                        if (v140) {
                                            v146 = v138 < v134 ? v138 : v134;
                                        } else {
                                            v146 = 0;
                                        }
                                        v124 = (*(uint16_u *)(v137 + ((int64_t)(int32_t)(v146 * v112 + v145) << 1)) + (uint32_t)*(uint16_u *)(v137 + ((int64_t)(int32_t)(v143 * v112 + v142) << 1))) >> 1;
                                        if (v39) {
                                            v147 = v38 < v113 ? v38 : v113;
                                        } else {
                                            v147 = 0;
                                        }
                                        if (v135) {
                                            v148 = v132 < v134 ? v132 : v134;
                                        } else {
                                            v148 = 0;
                                        }
                                        v127 = *(uint16_u *)(v137 + ((int64_t)(int32_t)(v148 * v112 + v147) << 1));
                                        if (v39) {
                                            v149 = (uint32_t)(v38 < v113 ? v38 : v113);
                                        } else {
                                            v149 = 0;
                                        }
                                        if (v140) {
                                            v131 = *(uint16_u *)(v137 + ((int64_t)(int32_t)(v149 + (v138 < v134 ? v138 : v134) * v112) << 1));
                                        } else {
                                            v131 = *(uint16_u *)(v137 + ((int64_t)(int32_t)v149 << 1));
                                        }
                                    }
                                } else {
                                    v150 = v38 - v76;
                                    v151 = v150 > -1;
                                    if (v151) {
                                        v152 = v150 < v113 ? v150 : v113;
                                    } else {
                                        v152 = 0;
                                    }
                                    v153 = v1->f0x334_32 - 1;
                                    if (v42) {
                                        v154 = v37 < v153 ? v37 : v153;
                                    } else {
                                        v154 = 0;
                                    }
                                    v155 = (void *)v1->f0x268_64;
                                    v156 = v76 + v38;
                                    v119 = *(uint16_u *)(v155 + ((int64_t)(int32_t)(v112 * v154 + v152) << 1));
                                    v157 = v156 > -1;
                                    if (v157) {
                                        v158 = v156 < v113 ? v156 : v113;
                                    } else {
                                        v158 = 0;
                                    }
                                    if (v42) {
                                        v159 = v37 < v153 ? v37 : v153;
                                    } else {
                                        v159 = 0;
                                    }
                                    v124 = *(uint16_u *)(v155 + ((int64_t)(int32_t)(v112 * v159 + v158) << 1));
                                    if (v157) {
                                        v160 = v156 < v113 ? v156 : v113;
                                    } else {
                                        v160 = 0;
                                    }
                                    if (v42) {
                                        v161 = v37 < v153 ? v37 : v153;
                                    } else {
                                        v161 = 0;
                                    }
                                    v162 = v37 - v75;
                                    if (v151) {
                                        v163 = v150 < v113 ? v150 : v113;
                                    } else {
                                        v163 = 0;
                                    }
                                    if (v162 > -1) {
                                        v164 = v162 < v153 ? v162 : v153;
                                    } else {
                                        v164 = 0;
                                    }
                                    v165 = v37 + v75;
                                    v127 = (*(uint16_u *)(v155 + ((int64_t)(int32_t)(v112 * v164 + v163) << 1)) + (uint32_t)*(uint16_u *)(v155 + ((int64_t)(int32_t)(v112 * v161 + v160) << 1))) >> 1;
                                    if (v157) {
                                        v166 = v156 < v113 ? v156 : v113;
                                    } else {
                                        v166 = 0;
                                    }
                                    if (v165 > -1) {
                                        v167 = v165 < v153 ? v165 : v153;
                                    } else {
                                        v167 = 0;
                                    }
                                    if (v151) {
                                        v168 = (uint32_t)(v150 < v113 ? v150 : v113);
                                    } else {
                                        v168 = 0;
                                    }
                                    if (v42) {
                                        v169 = v37 < v153 ? v37 : v153;
                                    } else {
                                        v169 = 0;
                                    }
                                    v131 = (*(uint16_u *)(v155 + ((int64_t)(int32_t)(v168 + v112 * v169) << 1)) + (uint32_t)*(uint16_u *)(v155 + ((int64_t)(int32_t)(v167 * v112 + v166) << 1))) >> 1;
                                }
                            } else {
                                v170 = v1->f0x330_32;
                                v171 = v37 - v76;
                                v172 = v38 - v76;
                                v173 = v170 - 1;
                                v174 = v172 > -1;
                                if (v174) {
                                    v175 = v172 < v173 ? v172 : v173;
                                } else {
                                    v175 = 0;
                                }
                                v176 = v1->f0x334_32 - 1;
                                v177 = v171 > -1;
                                if (v177) {
                                    v178 = v171 < v176 ? v171 : v176;
                                } else {
                                    v178 = 0;
                                }
                                v179 = (void *)v1->f0x268_64;
                                v180 = v76 + v37;
                                if (v174) {
                                    v181 = v172 < v173 ? v172 : v173;
                                } else {
                                    v181 = 0;
                                }
                                v182 = v180 > -1;
                                if (v182) {
                                    v183 = v180 < v176 ? v180 : v176;
                                } else {
                                    v183 = 0;
                                }
                                v119 = (*(uint16_u *)(v179 + ((int64_t)(int32_t)(v183 * v170 + v181) << 1)) + (uint32_t)*(uint16_u *)(v179 + ((int64_t)(int32_t)(v178 * v170 + v175) << 1))) >> 1;
                                v184 = v76 + v38;
                                v185 = v184 > -1;
                                if (v185) {
                                    v186 = v184 < v173 ? v184 : v173;
                                } else {
                                    v186 = 0;
                                }
                                if (v182) {
                                    v187 = v180 < v176 ? v180 : v176;
                                } else {
                                    v187 = 0;
                                }
                                if (v185) {
                                    v188 = v184 < v173 ? v184 : v173;
                                } else {
                                    v188 = 0;
                                }
                                if (v177) {
                                    v189 = v171 < v176 ? v171 : v176;
                                } else {
                                    v189 = 0;
                                }
                                v124 = (*(uint16_u *)(v179 + ((int64_t)(int32_t)(v189 * v170 + v188) << 1)) + (uint32_t)*(uint16_u *)(v179 + ((int64_t)(int32_t)(v187 * v170 + v186) << 1))) >> 1;
                                if (v185) {
                                    v190 = v184 < v173 ? v184 : v173;
                                } else {
                                    v190 = 0;
                                }
                                if (v177) {
                                    v191 = v171 < v176 ? v171 : v176;
                                } else {
                                    v191 = 0;
                                }
                                if (v174) {
                                    v192 = v172 < v173 ? v172 : v173;
                                } else {
                                    v192 = 0;
                                }
                                if (v177) {
                                    v193 = v171 < v176 ? v171 : v176;
                                } else {
                                    v193 = 0;
                                }
                                v127 = (*(uint16_u *)(v179 + ((int64_t)(int32_t)(v193 * v170 + v192) << 1)) + (uint32_t)*(uint16_u *)(v179 + ((int64_t)(int32_t)(v191 * v170 + v190) << 1))) >> 1;
                                if (v174) {
                                    v194 = v172 < v173 ? v172 : v173;
                                } else {
                                    v194 = 0;
                                }
                                if (v182) {
                                    v195 = v180 < v176 ? v180 : v176;
                                } else {
                                    v195 = 0;
                                }
                                if (v185) {
                                    v196 = (uint32_t)(v184 < v173 ? v184 : v173);
                                } else {
                                    v196 = 0;
                                }
                                if (v182) {
                                    v197 = v180 < v176 ? v180 : v176;
                                } else {
                                    v197 = 0;
                                }
                                v131 = (*(uint16_u *)(v179 + ((int64_t)(int32_t)(v196 + v197 * v170) << 1)) + (uint32_t)*(uint16_u *)(v179 + ((int64_t)(int32_t)(v195 * v170 + v194) << 1))) >> 1;
                            }
                            v198 = (float)v76;
                            v22->f0xc_16 = f32_to_i32_trunc(((float)v124 - (float)v119) / v198 * 0.5f * v12);
                            v22->f0xe_16 = f32_to_i32_trunc(((float)v131 - (float)v127) / v198 * 0.5f * v14);
                            v20 = v22;
                        }
                        v199 = v111;
                        v33 = v34;
                    } else {
                        if (v38 < 0) {
                            v200 = v74;
                        } else {
                            v201 = v1->f0x330_32 - 1;
                            v200 = v38 < v201 ? v38 : v201;
                        }
                        if (v42) {
                            v202 = v1->f0x334_32 - 1;
                            v203 = v37 < v202 ? v37 : v202;
                        } else {
                            v203 = 0;
                        }
                        v199 = *(uint16_u *)(v1->f0x268_64 + ((int64_t)(int32_t)(v203 * v1->f0x330_32 + v200) << 1));
                        if (this->f0x5c_8 == 3) {
                            v20->f0xc_16 = v67;
                            v20->f0xe_16 = v68;
                        }
                    }
                    v20->f0xa_8 = v199;
                    v20->f0xb_8 = (uint8_t)(v199 >> 8);
                continue_b259:
                    v34 = v33 + 1;
                    v20 = (void *)v20 + v7;
                    local_80 = (uint64_t)v20;
                    v33 = v34;
                    v22 = v20;
                } while (v33 < v26);
                v27 = v28;
                v24 = v25;
                v19 = v21;
                v22 = v20;
            continue_b261:
                v28 = v27 + 1;
                local_bc = v28;
                v27 = v28;
            } while (v27 < v23);
        continue_b263:
            v25 = v24 + 1;
            local_b8 = v25;
            v24 = v25;
        } while (v24 <= v4);
    continue_b265:
        v21 = v19 + 1;
        local_b4 = v21;
        v19 = v21;
    }
    v204 = *(ptr_u *)&g_1424f43b0;
    memcpy(VCALL(v204, 29)(v204, this->f0x28_64, 0, v8, 0) /* likely */, v9, v8) /* likely */;
    sub_140324820(v9) /* likely */;
    v205 = *(ptr_u *)&g_1424f43b0;
    VCALL(v205, 30)(v205, this->f0x28_64) /* likely */;
    this->f0x50_32 = a2;
    this->f0x58_32 = 0;
    return 1;
}
