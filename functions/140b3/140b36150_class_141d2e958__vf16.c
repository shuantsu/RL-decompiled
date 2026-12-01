/* class_141d2e958::vf16 @ 0x140b36150
 * name: class_141d2e958::vf16 (vtable); C name class_141d2e958__vf16
 * 6491 bytes, 134 blocks, 1371 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b361b5 sub_140375a70
 *   0x140b361ff sub_140375a70
 *   0x140b36770 sub_140842df0
 *   0x140b37099 sub_140842df0
 *   0x140b370cc (indirect)
 *   0x140b376cf sub_140842df0
 *   0x140b37702 (indirect)
 *   0x140b377c8 sub_140375a70
 *   0x140b3788c sub_140842df0
 *   0x140b378e6 sub_140842df0
 *   0x140b3790d sub_1402d2e70
 *   0x140b37935 (indirect)
 *   0x140b37a05 sub_140842df0
 *   0x140b37a2f sub_140842df0
 *   0x140b37a56 sub_1402d2e70
 *   0x140b37a79 (indirect)
 * structure: 54 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 38 loads from read-only memory folded
 * class: class_141d2e958 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x141d2e958 vtable_141d2e958 [code]
 * interface:
 *   signature: void class_141d2e958__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e958::vf5 at 0x140b2fd69, through class_141d2e958::vf16
 */
struct class_141d2e958; /* likely: a class, its layout is in types.h; fields used here: f0xc4_32, f0xc8_32, f0xd0_64, f0x19c_32, f0x1a0_32, f0x1a4_32, f0x1ac_32, f0x1b0_32, f0x1b8_32, f0x1bc_32, f0x1c4_32, f0x1c8_32, f0x1cc_32, f0x1d0_32, f0x1d4_32, f0x1d8_32, … (26 in all) */

struct s_140b36150_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b36150_32) == 12, "");

struct s_140b36150_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b36150_33) == 12, "");

struct s_140b36150_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b36150_34) == 20, "");

// 0x140b36150 class_141d2e958__vf16 (6491 bytes)
// likely: that there is no result (heuristic)
void class_141d2e958__vf16(struct class_141d2e958 *this, void *a2, void *a3, void *a4, uint32_t a5)
{
    void *v1, *v2, *v3, *v20, *v26, *v84, *v90, *v92, *v93, *v94, *v99, *v101, *v104, *v108, *v137, *v143,
        *v172, *v175, *v179, *v182, *v224, *v234, *v237, *v242, *v258, *v302, *v312, *v321, *v329;
    uint128_t v4, v5, v6, v7, v8, v9, v27, v54, v55, v114, v115, v149, v150, v168, v170, v186, v187, v248,
        v249, v279, v280;
    int32_t v10, v11, v14, v15, v19, v21, v23, v25, v122, v201, v204, v226, v278, v282, v303, v304, v305,
        v306, v314, v315, v316, v320, v328, v332, v333;
    uint32_t v12, v13, v34, v66, v74, v77, v88, v222, v223, v225, v227, v229, v265, v300, v301, v310,
        v311, v322, v323, v324, v326, v331;
    uint64_t v16, v17, v18, v31, v35, v85, v89, v100, v136, v171, v194, v202, v221, v228, v233, v239,
        v274, v281, v299, v307, v308, v313, v317, v318, v319, v325, v330;
    struct s_140b36150_32 *v22;
    struct s_140b36150_33 *v24;
    float v28, v29, v30, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71,
        v72, v73, v75, v76, v78, v79, v80, v81, v82, v86, v91, v95, v96, v97, v98, v102, v103, v105, v106,
        v107, v109, v110, v111, v112, v113, v116, v117, v118, v119, v120, v121, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v138, v139, v140, v141, v142, v144, v145,
        v146, v147, v148, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v169, v173, v174, v176, v177, v178, v180, v181, v183, v184, v185, v188,
        v189, v190, v191, v192, v193, v195, v196, v197, v198, v199, v203, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v230, v231, v232, v235, v236,
        v238, v240, v241, v243, v244, v245, v246, v247, v250, v251, v252, v253, v254, v255, v256, v257,
        v259, v260, v261, v262, v263, v264, v266, v267, v268, v269, v270, v271, v272, v273, v275, v276,
        v277, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297,
        v298;
    uint8_t v83, v200, v309, v327;
    struct s_140b36150_34 *v87;
    uint8_t local_298[4];
    uint8_t local_294[4];
    uint8_t local_290[4];
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint8_t local_278[8];
    uint32_t local_270;
    uint8_t local_268[4];
    uint32_t local_264;
    uint8_t local_260[4];
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint8_t local_240[8];
    uint32_t local_238;
    uint8_t local_230[4];
    uint8_t local_22c[4];
    uint8_t local_228[4];
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint8_t local_218[8];
    uint32_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[8];
    uint32_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint128_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_130[8];
    uint8_t local_118[16];

    local_170 = (uint64_t)a4;
    local_158 = (uint64_t)this;
    if (this->f0x1bc_32 != 0) {
        v1 = a2 + 48;
        v2 = a2 + 64;
        v3 = a2 + 80;
        v4 = sub_140375a70(0, *(uint128_u *)v1, *(uint128_u *)v2, *(uint128_u *)v3);
        v5 = *(uint128_u *)(a2 + 32);
        v6 = *(uint128_u *)(a4 + 192);
        v7 = *(uint128_u *)(a4 + 208);
        *(uint128_u *)local_118 = v4;
        *(uint128_u *)local_1c8 = *(uint128_u *)v1;
        v8 = *(uint128_u *)v3;
        *(uint128_u *)local_1d8 = v5;
        v9 = *(uint128_u *)v2;
        *(uint128_u *)local_1a8 = v8;
        *(uint128_u *)local_1b8 = v9;
        sub_140375a70(0, *(uint128_u *)(a4 + 176), v6, v7);
        v10 = this->f0x1d4_32;
        this->f0x1d4_32 = v10 > 0 ? v10 : 1;
        v11 = this->f0x1d8_32;
        v12 = this->f0x1dc_32;
        this->f0x1d8_32 = v11 > 0 ? v11 : 1;
        v13 = v12 != 0 ? v12 : 1;
        local_204 = v13;
        local_248 = 0;
        local_200 = as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v13)));
        if ((int32_t)this->f0xc4_32 >= 1) {
            v14 = 0;
            do {
                v15 = v14 * this->f0xc8_32;
                v16 = (int32_t)this->f0x19c_32;
                local_1f8 = 0;
                local_188 = 0;
                v17 = v15 + this->f0xd0_64;
                local_150 = v17;
                v18 = v16 + v17;
                if (*(uint32_u *)(v18 + 88) == 0) goto continue_b109;
                v19 = this->f0x1a4_32;
                if (v19 == -1) {
                    v20 = NULL;
                } else {
                    v20 = (void *)(v17 + v19);
                    local_1f8 = (uint64_t)v20;
                }
                v21 = this->f0x1ac_32;
                if (v21 == -1) {
                    v22 = NULL;
                } else {
                    v22 = (struct s_140b36150_32 *)(v17 + v21);
                }
                v23 = this->f0x1b0_32;
                if (v23 == -1) {
                    v24 = NULL;
                } else {
                    v24 = (struct s_140b36150_33 *)(v17 + v23);
                    local_188 = (uint64_t)v24;
                }
                v25 = this->f0x1b8_32;
                if (v25 == -1) {
                    v26 = NULL;
                } else {
                    v26 = (void *)(v17 + v25);
                }
                local_28c = 0x3f800000;
                if (v26 != NULL) {
                    local_28c = *(uint32_u *)v26;
                }
                local_254 = this->f0x1e0_32;
                if (v22 == NULL) goto continue_b109;
                if (this->f0x1c8_32 == 0) {
                    v27 = *(uint32_u *)&local_118[4];
                    v28 = *(float_u *)local_118;
                    v29 = *(float_u *)&local_118[8];
                    v30 = this->f0x1e4_f32;
                } else {
                    v31 = *(uint64_u *)(v18 + 12);
                    v30 = *(float_u *)(v18 + 24);
                    v29 = *(float_u *)(v18 + 20);
                    *(uint64_u *)local_140 = v31;
                    v27 = ((uint128_t)(uint32_t)(v31 >> 32) << 96) | (((uint128_t)(uint32_t)(v31 >> 32) << 64) | (((uint64_t)(uint32_t)(v31 >> 32) << 32) | (uint32_t)(v31 >> 32)));
                    v28 = *(float_u *)local_140;
                }
                v32 = as_f32((uint32_t)v27) * as_f32((uint32_t)v27) + v28 * v28 + v29 * v29;
                if (v32 > 1e-8f) {
                    v33 = 1.0f / f32_sqrt(v32);
                    v28 = v28 * v33;
                    v27 = insert128(v27, as_u32(as_f32((uint32_t)v27) * v33), 0, 32);
                    v29 = v29 * v33;
                }
                v34 = this->f0x1e4_32;
                v35 = *(uint64_u *)v18;
                v36 = *(float_u *)(v18 + 76);
                v37 = v36 * *(float_u *)(v18 + 68);
                local_24c = *(uint32_u *)(v18 + 56);
                local_21c = v34;
                *(uint64_u *)local_130 = v35;
                v38 = *(float_u *)&local_130[4];
                local_258 = as_u32(v38);
                v39 = *(float_u *)(v18 + 8);
                v40 = v37 + v38;
                local_264 = as_u32(v39);
                v41 = v36 * *(float_u *)(v18 + 64) + as_f32((uint32_t)v35);
                v42 = v36 * *(float_u *)(v18 + 72) + v39;
                local_224 = as_u32(v28 * v30);
                local_250 = as_u32(v41);
                v43 = this->f0x1f4_f32;
                local_220 = as_u32(v29 * v30);
                local_288 = v35;
                local_284 = as_u32(v38);
                local_280 = as_u32(v39);
                *(uint64_u *)local_178 = insert128(v27, as_u32(as_f32((uint32_t)v27) * v30), 0, 32);
                if (v43 >= 0.0f && this->f0x1c4_32 != 0) {
                    v44 = v24->f0x0_f32;
                    v45 = v24->f0x4_f32;
                    v46 = v22->f0x0_f32;
                    v47 = v22->f0x4_f32;
                    v48 = v44 - v46;
                    v49 = v24->f0x8_f32;
                    v50 = v45 - v47;
                    v51 = v22->f0x8_f32;
                    v52 = v49 - v51;
                    v53 = v50 * v50 + v48 * v48 + v52 * v52;
                    if (!(v53 > 1e-8f)) {
                        v54 = (uint128_t)as_u32(v48);
                        v55 = (uint128_t)as_u32(v50);
                    } else {
                        v56 = 1.0f / f32_sqrt(v53);
                        v54 = insert128(0x3f800000, as_u32(v56 * v48), 0, 32);
                        v55 = insert128(0x3f800000, as_u32(v56 * v50), 0, 32);
                        v52 = v56 * v52;
                    }
                    v57 = *(float_u *)v20;
                    v58 = this->f0x1f8_f32;
                    v59 = as_f32((uint32_t)v54) * this->f0x1e8_f32 * v57 + v46;
                    v60 = as_f32((uint32_t)v55) * this->f0x1ec_f32 * v57 + v47;
                    v61 = v52 * this->f0x1f0_f32 * v57 + v51;
                    if (!(v58 > as_f32(as_u32(v59 - v44) & 0x7fffffff)) || !(v58 > as_f32(as_u32(v60 - v45) & 0x7fffffff)) || !(v58 > as_f32(as_u32(v61 - v49) & 0x7fffffff))) {
                        v22->f0x0_64 = v_shuffle32x4(insert128(v54, as_u32(v59), 0, 32), insert128(v55, as_u32(v60), 0, 32), 0, 4, 1, 5);
                        v22->f0x8_f32 = v61;
                    } else {
                        v22->f0x0_64 = v24->f0x0_64;
                        v22->f0x8_32 = v24->f0x8_32;
                    }
                }
                v62 = *(float_u *)&local_1a8[8];
                v63 = as_f32(local_28c);
                v64 = *(float_u *)local_1d8;
                v65 = v63 * v22->f0x0_f32;
                v66 = a5;
                v67 = v63 * v22->f0x8_f32;
                *(uint16_u *)&local_230[1] = 255;
                v68 = v63 * v22->f0x4_f32;
                *(uint8_t *)local_230 = 0;
                v69 = *(float_u *)local_1b8;
                v70 = as_f32(local_254);
                v71 = *(float_u *)&local_1d8[4];
                v72 = *(float_u *)&local_1a8[4];
                v73 = *(float_u *)local_1a8 * 0.0f;
                *(uint8_t *)&local_230[3] = 255;
                v74 = *(uint32_u *)local_230;
                local_1e8 = as_u32(v73);
                local_208 = as_u32(v62 * 0.0f);
                v75 = v72 * 0.0f;
                v76 = as_f32(local_258);
                v77 = local_264;
                v78 = (v64 * v65 + *(float_u *)local_1c8 * v68 + v69 * v67 + v73) * v70;
                v79 = (v71 * v65 + *(float_u *)&local_1c8[4] * v68 + *(float_u *)&local_1b8[4] * v67 + v75) * v70;
                v80 = *(float_u *)&local_1d8[8] * v65 + *(float_u *)&local_1c8[8] * v68 + *(float_u *)&local_1b8[8] * v67;
                local_1fc = as_u32(v75);
                v81 = v78 + as_f32(local_250);
                *(uint32_u *)local_278 = v35;
                *(float_u *)&local_278[4] = v76;
                local_270 = v77;
                v82 = v80 + as_f32(local_208);
                *(float_u *)local_218 = v81;
                *(float_u *)&local_218[4] = v79 + v40;
                local_210 = as_u32(v82 * v70 + v42);
                sub_140842df0(a3, local_278, 15.0f, v74, (uint8_t)v66);
                *(uint32_u *)local_298 = 0;
                if (*(int32_u *)(v18 + 80) < 1) {
                    v83 = v66;
                } else {
                    v84 = (void *)local_188;
                    v85 = (uint64_t)v84 - (uint64_t)v22;
                    local_148 = v85;
                    v86 = as_f32((uint32_t)v35);
                    v87 = (void *)v22 + 4;
                    v88 = 0;
                    for (;;) {
                        v89 = v16 + v17;
                        v90 = (void *)(v89 + 76);
                        v91 = *(float_u *)v90;
                        v92 = (void *)(v89 + 68);
                        v93 = (void *)(v89 + 64);
                        v94 = (void *)(v89 + 72);
                        v95 = v91 * *(float_u *)v92 + v76;
                        v96 = v91 * *(float_u *)v93 + v86;
                        v97 = v91 * *(float_u *)v94 + as_f32(local_264);
                        v98 = this->f0x1f4_f32;
                        local_250 = as_u32(v96);
                        local_258 = as_u32(v95);
                        local_264 = as_u32(v97);
                        if (!(v98 >= 0.0f) || this->f0x1c4_32 == 0) {
                            v99 = (void *)local_1f8;
                        } else {
                            v100 = v85 + (uint64_t)v87;
                            v101 = (void *)(v100 - 4);
                            v102 = *(float_u *)v101;
                            v103 = *(float_u *)v100;
                            v104 = (void *)v87 - 4;
                            v105 = *(float_u *)v104;
                            v106 = v87->f0x0_f32;
                            v107 = v102 - v105;
                            v108 = (void *)(v100 + 4);
                            v109 = *(float_u *)v108;
                            v110 = v103 - v106;
                            v111 = v87->f0x4_f32;
                            v112 = v109 - v111;
                            v113 = v110 * v110 + v107 * v107 + v112 * v112;
                            if (!(v113 > 1e-8f)) {
                                v114 = (uint128_t)as_u32(v107);
                                v115 = (uint128_t)as_u32(v110);
                            } else {
                                v116 = 1.0f / f32_sqrt(v113);
                                v114 = insert128(0x3f800000, as_u32(v116 * v107), 0, 32);
                                v115 = insert128(0x3f800000, as_u32(v116 * v110), 0, 32);
                                v112 = v116 * v112;
                            }
                            v99 = (void *)local_1f8;
                            v117 = *(float_u *)v99;
                            v118 = this->f0x1f8_f32;
                            v119 = as_f32((uint32_t)v114) * this->f0x1e8_f32 * v117 + v105;
                            v120 = as_f32((uint32_t)v115) * this->f0x1ec_f32 * v117 + v106;
                            v121 = v112 * this->f0x1f0_f32 * v117 + v111;
                            if (!(v118 > as_f32(as_u32(v119 - v102) & 0x7fffffff)) || !(v118 > as_f32(as_u32(v120 - v103) & 0x7fffffff)) || !(v118 > as_f32(as_u32(v121 - v109) & 0x7fffffff))) {
                                v88 = *(uint32_u *)local_298;
                                *(uint64_u *)v104 = v_shuffle32x4(insert128(v114, as_u32(v119), 0, 32), insert128(v115, as_u32(v120), 0, 32), 0, 4, 1, 5);
                                v87->f0x4_f32 = v121;
                            } else {
                                *(uint64_u *)v104 = *(uint64_u *)v101;
                                v87->f0x4_32 = *(uint32_u *)v108;
                                v88 = *(uint32_u *)local_298;
                            }
                        }
                        v122 = local_24c;
                        v123 = v63 * *(float_u *)((void *)v87 - 4);
                        v124 = v63 * v87->f0x0_f32;
                        v125 = v63 * v87->f0x4_f32;
                        v126 = as_f32(local_254);
                        v127 = (*(float_u *)local_1d8 * v123 + *(float_u *)local_1c8 * v124 + *(float_u *)local_1b8 * v125 + as_f32(local_1e8)) * v126 + v96;
                        v128 = *(float_u *)v90;
                        v129 = v128 * *(float_u *)v92;
                        v130 = *(float_u *)&local_1d8[8] * v123 + *(float_u *)&local_1c8[8] * v124 + *(float_u *)&local_1b8[8] * v125 + as_f32(local_208);
                        v131 = (*(float_u *)&local_1d8[4] * v123 + *(float_u *)&local_1c8[4] * v124 + *(float_u *)&local_1b8[4] * v125 + as_f32(local_1fc)) * v126;
                        local_1f0 = as_u32(v127);
                        *(float_u *)local_240 = v127;
                        v132 = v131 + v95;
                        v133 = v128 * *(float_u *)v94;
                        v134 = v130 * v126 + as_f32(local_264);
                        v135 = v128 * *(float_u *)v93;
                        local_1ec = as_u32(v132);
                        *(float_u *)&local_240[4] = v132;
                        local_25c = as_u32(v134);
                        local_238 = as_u32(v134);
                        if (v122 > -1 || v88 + 1 != *(uint32_u *)(v89 + 80)) {
                            if (this->f0x1f4_f32 >= 0.0f && this->f0x1c4_32 != 0) {
                                v136 = v85 + (uint64_t)v87;
                                v137 = (void *)(v136 + 8);
                                v138 = *(float_u *)v137;
                                v139 = *(float_u *)(v136 + 12);
                                v140 = v87->f0x8_f32;
                                v141 = v87->f0xc_f32;
                                v142 = v138 - v140;
                                v143 = (void *)(v136 + 16);
                                v144 = *(float_u *)v143;
                                v145 = v139 - v141;
                                v146 = v87->f0x10_f32;
                                v147 = v144 - v146;
                                v148 = v145 * v145 + v142 * v142 + v147 * v147;
                                if (!(v148 > 1e-8f)) {
                                    v149 = (uint128_t)as_u32(v142);
                                    v150 = (uint128_t)as_u32(v145);
                                } else {
                                    v151 = 1.0f / f32_sqrt(v148);
                                    v149 = (uint128_t)as_u32(v142 * v151);
                                    v150 = (uint128_t)as_u32(v145 * v151);
                                    v147 = v147 * v151;
                                }
                                v152 = *(float_u *)v99;
                                v153 = this->f0x1f8_f32;
                                v154 = as_f32((uint32_t)v149) * this->f0x1e8_f32 * v152 + v140;
                                v155 = as_f32((uint32_t)v150) * this->f0x1ec_f32 * v152 + v141;
                                v156 = v147 * this->f0x1f0_f32 * v152 + v146;
                                if (!(v153 > as_f32(as_u32(v154 - v138) & 0x7fffffff)) || !(v153 > as_f32(as_u32(v155 - v139) & 0x7fffffff)) || !(v153 > as_f32(as_u32(v156 - v144) & 0x7fffffff))) {
                                    v87->f0x8_64 = v_shuffle32x4(insert128(v149, as_u32(v154), 0, 32), insert128(v150, as_u32(v155), 0, 32), 0, 4, 1, 5);
                                    v87->f0x10_f32 = v156;
                                } else {
                                    v87->f0x8_64 = *(uint64_u *)v137;
                                    v87->f0x10_32 = *(uint32_u *)v143;
                                }
                                v126 = as_f32(local_254);
                                v134 = as_f32(local_25c);
                            }
                            v157 = as_f32(local_28c);
                            v158 = v157 * v87->f0x10_f32;
                            v159 = v157 * v87->f0x8_f32;
                            v160 = v157 * v87->f0xc_f32;
                            v161 = as_f32(local_288);
                            v162 = as_f32(local_284);
                            v163 = (1.0f - this->f0x1fc_f32) * 0.5f;
                            v164 = as_f32(local_280);
                            v165 = ((v159 * *(float_u *)&local_1d8[4] + v160 * *(float_u *)&local_1c8[4] + v158 * *(float_u *)&local_1b8[4] + as_f32(local_1fc)) * v126 + (as_f32(local_258) + v129) - v162) * v163;
                            v166 = ((v160 * *(float_u *)local_1c8 + v159 * *(float_u *)local_1d8 + v158 * *(float_u *)local_1b8 + as_f32(local_1e8)) * v126 + (as_f32(local_250) + v135) - v161) * v163;
                            v167 = ((v160 * *(float_u *)&local_1c8[8] + v159 * *(float_u *)&local_1d8[8] + v158 * *(float_u *)&local_1b8[8] + as_f32(local_208)) * v126 + (as_f32(local_264) + v133) - v164) * v163;
                            v168 = (uint128_t)as_u32(v162);
                            v169 = as_f32(local_21c);
                            v170 = (uint128_t)as_u32(v161);
                        } else {
                            if (this->f0x1d0_32 != 0 && this->f0x1f4_f32 >= 0.0f && this->f0x1c4_32 != 0) {
                                v171 = (int64_t)(int32_t)this->f0x1d8_32 * 12;
                                v172 = v84 + v171;
                                v173 = *(float_u *)v172;
                                v174 = *(float_u *)(v172 + 4);
                                v175 = (void *)v22 + v171;
                                v176 = *(float_u *)v175;
                                v177 = *(float_u *)(v175 + 4);
                                v178 = v173 - v176;
                                v179 = v172 + 8;
                                v180 = *(float_u *)v179;
                                v181 = v174 - v177;
                                v182 = v175 + 8;
                                v183 = *(float_u *)v182;
                                v184 = v180 - v183;
                                v185 = v181 * v181 + v178 * v178 + v184 * v184;
                                if (!(v185 > 1e-8f)) {
                                    v186 = (uint128_t)as_u32(v178);
                                    v187 = (uint128_t)as_u32(v181);
                                } else {
                                    v188 = 1.0f / f32_sqrt(v185);
                                    v186 = insert128(0x3f800000, as_u32(v188 * v178), 0, 32);
                                    v187 = insert128(0x3f800000, as_u32(v188 * v181), 0, 32);
                                    v184 = v188 * v184;
                                }
                                v189 = *(float_u *)v99;
                                v190 = this->f0x1f8_f32;
                                v191 = as_f32((uint32_t)v186) * this->f0x1e8_f32 * v189 + v176;
                                v192 = as_f32((uint32_t)v187) * this->f0x1ec_f32 * v189 + v177;
                                v193 = v184 * this->f0x1f0_f32 * v189 + v183;
                                if (!(v190 > as_f32(as_u32(v191 - v173) & 0x7fffffff)) || !(v190 > as_f32(as_u32(v192 - v174) & 0x7fffffff)) || !(v190 > as_f32(as_u32(v193 - v180) & 0x7fffffff))) {
                                    *(uint64_u *)v175 = v_shuffle32x4(insert128(v186, as_u32(v191), 0, 32), insert128(v187, as_u32(v192), 0, 32), 0, 4, 1, 5);
                                    *(float_u *)v182 = v193;
                                } else {
                                    *(uint64_u *)v175 = *(uint64_u *)v172;
                                    *(uint32_u *)v182 = *(uint32_u *)v179;
                                }
                                v134 = as_f32(local_25c);
                            }
                            v194 = *(uint64_u *)(v89 + 40);
                            v169 = *(float_u *)(v89 + 52);
                            v167 = *(float_u *)(v89 + 48);
                            v170 = local_288;
                            v168 = local_284;
                            v164 = as_f32(local_280);
                            *(uint64_u *)local_198 = v194;
                            v166 = *(float_u *)local_198;
                            local_21c = as_u32(v169);
                            v165 = as_f32((uint32_t)(v194 >> 32));
                        }
                        v195 = v165 * v165 + v166 * v166 + v167 * v167;
                        if (v195 > 1e-8f) {
                            v196 = 1.0f / f32_sqrt(v195);
                            v166 = v166 * v196;
                            v165 = v165 * v196;
                            v167 = v167 * v196;
                        }
                        v197 = v166 * v169;
                        v198 = v165 * v169;
                        v199 = v167 * v169;
                        if ((int32_t)local_204 >= 1) {
                            v200 = a5;
                            v201 = local_204;
                            v202 = 0;
                            do {
                                v203 = as_f32(local_224);
                                local_270 = as_u32(v164);
                                v204 = v202 + 1;
                                *(uint16_u *)&local_268[1] = 0xff00;
                                *(uint8_t *)local_268 = 255;
                                *(uint8_t *)&local_268[3] = 255;
                                v205 = (float)v204 * as_f32(local_200);
                                v206 = v205 * v205;
                                v207 = v206 * 3.0f;
                                v208 = v206 * v205;
                                v209 = v208 + v208;
                                v210 = v207 - v209;
                                v211 = v209 - v207 + 1.0f;
                                v212 = v208 - v206;
                                v213 = v208 - (v206 + v206) + v205;
                                v214 = *(float_u *)local_178 * v213;
                                v215 = v203 * v213 + v211 * as_f32(local_288) + v197 * v212 + v210 * v127;
                                v216 = v211 * as_f32(local_284);
                                v217 = v211 * as_f32(local_280);
                                *(float_u *)local_218 = v215;
                                v218 = v214 + v216 + v198 * v212 + v210 * as_f32(local_1ec);
                                v219 = as_f32(local_220) * v213 + v217;
                                v134 = as_f32(local_25c);
                                *(float_u *)&local_218[4] = v218;
                                *(uint64_u *)local_278 = v_shuffle32x4(v170, v168, 0, 4, 1, 5);
                                v220 = v219 + v199 * v212 + v210 * v134;
                                local_180 = as_u32(v220);
                                local_210 = as_u32(v220);
                                if ((uint32_t)v202 != 0) {
                                    if ((uint32_t)v202 != (uint32_t)(v201 - 1)) {
                                        v221 = *(uint32_u *)local_268;
                                    } else {
                                        *(uint16_u *)&local_228[1] = 0xffff;
                                        *(uint8_t *)local_228 = 0;
                                        *(uint8_t *)&local_228[3] = 255;
                                        v222 = *(uint32_u *)local_228;
                                        *(uint32_u *)local_268 = v222;
                                        v221 = v222;
                                    }
                                } else {
                                    *(uint16_u *)&local_22c[1] = v202;
                                    *(uint8_t *)local_22c = 255;
                                    *(uint8_t *)&local_22c[3] = 255;
                                    v223 = *(uint32_u *)local_22c;
                                    *(uint32_u *)local_268 = v223;
                                    v221 = v223;
                                }
                                sub_140842df0(a3, local_218, 15.0f, v221, v200);
                                v224 = *(ptr_u *)a3;
                                local_168 = u128(0x3f80000000000000, 0x3f8000003f800000);
                                VTCALL(v224, 6)(a3, local_278, local_218, &local_168, v200, 0) /* likely */;
                                v127 = as_f32(local_1f0);
                                v164 = as_f32(local_180);
                                v202 = (uint32_t)v204;
                                v170 = (uint128_t)as_u32(v215);
                                v168 = (uint128_t)as_u32(v218);
                            } while (v204 < v201);
                            v17 = local_150;
                            this = (struct class_141d2e958 *)local_158;
                            v84 = (void *)local_188;
                        }
                        v225 = local_1ec;
                        v226 = *(uint32_u *)local_298 + 1;
                        v86 = as_f32(local_250);
                        v63 = as_f32(local_28c);
                        v85 = local_148;
                        local_220 = as_u32(v199);
                        local_288 = as_u32(v127);
                        local_284 = v225;
                        local_280 = as_u32(v134);
                        local_224 = as_u32(v197);
                        *(float_u *)local_178 = v198;
                        *(uint32_u *)local_298 = v226;
                        if (v226 >= *(int32_u *)(v16 + v17 + 80)) break;
                        v76 = as_f32(local_258);
                        v87 = (void *)v87 + 12;
                        v88 = v226;
                    }
                    v40 = as_f32(local_258);
                    v42 = as_f32(local_264);
                    v83 = a5;
                }
                if ((int32_t)local_24c <= -1) {
                    v227 = this->f0x1d0_32;
                    v228 = v16 + v17;
                    v229 = *(uint32_u *)(v228 + 36);
                    *(uint64_u *)local_240 = *(uint64_u *)(v228 + 28);
                    local_238 = v229;
                    if (v227 == 0) {
                        v230 = as_f32(local_238);
                        v231 = *(float_u *)local_240;
                        v232 = *(float_u *)&local_240[4];
                    } else {
                        if (this->f0x1f4_f32 >= 0.0f && this->f0x1c4_32 != 0) {
                            v233 = (int64_t)(int32_t)this->f0x1d8_32 * 12;
                            v234 = (void *)v22 + v233;
                            v235 = *(float_u *)v234;
                            v236 = *(float_u *)(v234 + 4);
                            v237 = v234 + 8;
                            v238 = *(float_u *)v237;
                            v239 = local_188 + v233;
                            v240 = *(float_u *)v239;
                            v241 = *(float_u *)(v239 + 4);
                            v242 = (void *)(v239 + 8);
                            v243 = *(float_u *)v242;
                            v244 = v240 - v235;
                            v245 = v241 - v236;
                            v246 = v243 - v238;
                            v247 = v245 * v245 + v244 * v244 + v246 * v246;
                            if (!(v247 > 1e-8f)) {
                                v248 = (uint128_t)as_u32(v244);
                                v249 = (uint128_t)as_u32(v245);
                            } else {
                                v250 = 1.0f / f32_sqrt(v247);
                                v248 = (uint128_t)as_u32(v244 * v250);
                                v249 = (uint128_t)as_u32(v245 * v250);
                                v246 = v246 * v250;
                            }
                            v251 = *(float_u *)local_1f8;
                            v252 = this->f0x1f8_f32;
                            v253 = as_f32((uint32_t)v248) * this->f0x1e8_f32 * v251 + v235;
                            v254 = as_f32((uint32_t)v249) * this->f0x1ec_f32 * v251 + v236;
                            v255 = v246 * this->f0x1f0_f32 * v251 + v238;
                            if (!(v252 > as_f32(as_u32(v253 - v240) & 0x7fffffff)) || !(v252 > as_f32(as_u32(v254 - v241) & 0x7fffffff)) || !(v252 > as_f32(as_u32(v255 - v243) & 0x7fffffff))) {
                                *(uint64_u *)v234 = v_shuffle32x4(insert128(v248, as_u32(v253), 0, 32), insert128(v249, as_u32(v254), 0, 32), 0, 4, 1, 5);
                                *(float_u *)v237 = v255;
                            } else {
                                *(uint64_u *)v234 = *(uint64_u *)v239;
                                *(uint32_u *)v237 = *(uint32_u *)v242;
                            }
                        }
                        v256 = as_f32(local_254);
                        v257 = *(float_u *)&local_240[4];
                        v258 = (void *)v22 + (int64_t)(int32_t)this->f0x1d8_32 * 12;
                        v259 = v63 * *(float_u *)(v258 + 8);
                        v260 = v63 * *(float_u *)v258;
                        v261 = v63 * *(float_u *)(v258 + 4);
                        v262 = *(float_u *)&local_1d8[4] * v260;
                        v263 = *(float_u *)local_1a8 * 0.0f;
                        v264 = *(float_u *)local_1c8 * v261 + *(float_u *)local_1d8 * v260 + *(float_u *)local_1b8 * v259;
                        local_28c = as_u32(v259);
                        v230 = as_f32(local_238) + (*(float_u *)&local_1c8[8] * v261 + *(float_u *)&local_1d8[8] * v260 + *(float_u *)&local_1b8[8] * as_f32(local_28c) + *(float_u *)&local_1a8[8] * 0.0f) * v256;
                        v231 = *(float_u *)local_240 + (v264 + v263) * v256;
                        v232 = v257 + (v262 + *(float_u *)&local_1c8[4] * v261 + *(float_u *)&local_1b8[4] * as_f32(local_28c) + *(float_u *)&local_1a8[4] * 0.0f) * v256;
                    }
                    v265 = this->f0x1cc_32;
                    v266 = as_f32(local_288);
                    v267 = as_f32(local_284);
                    v268 = as_f32(local_280);
                    local_24c = as_u32(v230);
                    if (v265 == 0) {
                        v269 = *(float_u *)(v228 + 76);
                        v270 = (1.0f - this->f0x1fc_f32) * 0.5f;
                        v271 = (v269 * *(float_u *)(v228 + 68) + v40 - v267) * v270;
                        v272 = (v269 * *(float_u *)(v228 + 64) + as_f32(local_250) - v266) * v270;
                        v273 = (v269 * *(float_u *)(v228 + 72) + v42 - v268) * v270;
                    } else {
                        v274 = *(uint64_u *)(v228 + 40);
                        v273 = *(float_u *)(v228 + 48);
                        *(uint64_u *)local_198 = v274;
                        v271 = as_f32((uint32_t)(v274 >> 32));
                        v272 = *(float_u *)local_198;
                    }
                    v275 = v271 * v271 + v272 * v272 + v273 * v273;
                    if (v275 > 1e-8f) {
                        v276 = 1.0f / f32_sqrt(v275);
                        v272 = v272 * v276;
                        v271 = v271 * v276;
                        v273 = v273 * v276;
                    }
                    v277 = as_f32(local_21c);
                    v278 = local_204;
                    if (v278 < 1) goto continue_b109;
                    v279 = (uint128_t)as_u32(v266);
                    v280 = (uint128_t)as_u32(v267);
                    v281 = 0;
                    do {
                        *(uint64_u *)local_278 = v_shuffle32x4(v279, v280, 0, 4, 1, 5);
                        v282 = v281 + 1;
                        local_270 = as_u32(v268);
                        *(uint16_u *)&local_260[1] = 0xff00;
                        *(uint8_t *)local_260 = 255;
                        *(uint8_t *)&local_260[3] = 255;
                        v283 = (float)v282 * as_f32(local_200);
                        v284 = v283 * v283;
                        v285 = v284 * v283;
                        v286 = v284 * 3.0f;
                        v287 = v285 + v285;
                        v288 = v286 - v287;
                        v289 = v287 - v286 + 1.0f;
                        v290 = v285 - v284;
                        v291 = v285 - (v284 + v284) + v283;
                        v292 = v291 * *(float_u *)local_178;
                        v293 = v291 * as_f32(local_220);
                        v294 = v291 * as_f32(local_224) + v289 * as_f32(local_288) + v272 * v277 * v290 + v231 * v288;
                        v295 = v289 * as_f32(local_284);
                        v296 = v289 * as_f32(local_280);
                        *(float_u *)local_218 = v294;
                        v297 = as_f32(local_24c) * v288;
                        v298 = v292 + v295 + v271 * v277 * v290 + v232 * v288;
                        *(float_u *)&local_218[4] = v298;
                        v268 = v293 + v296 + v273 * v277 * v290 + v297;
                        local_210 = as_u32(v268);
                        if ((uint32_t)v281 != 0) {
                            if ((uint32_t)v281 != (uint32_t)(v278 - 1)) {
                                v299 = *(uint32_u *)local_260;
                            } else {
                                *(uint16_u *)&local_290[1] = 0xffff;
                                *(uint8_t *)local_290 = 0;
                                *(uint8_t *)&local_290[3] = 255;
                                v300 = *(uint32_u *)local_290;
                                *(uint32_u *)local_260 = v300;
                                v299 = v300;
                            }
                        } else {
                            *(uint16_u *)&local_294[1] = 0xffff;
                            *(uint8_t *)local_294 = 255;
                            *(uint8_t *)&local_294[3] = 255;
                            v301 = *(uint32_u *)local_294;
                            *(uint32_u *)local_260 = v301;
                            v299 = v301;
                        }
                        sub_140842df0(a3, local_218, 15.0f, v299, v83);
                        v302 = *(ptr_u *)a3;
                        local_168 = u128(0x3f80000000000000, 0x3f8000003f800000);
                        VTCALL(v302, 6)(a3, local_278, local_218, &local_168, v83, 0) /* likely */;
                        v279 = (uint128_t)as_u32(v294);
                        v280 = (uint128_t)as_u32(v298);
                        v281 = (uint32_t)v282;
                    } while (v282 < v278);
                }
            continue_b109:
                v303 = local_248 + 1;
                local_248 = v303;
                v14 = v303;
            } while (v14 < (int32_t)this->f0xc4_32);
            a4 = (void *)local_170;
        }
    }
    if ((int32_t)this->f0x20c_32 < 2) {
        return;
    }
    sub_140375a70(0, *(uint128_u *)(a4 + 176), *(uint128_u *)(a4 + 192), *(uint128_u *)(a4 + 208));
    v304 = this->f0x20c_32;
    v305 = this->f0xc4_32;
    if (v304 == 0 || v304 < 2) {
        if (v305 < 1) {
            return;
        }
        v306 = 0;
        do {
            v307 = (int32_t)(v306 * this->f0xc8_32) + this->f0xd0_64;
            v308 = (int32_t)this->f0x19c_32 + v307;
            if (*(uint32_u *)(v308 + 88) != 0) {
                v309 = a5;
                *(uint64_u *)local_198 = *(uint64_u *)(v307 + 16);
                local_190 = *(uint32_u *)(v307 + 24);
                *(uint64_u *)local_278 = *(uint64_u *)v308;
                v310 = *(uint32_u *)(v308 + 8);
                *(uint16_u *)&local_290[1] = 0xff00;
                *(uint8_t *)local_290 = 0;
                *(uint8_t *)&local_290[3] = 255;
                v311 = *(uint32_u *)local_290;
                local_270 = v310;
                sub_140842df0(a3, local_278, 15.0f, v311, v309);
                *(uint16_u *)&local_294[1] = 0xff00;
                *(uint8_t *)local_294 = 0;
                *(uint8_t *)&local_294[3] = 255;
                sub_140842df0(a3, local_198, 15.0f, *(uint32_u *)local_294, v309);
                v312 = *(ptr_u *)a3;
                *(uint16_u *)&local_298[1] = 0xffff;
                *(uint8_t *)local_298 = 0;
                *(uint8_t *)&local_298[3] = 255;
                v313 = *(uint64_u *)(v312 + 48);
                sub_1402d2e70(&local_168, local_298);
                ((fn_t)v313)(a3, local_278, local_198, &local_168, v309, 0) /* likely */;
            }
            v314 = v306 + 1;
            v306 = v314;
        } while (v306 < (int32_t)this->f0xc4_32);
    } else {
        local_248 = 0;
        if (v305 < 1) {
            return;
        }
        v315 = 0;
        do {
            v316 = v315 * this->f0xc8_32;
            v317 = (int32_t)this->f0x19c_32;
            local_170 = v317;
            v318 = v316 + this->f0xd0_64;
            v319 = v317 + v318;
            if (*(uint32_u *)(v319 + 88) == 0) goto continue_b124;
            v320 = this->f0x1a0_32;
            if (v320 == -1) {
                v321 = NULL;
            } else {
                v321 = (void *)(v318 + v320);
            }
            v322 = a5;
            *(uint64_u *)local_240 = *(uint64_u *)v319;
            local_238 = *(uint32_u *)(v319 + 8);
            *(uint64_u *)local_278 = *(uint64_u *)v321;
            v323 = *(uint32_u *)(v321 + 8);
            *(uint16_u *)&local_290[1] = 0xff00;
            *(uint8_t *)local_290 = 0;
            *(uint8_t *)&local_290[3] = 255;
            v324 = *(uint32_u *)local_290;
            local_270 = v323;
            sub_140842df0(a3, local_240, 15.0f, v324, (uint8_t)v322);
            if (*(int32_u *)(v319 + 60) >= 1) {
                v325 = local_170;
                *(uint16_u *)&local_294[1] = 0xff00;
                *(uint8_t *)local_294 = 0;
                *(uint8_t *)&local_294[3] = 255;
                v326 = *(uint32_u *)local_294;
                v327 = v322;
                v328 = 0;
                do {
                    *(uint64_u *)local_278 = *(uint64_u *)v321;
                    local_270 = *(uint32_u *)(v321 + 8);
                    sub_140842df0(a3, local_278, 15.0f, v326, v327);
                    v329 = *(ptr_u *)a3;
                    *(uint16_u *)&local_298[1] = 0xffff;
                    *(uint8_t *)local_298 = 0;
                    *(uint8_t *)&local_298[3] = 255;
                    v330 = *(uint64_u *)(v329 + 48);
                    sub_1402d2e70(&local_168, local_298);
                    ((fn_t)v330)(a3, local_240, local_278, &local_168, (uint8_t)a5, 0) /* likely */;
                    v331 = local_270;
                    v332 = v328 + 1;
                    v327 = a5;
                    *(uint64_u *)local_240 = *(uint64_u *)local_278;
                    local_238 = v331;
                    v321 = v321 + 12;
                    v328 = v332;
                } while (v328 < *(int32_u *)(v325 + v318 + 60));
                this = (struct class_141d2e958 *)local_158;
            }
        continue_b124:
            v333 = local_248 + 1;
            local_248 = v333;
            v315 = v333;
        } while (v315 < (int32_t)this->f0xc4_32);
    }
    return;
}
