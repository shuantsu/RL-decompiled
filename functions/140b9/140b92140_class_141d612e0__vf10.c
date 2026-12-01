/* class_141d612e0::vf10 @ 0x140b92140
 * name: class_141d612e0::vf10 (vtable); C name class_141d612e0__vf10
 * 5379 bytes, 236 blocks, 1437 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9218f (indirect)
 *   0x140b92431 sub_140b95f00
 *   0x140b9247d sub_140b95f00
 *   0x140b924fc sub_140b95f00
 *   0x140b9252f sub_140b95f00
 *   0x140b925de sub_140b95f00
 *   0x140b92602 sub_140b95f00
 *   0x140b9282d (indirect)
 *   0x140b92851 __security_check_cookie
 *   0x140b928dd sub_140b95f00
 *   0x140b92983 sub_140b95f00
 *   0x140b929a9 sub_140b95f00
 *   0x140b92a28 sub_140b95f00
 *   0x140b92a55 sub_140b95f00
 *   0x140b92adb sub_140b95f00
 *   0x140b92b01 sub_140b95f00
 *   0x140b92c87 sub_140b95f00
 *   0x140b92caa sub_140b95f00
 *   0x140b92d89 sub_140b95f00
 *   0x140b92dad sub_140b95f00
 *   0x140b92f16 sub_140b95f00
 *   0x140b92f38 sub_140b95f00
 *   0x140b9301c sub_140b95f00
 *   0x140b93045 sub_140b95f00
 *   0x140b931aa sub_140b95f00
 *   0x140b931cc sub_140b95f00
 *   0x140b93294 sub_140b95f00
 *   0x140b932b7 sub_140b95f00
 *   0x140b93428 sub_140b95f00
 *   0x140b9344a sub_140b95f00
 *   0x140b93517 sub_140b95f00
 * structure: 94 ifs, 0 switches, 20 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d612e0 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141d612e0 vtable_141d612e0 [code]
 * interface:
 *   signature: void class_141d612e0__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d612e0::vf1 at 0x140b96294, through class_141d612e0::vf10
 * virtual caller (likely): class_141d612e0::vf4 at 0x140b964f4, through class_141d612e0::vf10
 * virtual caller (likely): sub_140b9c4f0 at 0x140b9c69e, through class_141d612e0::vf10
 */
struct class_141d612e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x44_32, f0x48_32, f0x50_32, f0x58_32, f0x5c_16 */

struct s_140b92140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b92140_33 * */
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b92140_32) == 120, "");

struct s_140b92140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[488];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b92140_33) == 664, "");

struct s_140b92140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[176];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b92140_34) == 824, "");

struct s_140b92140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b92140_35) == 764, "");

struct s_140b92140_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b92140_36) == 824, "");

struct s_140b92140_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b92140_37) == 640, "");

struct s_140b92140_38 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b92140_38) == 12, "");

// 0x140b92140 class_141d612e0__vf10 (5379 bytes)
// likely: that there is no result (heuristic)
void class_141d612e0__vf10(struct class_141d612e0 *this)
{
    int32_t v1, v6, v7, v8, v20, v22, v24, v26, v29, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v51, v52, v54, v63, v66, v75, v91, v92, v94, v96, v101, v102, v103, v104,
        v109, v111, v115, v124, v129, v130, v148, v150, v161, v162, v165, v171, v182, v183, v184, v187,
        v189, v198, v200, v201, v203, v212, v220, v221, v222, v223, v225, v235, v236, v238, v247, v255,
        v256, v257, v258, v261, v271, v274, v275, v277, v294, v297;
    void *v2, *v3, *v30, *v100, *v156, *v195, *v231, *v267, *v298;
    struct s_140b92140_32 *v4;
    struct s_140b92140_33 *v5, *v13, *v17, *v67, *v76, *v89, *v113, *v121, *v125, *v131, *v151, *v166,
        *v190, *v204, *v227, *v239, *v263, *v278, *v295, *v296;
    int64_t v9, v57, v72, v88, v290;
    uint64_t v10, v15, v32, v47, v53, v61, v62, v64, v74, v81, v82, v105, v106, v108, v110, v117, v118,
        v119, v120, v143, v146, v163, v170, v173, v174, v177, v181, v199, v202, v208, v210, v211, v215,
        v219, v234, v237, v243, v245, v246, v250, v254, v272, v276, v282, v283, v284, v285, v286, v293;
    uint32_t v11, v12, v14, v16, v18, v21, v23, v25, v27, v28, v31, v48, v49, v50, v55, v56, v59, v65,
        v69, v71, v73, v78, v80, v87, v93, v95, v97, v107, v116, v123, v127, v133, v136, v137, v138, v139,
        v141, v142, v144, v145, v147, v149, v154, v157, v158, v159, v160, v164, v168, v172, v175, v176,
        v185, v186, v188, v193, v196, v197, v206, v209, v213, v214, v224, v226, v229, v232, v233, v241,
        v244, v248, v249, v259, v260, v262, v265, v268, v269, v270, v273, v280, v287, v288, v289;
    struct s_140b92140_34 *v19;
    uint16_t v58, v60, v68, v70, v77, v79, v83, v84, v85, v86, v98, v99, v114, v122, v126, v128, v132,
        v134, v140, v152, v153, v155, v167, v169, v178, v179, v180, v191, v192, v194, v205, v207, v216,
        v217, v218, v228, v230, v240, v242, v251, v252, v253, v264, v266, v279, v281, v291, v292;
    struct s_140b92140_36 *v90;
    bool v112;
    struct s_140b92140_38 *v135;
    uint32_t local_178;
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[8];
    uint32_t local_140;
    uint8_t local_13c[4];
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_114[4];
    uint8_t local_110[4];
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[16];
    uint8_t local_88[2];
    uint8_t local_86[78];

    v1 = this->f0x48_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    v3 = (void *)VCALL(v2, 26)(v2, this->f0x28_64, 0, (uint32_t)(v1 * 6)) /* likely */;
    v4 = (struct s_140b92140_32 *)this->f0x38_64;
    local_138 = (uint64_t)v3;
    local_128 = 0;
    v5 = (struct s_140b92140_33 *)v4->f0x18_64;
    v6 = v5->f0x28c_32;
    local_f0 = v5->f0x90_64;
    v7 = (int32_t)v5->f0x290_32 / (int32_t)v5->f0x288_32;
    local_fc = v7;
    v8 = (int32_t)v5->f0x294_32 / v6;
    local_f8 = v8;
    if (v6 < 1) {
        v9 = (uint32_t)v6;
    } else {
        v10 = 0;
        v11 = v8;
        v12 = v7;
        v9 = (uint32_t)v6;
        do {
            v13 = (struct s_140b92140_33 *)v4->f0x18_64;
            local_12c = 0;
            if ((int32_t)v13->f0x288_32 < 1) goto continue_b67;
            local_118 = 1;
            v14 = (uint32_t)v10 * v11;
            local_100 = v14;
            v15 = 0;
            v16 = v14;
            do {
                v17 = (struct s_140b92140_33 *)v4->f0x18_64;
                v18 = (uint32_t)v15 * v12;
                v19 = *(ptr_u *)this->f0x30_64;
                v20 = v17->f0x284_32 + v16;
                v21 = v17->f0x280_32;
                local_124 = v18;
                v22 = v21 + v18;
                v23 = v19->f0x330_32;
                v24 = v23 - 1;
                if (v22 > -1) {
                    v25 = v22 < v24 ? v22 : v24;
                } else {
                    v25 = 0;
                }
                if (v20 > -1) {
                    v26 = v19->f0x334_32 - 1;
                    v27 = v20 < v26 ? v20 : v26;
                } else {
                    v27 = 0;
                }
                if ((*(uint8_t *)((int32_t)(v27 * v23 + v25) + v19->f0x278_64) & 1) != 0) {
                    v9 = (uint32_t)v20;
                    goto continue_b65;
                }
                v28 = v4->f0x40_32;
                v29 = v4->f0x44_32;
                local_168 = v28;
                if ((uint32_t)v29 != v28) {
                    v30 = (void *)v4->f0x70_64;
                    v31 = v17->f0x288_32 + 2;
                    v32 = (int32_t)((uint32_t)(v10 + 1) * v31 + (uint32_t)v15) + (uint64_t)v30;
                    v33 = *(uint8_t *)(v32 + 1);
                    v34 = v33 >= v29 ? v33 : v29;
                    v35 = *(uint8_t *)v32;
                    local_168 = v34;
                    local_130 = v34;
                    v36 = v34 <= v35 ? v34 : v35;
                    v37 = v36 >= v29 ? v36 : v29;
                    v38 = *(uint8_t *)(v32 + 2);
                    local_158 = v37;
                    v39 = v34 <= v38 ? v34 : v38;
                    v40 = v39 >= v29 ? v39 : v29;
                    local_140 = v40;
                    v41 = *(uint8_t *)(v30 + (int32_t)(v31 * (uint32_t)v10 + (uint32_t)v15) + 1);
                    v42 = v34 <= v41 ? v34 : v41;
                    v43 = v42 >= v29 ? v42 : v29;
                    local_14c = v43;
                    v44 = *(uint8_t *)(v30 + (int32_t)((uint32_t)(v10 + 2) * v31 + (uint32_t)v15) + 1);
                    v45 = v34 <= v44 ? v34 : v44;
                    v46 = v45 >= v29 ? v45 : v29;
                    local_154 = v46;
                    if (v34 != v37) {
                        v47 = (uint32_t)v34;
                        v48 = v37;
                        goto L_b72;
                    }
                    local_168 = v34;
                    local_158 = v37;
                    local_140 = v40;
                    local_14c = v43;
                    local_154 = v46;
                    local_130 = v34;
                    if (v37 != v40) {
                        v47 = (uint32_t)v34;
                        v48 = v37;
                        goto L_b72;
                    }
                    local_168 = v34;
                    local_158 = v37;
                    local_140 = v40;
                    local_14c = v43;
                    local_154 = v46;
                    local_130 = v34;
                    if (v40 != v43) {
                        v47 = (uint32_t)v34;
                        v48 = v37;
                        goto L_b72;
                    }
                    v49 = v43;
                    v50 = v46;
                    v48 = v37;
                    v51 = v34;
                } else {
                    local_158 = v28;
                    local_140 = v28;
                    local_14c = v28;
                    local_154 = v28;
                    local_130 = v28;
                    v49 = v28;
                    v50 = v28;
                    v48 = v28;
                    v51 = v28;
                }
                if (v49 == v50) {
                    v52 = this->f0x44_32;
                    local_150 = v52 / v51;
                    v53 = sub_140b95f00(this, (uint32_t)v15, (uint32_t)v10, 0, 0);
                    v54 = local_168;
                    *(uint64_u *)local_148 = v54;
                    if (v54 >= 1) {
                        v55 = local_150;
                        v56 = (uint16_t)v53;
                        v57 = 0;
                        do {
                            *(uint16_u *)(local_98 + (v57 << 1) + 16) = v56;
                            v57 = v57 + 1;
                            v56 = v56 + v55;
                        } while (v57 < v54);
                    }
                    if (v52 > 0) {
                        if ((int32_t)v10 >= (int32_t)v17->f0x28c_32) {
                            v58 = v52;
                        } else {
                            v58 = this->f0x58_32;
                        }
                        v59 = (uint16_t)v10 * (uint32_t)this->f0x5c_16;
                        v60 = (uint16_t)v59 + (uint16_t)local_118 * v58;
                        v9 = v54;
                    } else {
                        v60 = (uint16_t)sub_140b95f00(this, local_118 + 1, (uint32_t)v10, (uint32_t)-v52, 0);
                        v9 = *(uint64_u *)local_148;
                    }
                    *(uint16_u *)(local_98 + (v9 << 1) + 16) = v60;
                    *(uint32_u *)local_13c = 0;
                    if ((int32_t)local_168 < 1) goto continue_b65;
                    v61 = 0;
                    v62 = 1;
                    v63 = v52;
                    v64 = (uint32_t)(v15 + 1);
                    do {
                        v65 = local_150;
                        v66 = (uint32_t)(v61 + 1) * v65;
                        local_138 = v62;
                        if (v63 > 0) {
                            if (v66 < v63) {
                                v67 = *(ptr_u *)(this->f0x38_64 + 24);
                                if ((int32_t)v10 >= (int32_t)v67->f0x28c_32) {
                                    v68 = v63;
                                } else {
                                    v68 = this->f0x58_32;
                                }
                                v69 = (uint16_t)v10 * (uint32_t)this->f0x5c_16;
                                v70 = (uint16_t)v69 + (uint16_t)v15 * v68 + (uint16_t)v66 * (uint16_t)((int32_t)v15 < (int32_t)v67->f0x288_32 ? v63 : 1);
                                v71 = v65;
                            } else {
                                v70 = (uint16_t)sub_140b95f00(this, (uint32_t)v15, (uint32_t)(v10 + 1), 0, v66 - v63);
                                v71 = local_150;
                                v64 = (uint32_t)(v15 + 1);
                            }
                        } else {
                            v70 = (uint16_t)sub_140b95f00(this, (uint32_t)v64, (uint32_t)v10, (uint32_t)-v63, v66);
                            v71 = local_150;
                            v64 = (uint32_t)(v15 + 1);
                        }
                        v72 = *(uint64_u *)local_148;
                        if (v72 >= 1) {
                            v73 = v70;
                            v74 = (uint64_t)local_88 + v62 * 34;
                            do {
                                *(uint16_u *)v74 = v73;
                                v73 = v73 + v71;
                                v74 = v74 + 2;
                                v72 = v72 - 1;
                            } while (v72 != 0);
                        }
                        v75 = this->f0x44_32;
                        if (v75 > 0) {
                            if (v66 < v75) {
                                v76 = *(ptr_u *)(this->f0x38_64 + 24);
                                if ((int32_t)v10 >= (int32_t)v76->f0x28c_32) {
                                    v77 = v75;
                                } else {
                                    v77 = this->f0x58_32;
                                }
                                v78 = (uint16_t)v10 * (uint32_t)this->f0x5c_16;
                                v79 = (uint16_t)v78 + (uint16_t)v66 * (uint16_t)((int32_t)v64 < (int32_t)v76->f0x288_32 ? v75 : 1) + (uint16_t)v64 * v77;
                            } else {
                                v79 = (uint16_t)sub_140b95f00(this, (uint32_t)v64, (uint32_t)(v10 + 1), 0, v66 - v75);
                            }
                        } else {
                            v79 = (uint16_t)sub_140b95f00(this, (uint32_t)(v64 + 1), (uint32_t)v10, (uint32_t)-v75, v66);
                        }
                        v9 = *(uint64_u *)local_148;
                        local_120 = 0;
                        *(uint16_u *)(local_98 + ((v62 * 17 + v9) << 1) + 16) = v79;
                        if (v9 < 1) {
                            v63 = v75;
                            goto continue_b63;
                        }
                        v80 = local_120;
                        local_108 = v9;
                        v81 = (uint64_t)local_86 + v62 * 34;
                        do {
                            v82 = v81 + v62 * 0xffffffffffffffbc;
                            v83 = *(uint16_u *)(v82 + 32);
                            v84 = *(uint16_u *)(v82 + 34);
                            v85 = *(uint16_u *)(v81 - 2);
                            v86 = *(uint16_u *)v81;
                            if (this->f0x44_32 != *(uint32_u *)(local_f0 + 760)) {
                                v87 = 0;
                                v88 = v9;
                            } else {
                                v89 = *(ptr_u *)(this->f0x38_64 + 24);
                                v90 = (struct s_140b92140_36 *)local_f0;
                                v91 = v89->f0x284_32 + local_100 + *(uint32_u *)local_13c;
                                v92 = v89->f0x280_32 + local_124 + v80;
                                v93 = v90->f0x330_32;
                                v94 = v93 - 1;
                                if (v92 > -1) {
                                    v95 = v92 < v94 ? v92 : v94;
                                } else {
                                    v95 = 0;
                                }
                                if (v91 > -1) {
                                    v96 = v90->f0x334_32 - 1;
                                    v97 = v91 < v96 ? v91 : v96;
                                } else {
                                    v97 = 0;
                                }
                                v87 = ((uint32_t)*(uint8_t *)((int32_t)(v93 * v97 + v95) + *(uint64_u *)(local_f0 + 632)) >> 1) & 1;
                                v88 = local_108;
                            }
                            if (v87 != 0) {
                                v98 = v85;
                                v99 = v86;
                                v86 = v84;
                            } else {
                                v98 = v86;
                                v99 = v84;
                                v84 = v83;
                            }
                            *(uint16_u *)v3 = v83;
                            v100 = v3 + 12;
                            *(uint16_u *)(v3 + 2) = v85;
                            *(uint16_u *)(v3 + 4) = v86;
                            *(uint16_u *)(v3 + 6) = v84;
                            v9 = v88 - 1;
                            *(uint16_u *)(v3 + 8) = v98;
                            *(uint16_u *)(v3 + 10) = v99;
                            local_108 = v9;
                            v81 = v81 + 2;
                            v80 = v80 + 1;
                            v3 = v100;
                        } while (v88 != 1);
                        v15 = local_12c;
                        v63 = this->f0x44_32;
                        v10 = local_128;
                        v3 = v100;
                    continue_b63:
                        v101 = *(uint32_u *)local_13c + 1;
                        v62 = 1 - local_138;
                        *(uint32_u *)local_13c = v101;
                        v61 = (uint32_t)v101;
                        v64 = (uint32_t)(v15 + 1);
                    } while (v101 < (int32_t)local_168);
                    local_138 = (uint64_t)v3;
                    goto continue_b65;
                }
                v47 = local_168;
            L_b72:
                v102 = this->f0x44_32;
                v103 = v47 - 1;
                local_10c = v47;
                v104 = v102 / (int32_t)v47;
                local_124 = v104;
                if (v103 >= 2) {
                    *(uint32_u *)local_13c = v104;
                    local_160 = (uint32_t)(v103 - 1);
                    local_108 = (uint64_t)v3;
                    v105 = (uint32_t)v104;
                    v106 = (uint32_t)v104;
                    do {
                        v107 = v105 + v106;
                        v108 = local_10c - 2;
                        local_150 = v107;
                        local_e8 = v108;
                        local_120 = v105 << 1;
                        v109 = v105;
                        v110 = v107;
                        do {
                            v111 = this->f0x44_32;
                            v112 = (int32_t)v106 < v111;
                            if (v112) {
                                if (v109 < v111) {
                                    v113 = *(ptr_u *)(this->f0x38_64 + 24);
                                    if ((int32_t)v10 >= (int32_t)v113->f0x28c_32) {
                                        v114 = v111;
                                    } else {
                                        v114 = this->f0x58_32;
                                    }
                                    v115 = this->f0x44_32;
                                    v116 = (uint16_t)v109 * (uint32_t)(uint16_t)((int32_t)v15 < (int32_t)v113->f0x288_32 ? v111 : 1);
                                    *(uint32_u *)local_114 = ((uint64_t)v116 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v116 + (uint16_t)v10 * this->f0x5c_16 + (uint16_t)v15 * v114 + (uint16_t)v106);
                                    goto L_b85;
                                }
                                local_178 = v109 - v111;
                                v117 = (uint32_t)v15;
                                v118 = (uint32_t)(v10 + 1);
                                v119 = (uint32_t)v106;
                            } else {
                                local_178 = v109;
                                v117 = (uint32_t)(v15 + 1);
                                v118 = (uint32_t)v10;
                                v119 = (uint32_t)v106 - v111;
                            }
                            v120 = sub_140b95f00(this, v117, v118, v119, local_178);
                            v110 = local_150;
                            *(uint16_u *)local_114 = v120;
                            v115 = v111;
                        L_b85:
                            if ((int32_t)v110 < v111) {
                                if (v109 < v111) {
                                    v121 = *(ptr_u *)(this->f0x38_64 + 24);
                                    if ((int32_t)v10 >= (int32_t)v121->f0x28c_32) {
                                        v122 = v111;
                                    } else {
                                        v122 = this->f0x58_32;
                                    }
                                    v123 = (uint16_t)v10 * (uint32_t)this->f0x5c_16;
                                    *(uint32_u *)local_110 = ((uint64_t)v123 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v123 + (uint16_t)v109 * (uint16_t)((int32_t)v15 < (int32_t)v121->f0x288_32 ? v111 : 1) + (uint16_t)v15 * v122 + (uint16_t)v110);
                                } else {
                                    *(uint16_u *)local_110 = (uint16_t)sub_140b95f00(this, (uint32_t)v15, (uint32_t)(v10 + 1), v110, v109 - v111);
                                    v115 = v111;
                                }
                            } else {
                                *(uint16_u *)local_110 = (uint16_t)sub_140b95f00(this, (uint32_t)(v15 + 1), (uint32_t)v10, (uint32_t)v110 - v111, v109);
                                v115 = v111;
                            }
                            if (v112) {
                                v124 = local_124 + v109;
                                if (v124 < v115) {
                                    v125 = *(ptr_u *)(this->f0x38_64 + 24);
                                    if ((int32_t)v10 >= (int32_t)v125->f0x28c_32) {
                                        v126 = v111;
                                    } else {
                                        v126 = this->f0x58_32;
                                    }
                                    v127 = (uint16_t)v10 * (uint32_t)this->f0x5c_16;
                                    v128 = (uint16_t)v127 + (uint16_t)v124 * (uint16_t)((int32_t)v15 < (int32_t)v125->f0x288_32 ? v111 : 1) + (uint16_t)v15 * v126 + *(uint16_u *)local_13c;
                                } else {
                                    v128 = (uint16_t)sub_140b95f00(this, (uint32_t)v15, (uint32_t)(v10 + 1), (uint32_t)v106, v124 - v111);
                                }
                            } else {
                                v128 = (uint16_t)sub_140b95f00(this, (uint32_t)(v15 + 1), (uint32_t)v10, (uint32_t)v106 - v115, local_120);
                            }
                            v129 = local_150;
                            v130 = local_124 + v109;
                            if (v129 < v111) {
                                if (v130 < v115) {
                                    v131 = *(ptr_u *)(this->f0x38_64 + 24);
                                    if ((int32_t)v10 >= (int32_t)v131->f0x28c_32) {
                                        v132 = v111;
                                    } else {
                                        v132 = this->f0x58_32;
                                    }
                                    v133 = (uint16_t)v10 * (uint32_t)this->f0x5c_16;
                                    v134 = (uint16_t)v133 + (uint16_t)v130 * (uint16_t)((int32_t)v15 < (int32_t)v131->f0x288_32 ? v111 : 1) + (uint16_t)v15 * v132 + (uint16_t)v129;
                                    v110 = (uint32_t)v129;
                                } else {
                                    v134 = (uint16_t)sub_140b95f00(this, (uint32_t)v15, (uint32_t)(v10 + 1), (uint32_t)v129, v130 - v111);
                                    v110 = local_150;
                                }
                            } else {
                                v134 = (uint16_t)sub_140b95f00(this, (uint32_t)(v15 + 1), (uint32_t)v10, (uint32_t)(v129 - v115), v130);
                                v110 = local_150;
                            }
                            v135 = (struct s_140b92140_38 *)local_108;
                            v136 = local_130;
                            v137 = local_154;
                            v138 = local_14c;
                            v139 = local_140;
                            *(uint32_u *)local_148 = local_158;
                            local_11c = local_168;
                            v140 = *(uint32_u *)local_114;
                            v135->f0x0_16 = v140;
                            v135->f0x6_16 = v140;
                            v135->f0x8_16 = v134;
                            v135->f0x2_16 = v128;
                            v141 = *(uint32_u *)local_13c;
                            v135->f0x4_16 = v134;
                            v142 = local_124;
                            v135->f0xa_16 = *(uint32_u *)local_110;
                            v3 = (void *)v135 + 12;
                            v143 = local_e8;
                            local_e8 = v143 - 1;
                            local_108 = (uint64_t)v3;
                            local_138 = (uint64_t)v3;
                            local_120 = v142 + local_120;
                            v106 = v141;
                            v109 = v109 + v142;
                        } while (v143 != 1);
                        v144 = local_11c;
                        v145 = v141 + v142;
                        v146 = local_160;
                        local_160 = v146 - 1;
                        v147 = *(uint32_u *)local_148;
                        *(uint32_u *)local_13c = v145;
                        local_108 = (uint64_t)v3;
                        local_168 = v144;
                        local_158 = v147;
                        local_140 = v139;
                        local_14c = v138;
                        local_154 = v137;
                        local_130 = v136;
                        v105 = v142;
                        v106 = v145;
                    } while (v146 != 1);
                    local_154 = v137;
                    local_168 = v144;
                    local_158 = v147;
                    local_140 = v139;
                    local_14c = v138;
                    local_130 = v136;
                    v47 = v144;
                    v48 = v147;
                }
                v148 = this->f0x44_32;
                *(uint32_u *)local_148 = v148 / (int32_t)v47;
                local_160 = (uint64_t)local_d8;
                v149 = 0;
                do {
                    v150 = v148 * v149 / v48;
                    if (v148 > 0) {
                        if (v150 < v148) {
                            v151 = *(ptr_u *)(this->f0x38_64 + 24);
                            if ((int32_t)v10 >= (int32_t)v151->f0x28c_32) {
                                v152 = v148;
                            } else {
                                v152 = this->f0x58_32;
                            }
                            if ((int32_t)v15 >= (int32_t)v151->f0x288_32) {
                                v153 = 1;
                            } else {
                                v153 = v148;
                            }
                            v154 = (uint16_t)v10 * (uint32_t)this->f0x5c_16;
                            v155 = (uint16_t)v154 + (uint16_t)v150 * v153 + (uint16_t)v15 * v152;
                        } else {
                            v155 = (uint16_t)sub_140b95f00(this, (uint32_t)v15, (uint32_t)(v10 + 1), 0, v150 - v148);
                        }
                    } else {
                        v155 = (uint16_t)sub_140b95f00(this, (uint32_t)(v15 + 1), (uint32_t)v10, (uint32_t)-v148, v150);
                    }
                    v156 = (void *)local_160;
                    v157 = v149 + 1;
                    v158 = local_158;
                    *(uint32_u *)v156 = v155;
                    local_160 = (uint64_t)v156 + 4;
                    v149 = v157;
                    v48 = v158;
                } while (v149 <= v48);
                v159 = local_168;
                if (v159 == 1) {
                    v160 = v158;
                } else {
                    v161 = this->f0x44_32;
                    v162 = *(uint32_u *)local_148;
                    local_160 = v159 - 1;
                    v163 = 0;
                    v164 = v159;
                    do {
                        v165 = v162 + (uint32_t)v163 * v148 / v164;
                        if (v162 < v148) {
                            if (v165 < v161) {
                                v166 = *(ptr_u *)(this->f0x38_64 + 24);
                                if ((int32_t)v10 >= (int32_t)v166->f0x28c_32) {
                                    v167 = v148;
                                } else {
                                    v167 = this->f0x58_32;
                                }
                                v168 = (uint16_t)v15 * (uint32_t)v167;
                                v169 = (uint16_t)v168 + (uint16_t)v165 * (uint16_t)((int32_t)v15 < (int32_t)v166->f0x288_32 ? v148 : 1) + (uint16_t)v10 * this->f0x5c_16 + (uint16_t)v162;
                            } else {
                                v169 = (uint16_t)sub_140b95f00(this, (uint32_t)v15, (uint32_t)(v10 + 1), (uint32_t)v162, v165 - v148);
                            }
                        } else {
                            v169 = (uint16_t)sub_140b95f00(this, (uint32_t)(v15 + 1), (uint32_t)v10, (uint32_t)(v162 - v161), v165);
                        }
                        *(uint32_u *)(local_98 + (v163 << 2) + 16) = v169;
                        v170 = local_160;
                        local_160 = v170 - 1;
                        v163 = (uint32_t)v163 + 1;
                        v164 = local_168;
                    } while (v170 != 1);
                    v160 = local_158;
                    v3 = (void *)local_138;
                }
                v171 = local_168;
                v172 = local_130 - 2;
                v173 = 0;
                v174 = 0;
                v175 = 0;
                v176 = v160;
                for (;;) {
                    if ((uint32_t)v174 >= v160 && (uint32_t)v173 >= v172) break;
                    if (v175 >= v176) {
                        v177 = (uint32_t)v173 + 1;
                        v178 = *(uint16_u *)(local_98 + (v177 << 2) + 16);
                        v179 = *(uint16_u *)(local_98 + ((uint64_t)(uint32_t)v173 << 2) + 16);
                        v180 = *(uint16_u *)(local_98 + (v174 << 2) - 64);
                        v173 = v177;
                        v176 = v176 + v160;
                    } else {
                        v181 = (uint32_t)v174 + 1;
                        v178 = *(uint16_u *)(local_98 + ((uint64_t)(uint32_t)v174 << 2) - 64);
                        v179 = *(uint16_u *)(local_98 + (v181 << 2) - 64);
                        v180 = *(uint16_u *)(local_98 + (v173 << 2) + 16);
                        v174 = v181;
                        v175 = v175 - 1 + v171;
                    }
                    *(uint16_u *)v3 = v178;
                    *(uint16_u *)(v3 + 2) = v179;
                    *(uint16_u *)(v3 + 4) = v180;
                    v160 = local_158;
                    v3 = v3 + 6;
                }
                v182 = this->f0x44_32;
                v183 = local_128;
                v184 = v182 / v171;
                v185 = local_140;
                local_138 = (uint64_t)v3;
                v186 = local_12c;
                *(uint32_u *)local_148 = v182 - v184;
                v187 = v186 + 1;
                local_11c = v184;
                local_160 = (uint64_t)local_d8;
                v188 = 0;
                do {
                    v189 = v182 * v188 / v185;
                    if (v182 > 0) {
                        if (v189 < v182) {
                            v190 = *(ptr_u *)(this->f0x38_64 + 24);
                            if (v183 >= (int32_t)v190->f0x28c_32) {
                                v191 = v182;
                            } else {
                                v191 = this->f0x58_32;
                            }
                            if (v187 >= (int32_t)v190->f0x288_32) {
                                v192 = 1;
                            } else {
                                v192 = v182;
                            }
                            v193 = (uint16_t)v183 * (uint32_t)this->f0x5c_16;
                            v194 = (uint16_t)v193 + (uint16_t)v189 * v192 + (uint16_t)v187 * v191;
                        } else {
                            v194 = (uint16_t)sub_140b95f00(this, (uint32_t)v187, (uint32_t)(v183 + 1), 0, v189 - v182);
                        }
                    } else {
                        v194 = (uint16_t)sub_140b95f00(this, v186 + 2, (uint32_t)v183, (uint32_t)-v182, v189);
                    }
                    v195 = (void *)local_160;
                    v196 = v188 + 1;
                    *(uint32_u *)v195 = v194;
                    local_160 = (uint64_t)v195 + 4;
                    v188 = v196;
                } while (v188 <= v185);
                v197 = local_168;
                v198 = local_12c;
                if (v197 == 1) {
                    v199 = v197;
                    v3 = (void *)local_138;
                } else {
                    v200 = this->f0x44_32;
                    v201 = *(uint32_u *)local_148;
                    local_160 = v197 - 1;
                    v202 = 0;
                    v199 = v197;
                    do {
                        v203 = (uint32_t)v202 * v182 / (uint32_t)v199 + local_11c;
                        if (v201 < v182) {
                            if (v203 < v200) {
                                v204 = *(ptr_u *)(this->f0x38_64 + 24);
                                if (v183 >= (int32_t)v204->f0x28c_32) {
                                    v205 = v182;
                                } else {
                                    v205 = this->f0x58_32;
                                }
                                v206 = (uint16_t)v183 * (uint32_t)this->f0x5c_16;
                                v207 = (uint16_t)v206 + (uint16_t)v203 * (uint16_t)(v198 < (int32_t)v204->f0x288_32 ? v182 : 1) + (uint16_t)v198 * v205 + (uint16_t)v201;
                            } else {
                                v207 = (uint16_t)sub_140b95f00(this, (uint32_t)v198, (uint32_t)(v183 + 1), (uint32_t)v201, v203 - v182);
                                v199 = local_168;
                            }
                        } else {
                            v207 = (uint16_t)sub_140b95f00(this, (uint32_t)(v198 + 1), (uint32_t)v183, (uint32_t)(v201 - v200), v203);
                            v199 = local_168;
                        }
                        *(uint32_u *)(local_98 + (v202 << 2) + 16) = v207;
                        v208 = local_160;
                        local_160 = v208 - 1;
                        v202 = (uint32_t)v202 + 1;
                    } while (v208 != 1);
                    v3 = (void *)local_138;
                }
                v209 = local_140;
                v210 = 0;
                v211 = 0;
                v212 = v199;
                v213 = 0;
                v214 = v209;
                for (;;) {
                    if ((uint32_t)v211 >= v209 && (uint32_t)v210 >= (uint32_t)(v199 - 2)) break;
                    if (v213 >= v214) {
                        v215 = (uint32_t)v210 + 1;
                        v216 = *(uint16_u *)(local_98 + ((uint64_t)(uint32_t)v210 << 2) + 16);
                        v217 = *(uint16_u *)(local_98 + (v215 << 2) + 16);
                        v218 = *(uint16_u *)(local_98 + (v211 << 2) - 64);
                        v210 = v215;
                        v214 = v214 + v209;
                    } else {
                        v219 = (uint32_t)v211 + 1;
                        v216 = *(uint16_u *)(local_98 + (v219 << 2) - 64);
                        v217 = *(uint16_u *)(local_98 + ((uint64_t)(uint32_t)v211 << 2) - 64);
                        v218 = *(uint16_u *)(local_98 + (v210 << 2) + 16);
                        v211 = v219;
                        v213 = v213 - 1 + v212;
                    }
                    *(uint16_u *)v3 = v216;
                    *(uint16_u *)(v3 + 2) = v217;
                    *(uint16_u *)(v3 + 4) = v218;
                    v212 = local_168;
                    v3 = v3 + 6;
                }
                v220 = this->f0x44_32;
                v221 = local_12c;
                v222 = local_128;
                v223 = v220 / v212;
                local_138 = (uint64_t)v3;
                *(uint32_u *)local_148 = v223;
                local_160 = (uint64_t)local_d8;
                v224 = 0;
                v225 = v220;
                do {
                    v226 = v220 * v224 / local_14c;
                    if ((int32_t)v226 < v220) {
                        if (v225 > 0) {
                            v227 = *(ptr_u *)(this->f0x38_64 + 24);
                            if (v222 >= (int32_t)v227->f0x28c_32) {
                                v225 = v220;
                                v228 = v220;
                            } else {
                                v228 = this->f0x58_32;
                            }
                            v229 = (uint16_t)v222 * (uint32_t)this->f0x5c_16;
                            v230 = (uint16_t)v229 + (uint16_t)v221 * v228 + (uint16_t)v226;
                            v225 = v221 < (int32_t)v227->f0x288_32 ? v220 : v225;
                        } else {
                            v230 = (uint16_t)sub_140b95f00(this, (uint32_t)v221, (uint32_t)(v222 + 1), v226, -v220);
                            v225 = v220;
                        }
                    } else {
                        v230 = (uint16_t)sub_140b95f00(this, (uint32_t)(v221 + 1), (uint32_t)v222, v226 - v225, 0);
                    }
                    v231 = (void *)local_160;
                    v232 = v224 + 1;
                    *(uint32_u *)v231 = v230;
                    local_160 = (uint64_t)v231 + 4;
                    v224 = v232;
                } while (v224 <= local_14c);
                v233 = local_168;
                if (v233 == 1) {
                    v234 = v233;
                } else {
                    v235 = this->f0x44_32;
                    v236 = *(uint32_u *)local_148;
                    local_160 = v233 - 1;
                    v237 = 0;
                    v234 = v233;
                    do {
                        v238 = v220 * (uint32_t)v237 / (uint32_t)v234 + v236;
                        if (v238 < v220) {
                            if (v236 < v235) {
                                v239 = *(ptr_u *)(this->f0x38_64 + 24);
                                if (v222 >= (int32_t)v239->f0x28c_32) {
                                    v240 = v220;
                                } else {
                                    v240 = this->f0x58_32;
                                }
                                v241 = (uint16_t)v222 * (uint32_t)this->f0x5c_16;
                                v242 = (uint16_t)v241 + (uint16_t)v221 * v240 + (uint16_t)v236 * (uint16_t)(v221 < (int32_t)v239->f0x288_32 ? v220 : 1) + (uint16_t)v238;
                            } else {
                                v242 = (uint16_t)sub_140b95f00(this, (uint32_t)v221, (uint32_t)(v222 + 1), (uint32_t)v238, v236 - v220);
                            }
                        } else {
                            v242 = (uint16_t)sub_140b95f00(this, (uint32_t)(v221 + 1), (uint32_t)v222, (uint32_t)(v238 - v235), v236);
                        }
                        v234 = local_168;
                        *(uint32_u *)(local_98 + (v237 << 2) + 16) = v242;
                        v243 = local_160;
                        local_160 = v243 - 1;
                        v237 = (uint32_t)v237 + 1;
                    } while (v243 != 1);
                    v3 = (void *)local_138;
                }
                v244 = local_14c;
                v245 = 0;
                v246 = 0;
                v247 = v234;
                v248 = 0;
                v249 = v244;
                for (;;) {
                    if ((uint32_t)v246 >= v244 && (uint32_t)v245 >= (uint32_t)(v234 - 2)) break;
                    if (v248 >= v249) {
                        v250 = (uint32_t)v245 + 1;
                        v251 = *(uint16_u *)(local_98 + ((uint64_t)(uint32_t)v245 << 2) + 16);
                        v252 = *(uint16_u *)(local_98 + (v250 << 2) + 16);
                        v253 = *(uint16_u *)(local_98 + (v246 << 2) - 64);
                        v245 = v250;
                        v249 = v249 + v244;
                    } else {
                        v254 = (uint32_t)v246 + 1;
                        v251 = *(uint16_u *)(local_98 + (v254 << 2) - 64);
                        v252 = *(uint16_u *)(local_98 + ((uint64_t)(uint32_t)v246 << 2) - 64);
                        v253 = *(uint16_u *)(local_98 + (v245 << 2) + 16);
                        v246 = v254;
                        v248 = v248 - 1 + v247;
                    }
                    *(uint16_u *)v3 = v251;
                    *(uint16_u *)(v3 + 2) = v252;
                    *(uint16_u *)(v3 + 4) = v253;
                    v247 = local_168;
                    v3 = v3 + 6;
                }
                v255 = this->f0x44_32;
                v256 = local_12c;
                v257 = v255 / v247;
                local_138 = (uint64_t)v3;
                local_10c = v257;
                local_11c = v255 - v257;
                *(uint32_u *)local_148 = local_128 + 1;
                v258 = *(uint32_u *)local_148;
                local_160 = (uint64_t)local_d8;
                v259 = 0;
                v260 = local_154;
                v261 = v255;
                do {
                    v262 = v259 * v255 / v260;
                    if ((int32_t)v262 < v255) {
                        if (v261 > 0) {
                            v263 = *(ptr_u *)(this->f0x38_64 + 24);
                            if (v258 >= (int32_t)v263->f0x28c_32) {
                                v261 = v255;
                                v264 = v255;
                            } else {
                                v264 = this->f0x58_32;
                            }
                            v265 = (uint16_t)v258 * (uint32_t)this->f0x5c_16;
                            v266 = (uint16_t)v265 + (uint16_t)v256 * v264 + (uint16_t)v262;
                            v261 = v256 < (int32_t)v263->f0x288_32 ? v255 : v261;
                        } else {
                            v266 = (uint16_t)sub_140b95f00(this, (uint32_t)v256, (uint32_t)(v258 + 1), v262, -v255);
                            v261 = v255;
                        }
                    } else {
                        v266 = (uint16_t)sub_140b95f00(this, (uint32_t)(v256 + 1), (uint32_t)v258, v262 - v261, 0);
                    }
                    v267 = (void *)local_160;
                    v268 = v259 + 1;
                    *(uint32_u *)v267 = v266;
                    local_160 = (uint64_t)v267 + 4;
                    v269 = local_154;
                    v259 = v268;
                    v260 = v269;
                } while (v259 <= v260);
                v270 = local_168;
                v271 = local_128;
                if (v270 == 1) {
                    v272 = v270;
                    v273 = v269;
                } else {
                    v274 = this->f0x44_32;
                    v275 = local_11c;
                    local_160 = v270 - 1;
                    v276 = 0;
                    v272 = v270;
                    do {
                        v277 = local_10c + v255 * (uint32_t)v276 / (uint32_t)v272;
                        if (v277 < v255) {
                            if (v275 < v274) {
                                v278 = *(ptr_u *)(this->f0x38_64 + 24);
                                if (v271 >= (int32_t)v278->f0x28c_32) {
                                    v279 = v255;
                                } else {
                                    v279 = this->f0x58_32;
                                }
                                v280 = (uint16_t)v271 * (uint32_t)this->f0x5c_16;
                                v281 = (uint16_t)v280 + (uint16_t)v256 * v279 + (uint16_t)v275 * (uint16_t)(v256 < (int32_t)v278->f0x288_32 ? v255 : 1) + (uint16_t)v277;
                                goto continue_b226;
                            }
                            local_178 = v275 - v255;
                            v282 = (uint32_t)v256;
                            v283 = (uint32_t)(v271 + 1);
                            v284 = (uint32_t)v277;
                        } else {
                            local_178 = v275;
                            v282 = (uint32_t)(v256 + 1);
                            v283 = (uint32_t)v271;
                            v284 = (uint32_t)(v277 - v274);
                        }
                        v281 = (uint16_t)sub_140b95f00(this, v282, v283, v284, local_178);
                        v272 = local_168;
                    continue_b226:
                        *(uint32_u *)(local_98 + (v276 << 2) + 16) = v281;
                        v285 = local_160;
                        local_160 = v285 - 1;
                        v276 = (uint32_t)v276 + 1;
                    } while (v285 != 1);
                    v273 = local_154;
                    v3 = (void *)local_138;
                }
                v9 = 0;
                v286 = 0;
                v287 = 0;
                v288 = v273;
                v289 = v272;
                for (;;) {
                    if ((uint32_t)v286 >= v273 && (uint32_t)v9 >= (uint32_t)(v272 - 2)) {
                        v15 = (uint32_t)v256;
                        v10 = (uint32_t)v271;
                        break;
                    }
                    if (v287 >= v288) {
                        v290 = (uint32_t)v9 + 1;
                        v291 = *(uint16_u *)(local_98 + (v286 << 2) - 64);
                        *(uint16_u *)v3 = *(uint16_u *)(local_98 + (v290 << 2) + 16);
                        v292 = *(uint16_u *)(local_98 + ((uint64_t)(uint32_t)v9 << 2) + 16);
                        v9 = v290;
                        v288 = v288 + v273;
                    } else {
                        v293 = (uint32_t)v286 + 1;
                        *(uint16_u *)v3 = *(uint16_u *)(local_98 + ((uint64_t)(uint32_t)v286 << 2) - 64);
                        v292 = *(uint16_u *)(local_98 + (v293 << 2) - 64);
                        v291 = *(uint16_u *)(local_98 + (v9 << 2) + 16);
                        v286 = v293;
                        v287 = v287 + (v289 - 1);
                    }
                    *(uint16_u *)(v3 + 2) = v292;
                    v289 = local_168;
                    *(uint16_u *)(v3 + 4) = v291;
                    v273 = local_154;
                    v3 = v3 + 6;
                }
                local_138 = (uint64_t)v3;
            continue_b65:
                v4 = (struct s_140b92140_32 *)this->f0x38_64;
                v294 = (uint32_t)v15 + 1;
                local_118 = local_118 + 1;
                v16 = local_100;
                v12 = local_fc;
                v295 = (struct s_140b92140_33 *)v4->f0x18_64;
                local_12c = v294;
                v15 = (uint32_t)v294;
            } while (v294 < (int32_t)v295->f0x288_32);
            v11 = local_f8;
        continue_b67:
            v296 = (struct s_140b92140_33 *)v4->f0x18_64;
            v297 = (uint32_t)v10 + 1;
            local_128 = v297;
            v10 = (uint32_t)v297;
        } while (v297 < (int32_t)v296->f0x28c_32);
    }
    v298 = *(ptr_u *)&g_1424f43b0;
    VCALL(v298, 27)(v298, this->f0x28_64, v9, v4) /* likely */;
    this->f0x50_32 = 0;
    return;
}
