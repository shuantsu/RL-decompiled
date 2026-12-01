/* class_141d61338::vf10 @ 0x140b90cf0
 * name: class_141d61338::vf10 (vtable); C name class_141d61338__vf10
 * 5194 bytes, 246 blocks, 1398 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b90d42 (indirect)
 *   0x140b90fad sub_140b95f00
 *   0x140b90ffe sub_140b95f00
 *   0x140b91089 sub_140b95f00
 *   0x140b9114c sub_140b95f00
 *   0x140b91170 sub_140b95f00
 *   0x140b913a5 (indirect)
 *   0x140b913cc __security_check_cookie
 *   0x140b9144d sub_140b95f00
 *   0x140b914f4 sub_140b95f00
 *   0x140b91591 sub_140b95f00
 *   0x140b915c7 sub_140b95f00
 *   0x140b9164e sub_140b95f00
 *   0x140b91785 sub_140b95f00
 *   0x140b917af sub_140b95f00
 *   0x140b91888 sub_140b95f00
 *   0x140b91a08 sub_140b95f00
 *   0x140b91a2a sub_140b95f00
 *   0x140b91b0c sub_140b95f00
 *   0x140b91c8a sub_140b95f00
 *   0x140b91cb3 sub_140b95f00
 *   0x140b91d87 sub_140b95f00
 *   0x140b91f14 sub_140b95f00
 *   0x140b91f3b sub_140b95f00
 *   0x140b9200a sub_140b95f00
 * structure: 93 ifs, 0 switches, 20 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d61338 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141d61338 vtable_141d61338 [code]
 * interface:
 *   signature: void class_141d61338__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d61338::vf1 at 0x140b961f4, through class_141d61338::vf10
 * virtual caller (likely): class_141d61338::vf4 at 0x140b96444, through class_141d61338::vf10
 * virtual caller (likely): sub_140b9b670 at 0x140b9b787, through class_141d61338::vf10
 */
struct class_141d61338; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x44_32, f0x48_32, f0x50_32, f0x58_32, f0x5c_16 */

struct s_140b90cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b90cf0_33 * */
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b90cf0_32) == 120, "");

struct s_140b90cf0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b90cf0_33) == 664, "");

struct s_140b90cf0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140b90cf0_35 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b90cf0_34) == 24, "");

struct s_140b90cf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[176];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b90cf0_35) == 824, "");

struct s_140b90cf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b90cf0_36) == 764, "");

struct s_140b90cf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b90cf0_37) == 824, "");

struct s_140b90cf0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b90cf0_38) == 640, "");

struct s_140b90cf0_39 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b90cf0_39) == 12, "");

// 0x140b90cf0 class_141d61338__vf10 (5194 bytes)
// likely: that there is no result (heuristic)
void class_141d61338__vf10(struct class_141d61338 *this)
{
    int32_t v1, v6, v7, v8, v19, v22, v24, v26, v28, v30, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v57, v59, v63, v78, v83, v100, v103, v114, v115, v119, v128,
        v138, v140, v141, v142, v144, v154, v155, v156, v158, v170, v178, v180, v181, v183, v193, v195,
        v198, v210, v218, v219, v221, v222, v225, v236, v237, v242, v259, v261, v262, v264, v274, v278,
        v293, v310, v311, v313, v315, v320, v321, v324;
    void *v2, *v3, *v33, *v93, *v113, *v150, *v190, *v231, *v319, *v325;
    struct s_140b90cf0_32 *v4, *v29;
    struct s_140b90cf0_33 *v5, *v13, *v16, *v61, *v69, *v79, *v84, *v104, *v120, *v145, *v159, *v186,
        *v199, *v227, *v243, *v279, *v294, *v308, *v322, *v323;
    uint64_t v9, v10, v11, v15, v32, v35, v52, v54, v55, v58, v65, v66, v67, v68, v73, v74, v75, v76,
        v77, v89, v90, v96, v99, v102, v116, v118, v125, v126, v127, v129, v130, v133, v137, v153, v157,
        v163, v164, v165, v166, v168, v169, v173, v177, v184, v194, v196, v203, v204, v205, v206, v208,
        v209, v213, v217, v238, v241, v247, v248, v249, v251, v252, v255, v258, v263, v272, v273, v275,
        v276, v284, v285, v286, v287, v288, v289, v292, v300, v301;
    uint32_t v12, v14, v18, v21, v23, v25, v27, v31, v34, v53, v56, v64, v71, v81, v86, v88, v94, v95,
        v97, v98, v101, v107, v109, v110, v111, v112, v117, v122, v124, v131, v132, v139, v143, v148,
        v151, v152, v161, v167, v171, v172, v179, v182, v185, v188, v191, v192, v197, v201, v207, v211,
        v212, v220, v223, v224, v226, v229, v232, v233, v234, v235, v239, v240, v245, v250, v253, v254,
        v260, v265, v268, v271, v277, v281, v283, v291, v296, v299, v306, v312, v314, v316;
    struct s_140b90cf0_34 *v17;
    struct s_140b90cf0_35 *v20;
    bool v60;
    uint16_t v62, v70, v72, v80, v82, v85, v87, v92, v105, v106, v108, v121, v123, v134, v135, v136, v146,
        v147, v149, v160, v162, v174, v175, v176, v187, v189, v200, v202, v214, v215, v216, v228, v230,
        v244, v246, v256, v257, v267, v269, v280, v282, v295, v297, v302, v303, v304, v305, v317, v318;
    struct s_140b90cf0_39 *v91;
    int64_t v266, v270, v290, v298, v307;
    struct s_140b90cf0_37 *v309;
    uint32_t local_1a8;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[4];
    uint32_t local_154;
    uint8_t local_150[4];
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_d8[16];
    uint8_t local_c8[64];
    uint8_t local_88[2];
    uint8_t local_86[78];

    v1 = this->f0x48_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    v3 = (void *)VCALL(v2, 26)(v2, this->f0x28_64, 0, (uint32_t)(v1 * 6)) /* likely */;
    v4 = (struct s_140b90cf0_32 *)this->f0x38_64;
    local_180 = (uint64_t)v3;
    local_16c = 0;
    v5 = (struct s_140b90cf0_33 *)v4->f0x18_64;
    v6 = v5->f0x28c_32;
    local_130 = v5->f0x90_64;
    v7 = (int32_t)v5->f0x290_32 / (int32_t)v5->f0x288_32;
    local_13c = v7;
    v8 = (int32_t)v5->f0x294_32 / v6;
    local_138 = v8;
    if (v6 < 1) {
        v9 = (uint32_t)v6;
        v10 = (uint32_t)v7;
    } else {
        v11 = 0;
        v12 = v8;
        v10 = (uint32_t)v7;
        v9 = (uint32_t)v6;
        do {
            v13 = (struct s_140b90cf0_33 *)v4->f0x18_64;
            local_198 = 0;
            if ((int32_t)v13->f0x288_32 < 1) goto continue_b73;
            local_154 = 1;
            v14 = (uint32_t)v11 * v12;
            local_140 = v14;
            v15 = 0;
            v9 = v14;
            do {
                v16 = (struct s_140b90cf0_33 *)v4->f0x18_64;
                v17 = (struct s_140b90cf0_34 *)this->f0x30_64;
                v18 = (uint32_t)v15 * (uint32_t)v10;
                v19 = (uint32_t)v9 + v16->f0x284_32;
                v20 = (struct s_140b90cf0_35 *)v17->f0x0_64;
                v21 = v16->f0x280_32;
                local_190 = v18;
                v22 = v21 + v18;
                v23 = v20->f0x330_32;
                v24 = v23 - 1;
                if (v22 > -1) {
                    v25 = v22 < v24 ? v22 : v24;
                } else {
                    v25 = 0;
                }
                if (v19 > -1) {
                    v26 = v20->f0x334_32 - 1;
                    v27 = v19 < v26 ? v19 : v26;
                } else {
                    v27 = 0;
                }
                if ((*(uint8_t *)((int32_t)(v27 * v23 + v25) + v20->f0x278_64) & 1) != 0) goto continue_b71;
                if (v22 < (int32_t)v17->f0x8_32 || v22 >= (int32_t)v17->f0x10_32) goto continue_b71;
                if (v19 < (int32_t)v17->f0xc_32 || v19 >= (int32_t)v17->f0x14_32) goto continue_b71;
                v28 = v4->f0x44_32;
                v29 = (struct s_140b90cf0_32 *)this->f0x38_64;
                if ((uint32_t)v28 != v4->f0x40_32) {
                    v30 = v29->f0x44_32;
                    v31 = v11 + 1;
                    v32 = v31;
                    v33 = (void *)v29->f0x70_64;
                    v34 = v16->f0x288_32 + 2;
                    v35 = (int32_t)(v31 * v34 + (uint32_t)v15) + (uint64_t)v33;
                    v36 = *(uint8_t *)(v35 + 1);
                    v37 = v36 >= v30 ? v36 : v30;
                    v38 = *(uint8_t *)v35;
                    local_194 = v37;
                    v39 = v37 <= v38 ? v37 : v38;
                    v40 = v39 >= v28 ? v39 : v28;
                    v41 = *(uint8_t *)(v35 + 2);
                    local_188 = v40;
                    v42 = v37 <= v41 ? v37 : v41;
                    v43 = v42 >= v28 ? v42 : v28;
                    *(uint32_u *)local_160 = v43;
                    v44 = *(uint8_t *)(v33 + (int32_t)(v34 * (uint32_t)v11 + (uint32_t)v15) + 1);
                    v45 = v37 <= v44 ? v37 : v44;
                    v46 = v45 >= v28 ? v45 : v28;
                    local_170 = v46;
                    v47 = *(uint8_t *)(v33 + (int32_t)((uint32_t)(v11 + 2) * v34 + (uint32_t)v15) + 1);
                    v48 = local_194;
                    v49 = v48 <= v47 ? v48 : v47;
                    v50 = v49 >= v28 ? v49 : v28;
                    local_184 = v50;
                    if (v48 != v40 || v40 != v43 || v43 != v46 || v46 != v50) {
                        v51 = (int32_t)this->f0x44_32 / v48;
                        local_168 = v51;
                        if (v48 - 1 < 2) {
                            v52 = (uint32_t)v48;
                            v53 = v40;
                        } else {
                            *(uint32_u *)local_158 = v51;
                            local_178 = (uint32_t)(v48 - 2);
                            local_148 = (uint64_t)v3;
                            v54 = (uint32_t)v51;
                            v55 = (uint32_t)v51;
                            v52 = (uint32_t)v48;
                            do {
                                v56 = v54 + v55;
                                local_18c = v56;
                                local_128 = (uint32_t)(v52 - 2);
                                local_190 = v55 << 1;
                                v57 = v55;
                                v58 = v56;
                                do {
                                    v59 = this->f0x44_32;
                                    v60 = (int32_t)v54 < v59;
                                    if (v60) {
                                        if (v57 < v59) {
                                            v61 = *(ptr_u *)(this->f0x38_64 + 24);
                                            if ((int32_t)v11 >= (int32_t)v61->f0x28c_32) {
                                                v62 = v59;
                                            } else {
                                                v62 = this->f0x58_32;
                                            }
                                            v63 = this->f0x44_32;
                                            v64 = (uint16_t)v11 * (uint32_t)this->f0x5c_16;
                                            *(uint32_u *)local_150 = ((uint64_t)v64 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v64 + (uint16_t)v15 * v62 + (uint16_t)v57 * (uint16_t)((int32_t)v15 < (int32_t)v61->f0x288_32 ? v59 : 1) + (uint16_t)v54);
                                            goto L_b89;
                                        }
                                        local_1a8 = v57 - v59;
                                        v65 = (uint32_t)v15;
                                        v66 = v32;
                                        v67 = (uint32_t)v54;
                                    } else {
                                        local_1a8 = v57;
                                        v65 = (uint32_t)(v15 + 1);
                                        v66 = (uint32_t)v11;
                                        v67 = (uint32_t)v54 - v59;
                                    }
                                    v68 = sub_140b95f00(this, v65, v66, v67, local_1a8);
                                    v15 = local_198;
                                    v58 = local_18c;
                                    *(uint16_u *)local_150 = v68;
                                    v63 = v59;
                                L_b89:
                                    if ((int32_t)v58 < v59) {
                                        if (v57 < v59) {
                                            v69 = *(ptr_u *)(this->f0x38_64 + 24);
                                            if ((int32_t)v11 >= (int32_t)v69->f0x28c_32) {
                                                v70 = v59;
                                            } else {
                                                v70 = this->f0x58_32;
                                            }
                                            v71 = (uint16_t)v11 * (uint32_t)this->f0x5c_16;
                                            v72 = (uint16_t)v71 + (uint16_t)v15 * v70 + (uint16_t)v57 * (uint16_t)((int32_t)v15 < (int32_t)v69->f0x288_32 ? v59 : 1) + (uint16_t)v58;
                                        } else {
                                            local_1a8 = v57 - v59;
                                            v73 = (uint32_t)v15;
                                            v74 = v32;
                                            v72 = (uint16_t)sub_140b95f00(this, v73, v74, v58, local_1a8);
                                            v15 = local_198;
                                            v63 = v59;
                                            v58 = local_18c;
                                        }
                                    } else {
                                        local_1a8 = v57;
                                        v75 = (uint32_t)(v15 + 1);
                                        v76 = (uint32_t)v11;
                                        v77 = (uint32_t)v58 - v59;
                                        v72 = (uint16_t)sub_140b95f00(this, v75, v76, v77, local_1a8);
                                        v15 = local_198;
                                        v63 = v59;
                                        v58 = local_18c;
                                    }
                                    if (v60) {
                                        v78 = local_168 + v57;
                                        if (v78 < v63) {
                                            v79 = *(ptr_u *)(this->f0x38_64 + 24);
                                            if ((int32_t)v11 >= (int32_t)v79->f0x28c_32) {
                                                v80 = v59;
                                            } else {
                                                v80 = this->f0x58_32;
                                            }
                                            v81 = (uint16_t)v78 * (uint32_t)(uint16_t)((int32_t)v15 < (int32_t)v79->f0x288_32 ? v59 : 1);
                                            v82 = (uint16_t)v81 + (uint16_t)v11 * this->f0x5c_16 + (uint16_t)v15 * v80 + *(uint16_u *)local_158;
                                        } else {
                                            v82 = (uint16_t)sub_140b95f00(this, (uint32_t)v15, v31, (uint32_t)v54, v78 - v59);
                                            v58 = local_18c;
                                            v15 = local_198;
                                        }
                                    } else {
                                        v82 = (uint16_t)sub_140b95f00(this, (uint32_t)(v15 + 1), (uint32_t)v11, (uint32_t)v54 - v63, local_190);
                                        v58 = local_18c;
                                        v15 = local_198;
                                    }
                                    v83 = local_168 + v57;
                                    if ((int32_t)v58 < v59) {
                                        if (v83 < v63) {
                                            v84 = *(ptr_u *)(this->f0x38_64 + 24);
                                            if ((int32_t)v11 >= (int32_t)v84->f0x28c_32) {
                                                v85 = v59;
                                            } else {
                                                v85 = this->f0x58_32;
                                            }
                                            v86 = (uint16_t)v83 * (uint32_t)(uint16_t)((int32_t)v15 < (int32_t)v84->f0x288_32 ? v59 : 1);
                                            v87 = (uint16_t)v86 + (uint16_t)v11 * this->f0x5c_16 + (uint16_t)v15 * v85 + (uint16_t)v58;
                                            goto continue_b115;
                                        }
                                        v88 = v83 - v59;
                                        v89 = (uint32_t)v15;
                                        v90 = v32;
                                    } else {
                                        v88 = v83;
                                        v89 = (uint32_t)(v15 + 1);
                                        v90 = (uint32_t)v11;
                                        v58 = (uint32_t)v58 - v63;
                                    }
                                    v87 = (uint16_t)sub_140b95f00(this, v89, v90, v58, v88);
                                    v15 = local_198;
                                    v58 = local_18c;
                                continue_b115:
                                    v91 = (struct s_140b90cf0_39 *)local_148;
                                    v92 = *(uint32_u *)local_150;
                                    v91->f0x0_16 = v92;
                                    v91->f0x6_16 = v92;
                                    v91->f0x8_16 = v87;
                                    v91->f0xa_16 = v72;
                                    v93 = (void *)v91 + 12;
                                    local_148 = (uint64_t)v93;
                                    local_180 = (uint64_t)v93;
                                    v94 = local_190;
                                    v91->f0x4_16 = v87;
                                    v95 = local_168;
                                    v96 = local_128;
                                    local_128 = v96 - 1;
                                    v91->f0x2_16 = v82;
                                    v97 = *(uint32_u *)local_158;
                                    local_190 = v95 + v94;
                                    v54 = v97;
                                    v57 = v57 + v95;
                                } while (v96 != 1);
                                v52 = local_194;
                                v98 = v97 + v95;
                                local_148 = (uint64_t)v93;
                                v99 = local_178;
                                local_178 = v99 - 1;
                                *(uint32_u *)local_158 = v98;
                                v54 = v98;
                                v55 = v95;
                            } while (v99 != 1);
                            v53 = local_188;
                        }
                        v100 = this->f0x44_32;
                        local_190 = v100 / (int32_t)v52;
                        v101 = 0;
                        v102 = (uint64_t)local_d8;
                        do {
                            v103 = v100 * v101 / v53;
                            if (v100 > 0) {
                                if (v103 < v100) {
                                    v104 = *(ptr_u *)(this->f0x38_64 + 24);
                                    if ((int32_t)v11 >= (int32_t)v104->f0x28c_32) {
                                        v105 = v100;
                                    } else {
                                        v105 = this->f0x58_32;
                                    }
                                    if ((int32_t)v15 >= (int32_t)v104->f0x288_32) {
                                        v106 = 1;
                                    } else {
                                        v106 = v100;
                                    }
                                    v107 = (uint16_t)v11 * (uint32_t)this->f0x5c_16;
                                    v108 = (uint16_t)v107 + (uint16_t)v103 * v106 + (uint16_t)v15 * v105;
                                } else {
                                    v108 = (uint16_t)sub_140b95f00(this, (uint32_t)v15, v31, 0, v103 - v100);
                                    v15 = local_198;
                                }
                            } else {
                                v108 = (uint16_t)sub_140b95f00(this, (uint32_t)(v15 + 1), (uint32_t)v11, (uint32_t)-v100, v103);
                                v15 = local_198;
                            }
                            v109 = local_188;
                            v110 = v101 + 1;
                            *(uint32_u *)v102 = v108;
                            v101 = v110;
                            v53 = v109;
                            v102 = v102 + 4;
                        } while (v101 <= v53);
                        v111 = local_194;
                        if (v111 == 1) {
                            v112 = v109;
                            v113 = (void *)local_180;
                        } else {
                            v114 = this->f0x44_32;
                            v115 = local_190;
                            v116 = 0;
                            v117 = v111;
                            v118 = v111 - 1;
                            do {
                                v119 = v115 + (uint32_t)v116 * v100 / v117;
                                if (v115 < v100) {
                                    if (v119 < v114) {
                                        v120 = *(ptr_u *)(this->f0x38_64 + 24);
                                        if ((int32_t)v11 >= (int32_t)v120->f0x28c_32) {
                                            v121 = v100;
                                        } else {
                                            v121 = this->f0x58_32;
                                        }
                                        v122 = (uint16_t)v15 * (uint32_t)v121;
                                        v123 = (uint16_t)v122 + (uint16_t)v11 * this->f0x5c_16 + (uint16_t)v119 * (uint16_t)((int32_t)v15 < (int32_t)v120->f0x288_32 ? v100 : 1) + (uint16_t)v115;
                                        goto continue_b142;
                                    }
                                    v124 = v119 - v100;
                                    v125 = (uint32_t)v15;
                                    v126 = v32;
                                    v127 = (uint32_t)v115;
                                } else {
                                    v124 = v119;
                                    v125 = (uint32_t)(v15 + 1);
                                    v126 = (uint32_t)v11;
                                    v127 = (uint32_t)(v115 - v114);
                                }
                                v123 = (uint16_t)sub_140b95f00(this, v125, v126, v127, v124);
                                v15 = local_198;
                            continue_b142:
                                v117 = local_194;
                                *(uint32_u *)(local_c8 + (v116 << 2) - 88) = v123;
                                v116 = (uint32_t)v116 + 1;
                                v118 = v118 - 1;
                            } while (v118 != 0);
                            v112 = local_188;
                            v113 = (void *)local_180;
                        }
                        v128 = local_194;
                        v129 = 0;
                        v130 = 0;
                        v131 = v112;
                        v132 = 0;
                        for (;;) {
                            if ((uint32_t)v130 >= v112 && (uint32_t)v129 >= (uint32_t)(v128 - 2)) break;
                            if (v132 >= v131) {
                                v133 = (uint32_t)v129 + 1;
                                v134 = *(uint16_u *)(local_c8 + (v133 << 2) - 88);
                                v135 = *(uint16_u *)(local_c8 + ((uint64_t)(uint32_t)v129 << 2) - 88);
                                v136 = *(uint16_u *)(local_c8 + (v130 << 2) - 16);
                                v129 = v133;
                                v131 = v131 + v112;
                            } else {
                                v137 = (uint32_t)v130 + 1;
                                v134 = *(uint16_u *)(local_c8 + ((uint64_t)(uint32_t)v130 << 2) - 16);
                                v135 = *(uint16_u *)(local_c8 + (v137 << 2) - 16);
                                v136 = *(uint16_u *)(local_c8 + (v129 << 2) - 88);
                                v130 = v137;
                                v132 = v132 - 1 + v128;
                            }
                            *(uint16_u *)v113 = v134;
                            *(uint16_u *)(v113 + 2) = v135;
                            *(uint16_u *)(v113 + 4) = v136;
                            v112 = local_188;
                            v113 = v113 + 6;
                        }
                        v138 = this->f0x44_32;
                        v139 = local_198;
                        v140 = v138 / v128;
                        v141 = local_16c;
                        local_180 = (uint64_t)v113;
                        local_190 = v138 - v140;
                        v142 = v139 + 1;
                        local_168 = v140;
                        local_178 = (uint64_t)local_d8;
                        v143 = 0;
                        do {
                            v144 = v138 * v143 / *(uint32_u *)local_160;
                            if (v138 > 0) {
                                if (v144 < v138) {
                                    v145 = *(ptr_u *)(this->f0x38_64 + 24);
                                    if (v141 >= (int32_t)v145->f0x28c_32) {
                                        v146 = v138;
                                    } else {
                                        v146 = this->f0x58_32;
                                    }
                                    if (v142 >= (int32_t)v145->f0x288_32) {
                                        v147 = 1;
                                    } else {
                                        v147 = v138;
                                    }
                                    v148 = (uint16_t)v144 * (uint32_t)v147;
                                    v149 = (uint16_t)v148 + (uint16_t)v142 * v146 + (uint16_t)v141 * this->f0x5c_16;
                                } else {
                                    v149 = (uint16_t)sub_140b95f00(this, (uint32_t)v142, (uint32_t)(v141 + 1), 0, v144 - v138);
                                }
                            } else {
                                v149 = (uint16_t)sub_140b95f00(this, v139 + 2, (uint32_t)v141, (uint32_t)-v138, v144);
                            }
                            v150 = (void *)local_178;
                            v151 = v143 + 1;
                            *(uint32_u *)v150 = v149;
                            local_178 = (uint64_t)v150 + 4;
                            v143 = v151;
                        } while (v143 <= *(uint32_u *)local_160);
                        v152 = local_194;
                        if (v152 == 1) {
                            v153 = v152;
                        } else {
                            v154 = local_198;
                            v155 = this->f0x44_32;
                            v156 = local_190;
                            local_178 = v152 - 1;
                            v157 = 0;
                            v153 = v152;
                            do {
                                v158 = v138 * (uint32_t)v157 / (uint32_t)v153 + local_168;
                                if (v156 < v138) {
                                    if (v158 < v155) {
                                        v159 = *(ptr_u *)(this->f0x38_64 + 24);
                                        if (v141 >= (int32_t)v159->f0x28c_32) {
                                            v160 = v138;
                                        } else {
                                            v160 = this->f0x58_32;
                                        }
                                        v161 = (uint16_t)v141 * (uint32_t)this->f0x5c_16;
                                        v162 = (uint16_t)v161 + (uint16_t)v158 * (uint16_t)(v154 < (int32_t)v159->f0x288_32 ? v138 : 1) + (uint16_t)v154 * v160 + (uint16_t)v156;
                                        goto continue_b175;
                                    }
                                    local_1a8 = v158 - v138;
                                    v163 = (uint32_t)v154;
                                    v164 = (uint32_t)(v141 + 1);
                                    v165 = (uint32_t)v156;
                                } else {
                                    local_1a8 = v158;
                                    v163 = (uint32_t)(v154 + 1);
                                    v164 = (uint32_t)v141;
                                    v165 = (uint32_t)(v156 - v155);
                                }
                                v162 = (uint16_t)sub_140b95f00(this, v163, v164, v165, local_1a8);
                            continue_b175:
                                v153 = local_194;
                                *(uint32_u *)(local_c8 + (v157 << 2) - 88) = v162;
                                v166 = local_178;
                                local_178 = v166 - 1;
                                v157 = (uint32_t)v157 + 1;
                            } while (v166 != 1);
                            v113 = (void *)local_180;
                        }
                        v167 = *(uint32_u *)local_160;
                        v168 = 0;
                        v169 = 0;
                        v170 = v153;
                        v171 = 0;
                        v172 = v167;
                        for (;;) {
                            if ((uint32_t)v169 >= v167 && (uint32_t)v168 >= (uint32_t)(v153 - 2)) break;
                            if (v171 >= v172) {
                                v173 = (uint32_t)v168 + 1;
                                v174 = *(uint16_u *)(local_c8 + ((uint64_t)(uint32_t)v168 << 2) - 88);
                                v175 = *(uint16_u *)(local_c8 + (v173 << 2) - 88);
                                v176 = *(uint16_u *)(local_c8 + (v169 << 2) - 16);
                                v168 = v173;
                                v172 = v172 + v167;
                            } else {
                                v177 = (uint32_t)v169 + 1;
                                v174 = *(uint16_u *)(local_c8 + (v177 << 2) - 16);
                                v175 = *(uint16_u *)(local_c8 + ((uint64_t)(uint32_t)v169 << 2) - 16);
                                v176 = *(uint16_u *)(local_c8 + (v168 << 2) - 88);
                                v169 = v177;
                                v171 = v171 - 1 + v170;
                            }
                            *(uint16_u *)v113 = v174;
                            *(uint16_u *)(v113 + 2) = v175;
                            *(uint16_u *)(v113 + 4) = v176;
                            v170 = local_194;
                            v113 = v113 + 6;
                        }
                        v178 = this->f0x44_32;
                        v179 = local_198;
                        v180 = local_16c;
                        v181 = v178 / v170;
                        local_180 = (uint64_t)v113;
                        *(uint32_u *)local_160 = v181;
                        local_178 = (uint64_t)local_d8;
                        v182 = 0;
                        v183 = v178;
                        v184 = v179;
                        do {
                            v185 = v178 * v182 / local_170;
                            if ((int32_t)v185 < v178) {
                                if (v183 > 0) {
                                    v186 = *(ptr_u *)(this->f0x38_64 + 24);
                                    if (v180 >= (int32_t)v186->f0x28c_32) {
                                        v183 = v178;
                                        v187 = v178;
                                    } else {
                                        v187 = this->f0x58_32;
                                    }
                                    v188 = (uint16_t)v180 * (uint32_t)this->f0x5c_16;
                                    v189 = (uint16_t)v188 + (uint16_t)v184 * v187 + (uint16_t)v185;
                                    v183 = (int32_t)v184 < (int32_t)v186->f0x288_32 ? v178 : v183;
                                } else {
                                    v189 = (uint16_t)sub_140b95f00(this, (uint32_t)v184, (uint32_t)(v180 + 1), v185, -v178);
                                    v183 = v178;
                                    v184 = local_198;
                                }
                            } else {
                                v189 = (uint16_t)sub_140b95f00(this, v179 + 1, (uint32_t)v180, v185 - v183, 0);
                                v184 = local_198;
                            }
                            v190 = (void *)local_178;
                            v191 = v182 + 1;
                            *(uint32_u *)v190 = v189;
                            local_178 = (uint64_t)v190 + 4;
                            v182 = v191;
                        } while (v182 <= local_170);
                        v192 = local_194;
                        v193 = *(uint32_u *)local_160;
                        if (v192 == 1) {
                            v194 = v192;
                        } else {
                            v195 = this->f0x44_32;
                            local_178 = v192 - 1;
                            v196 = 0;
                            v194 = v192;
                            v197 = v184;
                            do {
                                v198 = v178 * (uint32_t)v196 / (uint32_t)v194 + v193;
                                if (v198 < v178) {
                                    if (v193 < v195) {
                                        v199 = *(ptr_u *)(this->f0x38_64 + 24);
                                        if (v180 >= (int32_t)v199->f0x28c_32) {
                                            v200 = v178;
                                        } else {
                                            v200 = this->f0x58_32;
                                        }
                                        v201 = (uint16_t)v180 * (uint32_t)this->f0x5c_16;
                                        v202 = (uint16_t)v201 + (uint16_t)v193 * (uint16_t)((int32_t)v197 < (int32_t)v199->f0x288_32 ? v178 : 1) + (uint16_t)v197 * v200 + (uint16_t)v198;
                                        goto continue_b205;
                                    }
                                    local_1a8 = v193 - v178;
                                    v203 = v197;
                                    v204 = (uint32_t)(v180 + 1);
                                    v205 = (uint32_t)v198;
                                } else {
                                    local_1a8 = v193;
                                    v203 = (uint32_t)(v184 + 1);
                                    v204 = (uint32_t)v180;
                                    v205 = (uint32_t)(v198 - v195);
                                }
                                v202 = (uint16_t)sub_140b95f00(this, v203, v204, v205, local_1a8);
                                v197 = local_198;
                            continue_b205:
                                v194 = local_194;
                                *(uint32_u *)(local_c8 + (v196 << 2) - 88) = v202;
                                v206 = local_178;
                                local_178 = v206 - 1;
                                v196 = (uint32_t)v196 + 1;
                            } while (v206 != 1);
                            v113 = (void *)local_180;
                        }
                        v207 = local_170;
                        v208 = 0;
                        v209 = 0;
                        v210 = v194;
                        v211 = v207;
                        v212 = 0;
                        for (;;) {
                            if ((uint32_t)v209 >= v207 && (uint32_t)v208 >= (uint32_t)(v194 - 2)) break;
                            if (v212 >= v211) {
                                v213 = (uint32_t)v208 + 1;
                                v214 = *(uint16_u *)(local_c8 + ((uint64_t)(uint32_t)v208 << 2) - 88);
                                v215 = *(uint16_u *)(local_c8 + (v213 << 2) - 88);
                                v216 = *(uint16_u *)(local_c8 + (v209 << 2) - 16);
                                v208 = v213;
                                v211 = v211 + v207;
                            } else {
                                v217 = (uint32_t)v209 + 1;
                                v214 = *(uint16_u *)(local_c8 + (v217 << 2) - 16);
                                v215 = *(uint16_u *)(local_c8 + ((uint64_t)(uint32_t)v209 << 2) - 16);
                                v216 = *(uint16_u *)(local_c8 + (v208 << 2) - 88);
                                v209 = v217;
                                v212 = v212 - 1 + v210;
                            }
                            *(uint16_u *)v113 = v214;
                            *(uint16_u *)(v113 + 2) = v215;
                            *(uint16_u *)(v113 + 4) = v216;
                            v210 = local_194;
                            v113 = v113 + 6;
                        }
                        v218 = this->f0x44_32;
                        v219 = local_16c;
                        v220 = local_198;
                        v221 = v218 / v210;
                        local_180 = (uint64_t)v113;
                        v222 = v219 + 1;
                        *(uint32_u *)local_160 = v221;
                        local_170 = v218 - v221;
                        local_178 = (uint64_t)local_d8;
                        v223 = 0;
                        v224 = local_184;
                        v225 = v218;
                        v15 = v220;
                        do {
                            v226 = v223 * v218 / v224;
                            if ((int32_t)v226 < v218) {
                                if (v225 > 0) {
                                    v227 = *(ptr_u *)(this->f0x38_64 + 24);
                                    if (v222 >= (int32_t)v227->f0x28c_32) {
                                        v225 = v218;
                                        v228 = v218;
                                    } else {
                                        v228 = this->f0x58_32;
                                    }
                                    v229 = (uint16_t)v222 * (uint32_t)this->f0x5c_16;
                                    v230 = (uint16_t)v229 + (uint16_t)v15 * v228 + (uint16_t)v226;
                                    v225 = (int32_t)v15 < (int32_t)v227->f0x288_32 ? v218 : v225;
                                } else {
                                    v230 = (uint16_t)sub_140b95f00(this, (uint32_t)v15, (uint32_t)(v219 + 2), v226, -v218);
                                    v225 = v218;
                                    v15 = local_198;
                                }
                            } else {
                                v230 = (uint16_t)sub_140b95f00(this, v220 + 1, (uint32_t)v222, v226 - v225, 0);
                                v15 = local_198;
                            }
                            v231 = (void *)local_178;
                            v232 = v223 + 1;
                            *(uint32_u *)v231 = v230;
                            local_178 = (uint64_t)v231 + 4;
                            v233 = local_184;
                            v223 = v232;
                            v224 = v233;
                        } while (v223 <= v224);
                        v234 = local_194;
                        if (v234 == 1) {
                            v235 = v233;
                            v3 = (void *)local_180;
                        } else {
                            v236 = this->f0x44_32;
                            v237 = local_170;
                            v238 = 0;
                            v239 = v234;
                            v240 = v15 + 1;
                            v241 = v234 - 1;
                            do {
                                v242 = *(uint32_u *)local_160 + v218 * (uint32_t)v238 / v239;
                                if (v242 < v218) {
                                    if (v237 < v236) {
                                        v243 = *(ptr_u *)(this->f0x38_64 + 24);
                                        if (v219 >= (int32_t)v243->f0x28c_32) {
                                            v244 = v218;
                                        } else {
                                            v244 = this->f0x58_32;
                                        }
                                        v245 = (uint16_t)v219 * (uint32_t)this->f0x5c_16;
                                        v246 = (uint16_t)v245 + (uint16_t)v237 * (uint16_t)((int32_t)v15 < (int32_t)v243->f0x288_32 ? v218 : 1) + (uint16_t)v15 * v244 + (uint16_t)v242;
                                        goto continue_b235;
                                    }
                                    local_1a8 = v237 - v218;
                                    v247 = (uint32_t)v15;
                                    v248 = (uint32_t)v222;
                                    v249 = (uint32_t)v242;
                                } else {
                                    local_1a8 = v237;
                                    v247 = v240;
                                    v248 = (uint32_t)v219;
                                    v249 = (uint32_t)(v242 - v236);
                                }
                                v246 = (uint16_t)sub_140b95f00(this, v247, v248, v249, local_1a8);
                                v15 = local_198;
                            continue_b235:
                                v239 = local_194;
                                *(uint32_u *)(local_c8 + (v238 << 2) - 88) = v246;
                                v238 = (uint32_t)v238 + 1;
                                v240 = v15 + 1;
                                v241 = v241 - 1;
                            } while (v241 != 0);
                            v235 = local_184;
                            v3 = (void *)local_180;
                        }
                        v250 = local_194;
                        v251 = 0;
                        v252 = 0;
                        v253 = 0;
                        v254 = v235;
                        for (;;) {
                            if ((uint32_t)v252 >= v235 && (uint32_t)v251 >= v250 - 2) break;
                            if (v253 >= v254) {
                                v255 = (uint32_t)v251 + 1;
                                v256 = *(uint16_u *)(local_c8 + (v252 << 2) - 16);
                                *(uint16_u *)v3 = *(uint16_u *)(local_c8 + (v255 << 2) - 88);
                                v257 = *(uint16_u *)(local_c8 + ((uint64_t)(uint32_t)v251 << 2) - 88);
                                v251 = v255;
                                v254 = v254 + v235;
                            } else {
                                v258 = (uint32_t)v252 + 1;
                                *(uint16_u *)v3 = *(uint16_u *)(local_c8 + ((uint64_t)(uint32_t)v252 << 2) - 16);
                                v257 = *(uint16_u *)(local_c8 + (v258 << 2) - 16);
                                v256 = *(uint16_u *)(local_c8 + (v251 << 2) - 88);
                                v252 = v258;
                                v253 = v253 - 1 + v250;
                            }
                            *(uint16_u *)(v3 + 2) = v257;
                            *(uint16_u *)(v3 + 4) = v256;
                            v235 = local_184;
                            v3 = v3 + 6;
                        }
                        v11 = local_16c;
                        local_180 = (uint64_t)v3;
                        goto continue_b71;
                    }
                    v259 = v48;
                } else {
                    v260 = v29->f0x40_32;
                    local_194 = v260;
                    v259 = v260;
                }
                v261 = this->f0x44_32;
                v262 = v261 / v259;
                local_184 = v262;
                v263 = sub_140b95f00(this, (uint32_t)v15, (uint32_t)v11, 0, 0);
                v264 = local_194;
                *(uint64_u *)local_160 = v264;
                if (v264 >= 1) {
                    v265 = (uint16_t)v263;
                    v266 = 0;
                    do {
                        *(uint16_u *)(local_c8 + (v266 << 1) + 64) = v265;
                        v266 = v266 + 1;
                        v265 = v265 + v262;
                    } while (v266 < v264);
                }
                if (v261 > 0) {
                    if ((int32_t)v11 >= (int32_t)v16->f0x28c_32) {
                        v267 = v261;
                    } else {
                        v267 = this->f0x58_32;
                    }
                    v268 = (uint16_t)local_154 * (uint32_t)v267;
                    v269 = (uint16_t)v268 + (uint16_t)v11 * this->f0x5c_16;
                    v270 = v264;
                } else {
                    v269 = (uint16_t)sub_140b95f00(this, local_154 + 1, (uint32_t)v11, (uint32_t)-v261, 0);
                    v270 = *(uint64_u *)local_160;
                }
                *(uint16_u *)(local_c8 + (v270 << 1) + 64) = v269;
                local_188 = 0;
                if ((int32_t)local_194 >= 1) {
                    v271 = local_198;
                    v272 = 0;
                    v273 = 1;
                    v274 = v261;
                    v275 = v271 + 1;
                    v276 = v271;
                    do {
                        v277 = local_184;
                        v278 = (uint32_t)(v272 + 1) * v277;
                        local_180 = v273;
                        if (v274 > 0) {
                            if (v278 < v274) {
                                v279 = *(ptr_u *)(this->f0x38_64 + 24);
                                if ((int32_t)v11 >= (int32_t)v279->f0x28c_32) {
                                    v280 = v274;
                                } else {
                                    v280 = this->f0x58_32;
                                }
                                v281 = v280 * (uint32_t)(uint16_t)v276;
                                v282 = (uint16_t)v281 + (uint16_t)v278 * (uint16_t)((int32_t)v276 < (int32_t)v279->f0x288_32 ? v274 : 1) + (uint16_t)v11 * this->f0x5c_16;
                                v283 = v277;
                            } else {
                                local_1a8 = v278 - v274;
                                v284 = (uint32_t)v276;
                                v285 = (uint32_t)(v11 + 1);
                                v286 = 0;
                                v282 = (uint16_t)sub_140b95f00(this, v284, v285, v286, local_1a8);
                                v283 = local_184;
                                v275 = (uint32_t)(v276 + 1);
                            }
                        } else {
                            local_1a8 = v278;
                            v287 = (uint32_t)v275;
                            v288 = (uint32_t)v11;
                            v289 = (uint32_t)-v274;
                            v282 = (uint16_t)sub_140b95f00(this, v287, v288, v289, local_1a8);
                            v283 = local_184;
                            v275 = (uint32_t)(v276 + 1);
                        }
                        v290 = *(uint64_u *)local_160;
                        if (v290 >= 1) {
                            v291 = v282;
                            v292 = (uint64_t)local_88 + v273 * 34;
                            do {
                                *(uint16_u *)v292 = v291;
                                v291 = v291 + v283;
                                v292 = v292 + 2;
                                v290 = v290 - 1;
                            } while (v290 != 0);
                        }
                        v293 = this->f0x44_32;
                        if (v293 > 0) {
                            if (v278 < v293) {
                                v294 = *(ptr_u *)(this->f0x38_64 + 24);
                                if ((int32_t)v11 >= (int32_t)v294->f0x28c_32) {
                                    v295 = v293;
                                } else {
                                    v295 = this->f0x58_32;
                                }
                                v296 = (uint16_t)v278 * (uint32_t)(uint16_t)((int32_t)v275 < (int32_t)v294->f0x288_32 ? v293 : 1);
                                v297 = (uint16_t)v296 + (uint16_t)v11 * this->f0x5c_16 + (uint16_t)v275 * v295;
                            } else {
                                v297 = (uint16_t)sub_140b95f00(this, (uint32_t)v275, (uint32_t)(v11 + 1), 0, v278 - v293);
                            }
                        } else {
                            v297 = (uint16_t)sub_140b95f00(this, (uint32_t)(v275 + 1), (uint32_t)v11, (uint32_t)-v293, v278);
                        }
                        v298 = *(uint64_u *)local_160;
                        local_170 = 0;
                        *(uint16_u *)(local_c8 + ((v273 * 17 + v298) << 1) + 64) = v297;
                        if (v298 < 1) {
                            v274 = v293;
                            goto continue_b68;
                        }
                        v299 = local_170;
                        local_148 = v298;
                        v300 = (uint64_t)local_86 + v273 * 34;
                        do {
                            v301 = v300 + v273 * 0xffffffffffffffbc;
                            v302 = *(uint16_u *)(v301 + 32);
                            v303 = *(uint16_u *)(v301 + 34);
                            v304 = *(uint16_u *)(v300 - 2);
                            v305 = *(uint16_u *)v300;
                            if (this->f0x44_32 != *(uint32_u *)(local_130 + 760)) {
                                v306 = 0;
                                v307 = v298;
                            } else {
                                v308 = *(ptr_u *)(this->f0x38_64 + 24);
                                v309 = (struct s_140b90cf0_37 *)local_130;
                                v310 = v308->f0x284_32 + local_140 + local_188;
                                v311 = v308->f0x280_32 + local_190 + v299;
                                v312 = v309->f0x330_32;
                                v313 = v312 - 1;
                                if (v311 > -1) {
                                    v314 = v311 < v313 ? v311 : v313;
                                } else {
                                    v314 = 0;
                                }
                                if (v310 > -1) {
                                    v315 = v309->f0x334_32 - 1;
                                    v316 = v310 < v315 ? v310 : v315;
                                } else {
                                    v316 = 0;
                                }
                                v306 = ((uint32_t)*(uint8_t *)((int32_t)(v312 * v316 + v314) + *(uint64_u *)(local_130 + 632)) >> 1) & 1;
                                v307 = local_148;
                            }
                            if (v306 != 0) {
                                v317 = v304;
                                v318 = v305;
                                v305 = v303;
                            } else {
                                v317 = v305;
                                v318 = v303;
                                v303 = v302;
                            }
                            *(uint16_u *)v3 = v302;
                            v319 = v3 + 12;
                            *(uint16_u *)(v3 + 2) = v304;
                            *(uint16_u *)(v3 + 4) = v305;
                            *(uint16_u *)(v3 + 6) = v303;
                            v298 = v307 - 1;
                            *(uint16_u *)(v3 + 8) = v317;
                            *(uint16_u *)(v3 + 10) = v318;
                            local_148 = v298;
                            v300 = v300 + 2;
                            v299 = v299 + 1;
                            v3 = v319;
                        } while (v307 != 1);
                        v276 = local_198;
                        v274 = this->f0x44_32;
                        v11 = local_16c;
                        v3 = v319;
                    continue_b68:
                        v320 = local_188 + 1;
                        v273 = 1 - local_180;
                        local_188 = v320;
                        v272 = (uint32_t)v320;
                        v275 = (uint32_t)(v276 + 1);
                    } while (v320 < (int32_t)local_194);
                    local_180 = (uint64_t)v3;
                }
                v15 = local_198;
            continue_b71:
                v4 = (struct s_140b90cf0_32 *)this->f0x38_64;
                v321 = (uint32_t)v15 + 1;
                local_154 = local_154 + 1;
                v9 = local_140;
                v10 = local_13c;
                v322 = (struct s_140b90cf0_33 *)v4->f0x18_64;
                local_198 = v321;
                v15 = (uint32_t)v321;
            } while (v321 < (int32_t)v322->f0x288_32);
            v12 = local_138;
        continue_b73:
            v323 = (struct s_140b90cf0_33 *)v4->f0x18_64;
            v324 = (uint32_t)v11 + 1;
            local_16c = v324;
            v11 = (uint32_t)v324;
        } while (v324 < (int32_t)v323->f0x28c_32);
    }
    v325 = *(ptr_u *)&g_1424f43b0;
    VCALL(v325, 27)(v325, this->f0x28_64, v9, v10) /* likely */;
    this->f0x50_32 = 0;
    return;
}
