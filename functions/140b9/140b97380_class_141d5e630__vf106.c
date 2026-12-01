/* class_141d5e630::vf106 @ 0x140b97380
 * name: class_141d5e630::vf106 (vtable); C name class_141d5e630__vf106
 * 7328 bytes, 174 blocks, 1598 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b97474 sub_14094d270
 *   0x140b974ad sub_140b89b80
 *   0x140b974d6 sub_140b97060
 *   0x140b974ed sub_140b97260
 *   0x140b97506 sub_140b94d70
 *   0x140b9753c sub_1403963c0
 *   0x140b97569 sub_140b87b50
 *   0x140b97604 sub_140b8cc50
 *   0x140b97624 sub_1404a3ef0
 *   0x140b97be6 sub_140b7ad40
 *   0x140b97c10 sub_140b7a600
 *   0x140b97c53 sub_140b7a600
 *   0x140b97cba sub_140b7a600
 *   0x140b97d0c sub_140b7a600
 *   0x140b98c91 sub_14047d910
 *   0x140b98ca0 sub_1404649f0
 *   0x140b98dc4 sub_140b89870
 *   0x140b98e68 sub_140b97060
 *   0x140b98e7f sub_140b8bd10
 *   0x140b98e9c sub_140b94d70
 *   0x140b98f16 sqrt (import)
 *   0x140b98fc8 __security_check_cookie
 * structure: 84 ifs, 0 switches, 4 loops, 11 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 28 loads from read-only memory folded
 * strings:
 *   0x141d60c60 u"UTerrainComponent::LineCheck> GIsGame is TRUE, skipping old ..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d5e630 (slot 106, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 106 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: i32@rax class_141d5e630__vf106(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b97380_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97380_3) == 12, "");

struct s_140b97380_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97380_2) == 12, "");

struct s_140b97380_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64; /* struct class_2272 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97380_1) == 72, "");

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x90_64, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0x280_32, f0x284_32, f0x288_32, f0x28c_32, f0x290_32, f0x294_32, f0x2a0_64, f0x2a8_32, … (18 in all) */

struct s_140b97380_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97380_32) == 12, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140b97380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97380_33) == 24, "");

struct s_140b97380_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97380_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b97380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[120];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[52];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97380_35) == 824, "");

struct s_140b97380_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97380_36) == 12, "");

struct s_140b97380_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97380_37) == 12, "");

struct s_140b97380_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97380_38) == 12, "");

struct s_140b97380_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97380_39) == 12, "");

struct s_1404649f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b97380_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97380_40) == 60, "");

struct s_140b97380_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97380_41) == 12, "");

// 0x140b97380 class_141d5e630__vf106 (7328 bytes)
// likely: the result (heuristic)
int32_t class_141d5e630__vf106(struct class_141d5e630 *this, struct s_140b97380_1 *a2, struct s_140b97380_2 *a3, struct s_140b97380_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_140b97380_32 *v1;
    float v2, v3, v4, v6, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v49, v51, v52, v53, v54, v55, v56, v70, v71, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v120, v122, v124, v129, v130,
        v131, v133, v134, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v179, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v221, v222, v223, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253,
        v254, v255, v256, v257, v260, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273,
        v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289,
        v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v301, v302, v303, v304, v305, v306,
        v307, v308, v309, v310, v311, v312, v314, v315, v316, v317, v318, v319, v320, v321, v325, v326,
        v330, v331, v335, v336, v337, v338, v341, v342, v343, v344, v345, v346;
    void *v5, *v135;
    struct s_140b97380_33 *v7, *v327;
    struct s_140b97380_34 *v8;
    struct s_140b97380_35 *v15;
    int32_t v47, v50, v57, v58, v59, v61, v62, v64, v65, v66, v67, v68, v69, v76, v78, v80, v106, v114,
        v115, v125, v127, v322, v323, v324;
    uint32_t v48, v60, v63, v72, v73, v74, v75, v77, v79, v105, v123, v126, v128, v152, v178, v224, v259,
        v334;
    uint64_t v81, v107, v109, v110, v111, v113, v116, v117, v119, v121, v132, v177, v220, v258, v300,
        v329;
    struct s_140b97380_36 *v103;
    struct s_140b97380_37 *v104;
    struct s_140b97380_38 *v108;
    struct s_140b97380_39 *v112;
    int64_t v118;
    uint128_t v150, v151, v180, v181, v261, v262, v328, v339;
    struct s_140b97380_40 *v313;
    struct s_140b97380_41 *v332;
    bool v333;
    double v340;
    uint32_t local_5c8;
    uint32_t local_5c4;
    uint32_t local_5c0;
    uint32_t local_5bc;
    uint32_t local_5b8;
    uint32_t local_5b4;
    uint32_t local_5b0;
    uint32_t local_5ac;
    uint32_t local_5a8;
    uint32_t local_5a4;
    uint32_t local_5a0;
    uint32_t local_59c;
    uint8_t local_598[8];
    uint32_t local_588;
    uint8_t local_580[8];
    uint32_t local_578;
    uint32_t local_570;
    uint32_t local_56c;
    uint32_t local_568;
    uint64_t local_560;
    uint32_t local_558;
    uint32_t local_554;
    uint32_t local_550;
    uint32_t local_54c;
    uint32_t local_548;
    uint32_t local_544;
    uint32_t local_540;
    uint8_t local_538[8];
    uint32_t local_530;
    uint32_t local_528;
    uint32_t local_524;
    uint32_t local_520;
    uint32_t local_51c;
    uint32_t local_518;
    uint32_t local_514;
    uint8_t local_510;
    uint32_t local_508;
    uint32_t local_504;
    uint64_t local_500;
    uint64_t local_4f8;
    uint64_t local_4f0;
    uint8_t local_4e8[16];
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint8_t local_4c0[56];
    uint8_t local_488[64];
    uint8_t local_448[64];
    uint32_t local_408;
    uint32_t local_404;
    uint32_t local_400;
    uint32_t local_3f8;
    uint32_t local_3f4;
    uint32_t local_3f0;
    uint32_t local_3e8;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint32_t local_3d0;
    uint8_t local_3c8[272];
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint64_t local_288;
    uint32_t local_280;
    uint64_t local_27c;
    uint32_t local_274;
    uint8_t local_1b8[208];

    local_560 = (uint64_t)a4;
    v1 = (struct s_140b97380_32 *)a5;
    local_4f8 = (uint64_t)a3;
    local_500 = (uint64_t)this;
    v2 = v1->f0x0_f32;
    if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
        v3 = v1->f0x4_f32;
        if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
            v4 = v1->f0x8_f32;
            if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) {
                a2->f0x28_32 = 0x3f800000;
                if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
                    if ((int32_t)this->f0x2d0_32 >= 1) {
                        sub_140b89b80(local_3c8, a4, a3, a6, this, a2);
                        if (this->f0x2d0_32 == 0) {
                            v5 = (void *)a2 + 40;
                            v6 = 1.0f;
                            goto L_b147;
                        }
                        v7 = (struct s_140b97380_33 *)this->f0x2c8_64;
                        if ((uint32_t)sub_140b97060(v7, local_3c8, &local_568) == 0) {
                            v5 = (void *)a2 + 40;
                            v6 = 1.0f;
                            goto L_b147;
                        }
                        if ((uint32_t)sub_140b97260(v7, local_3c8) != 1) {
                            v5 = (void *)a2 + 40;
                            v6 = 1.0f;
                            goto L_b147;
                        }
                        v8 = (struct s_140b97380_34 *)sub_140b94d70(local_3c8, local_4e8);
                        a2->f0x1c_64 = v8->f0x0_64;
                        a2->f0x24_32 = v8->f0x8_32;
                        a2->f0x40_64 = (uint64_t)this;
                        v5 = (void *)a2 + 40;
                        v6 = 1.0f;
                        goto L_b147;
                    }
                }
                if (*(uint32_u *)&g_1423c1728 == 1) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UTerrainComponent::LineCheck> GIsGame is TRUE, skipping old checks") /* likely */;
                    return 1;
                }
                if (this->f0x2a8_32 != this->f0x28c_32 * this->f0x288_32) {
                    sub_140b87b50(this);
                }
                v9 = this->f0xa4_f32;
                v10 = this->f0xb0_f32;
                v11 = this->f0xa8_f32;
                v12 = this->f0xb4_f32;
                v13 = this->f0xac_f32;
                v14 = this->f0xb8_f32;
                local_510 = 1;
                local_528 = as_u32(v9 - v10);
                local_51c = as_u32(v9 + v10);
                local_524 = as_u32(v11 - v12);
                local_518 = as_u32(v11 + v12);
                local_520 = as_u32(v13 - v14);
                local_514 = as_u32(v13 + v14);
                if ((uint32_t)sub_140b8cc50(&local_528, a4, a3, local_538, local_580) == 0) {
                    return 1;
                }
                v15 = (struct s_140b97380_35 *)this->f0x40_64;
                local_4f0 = (uint64_t)v15;
                sub_1404a3ef0(v15, &local_408);
                v16 = a4->f0x0_f32;
                v17 = a4->f0x8_f32;
                v18 = a4->f0x4_f32;
                v19 = as_f32(local_3f8);
                v20 = as_f32(local_408);
                v21 = as_f32(local_3e8);
                v22 = as_f32(local_3d8);
                v23 = as_f32(local_3f4);
                v24 = as_f32(local_404);
                v25 = as_f32(local_3e4);
                v26 = v16 * as_f32(local_400);
                v27 = v17 * as_f32(local_3e0);
                local_5b4 = as_u32(v18 * v19 + v16 * v20 + v17 * v21 + v22);
                v28 = v18 * as_f32(local_3f0) + v26;
                v29 = a3->f0x0_f32;
                v30 = a3->f0x4_f32;
                local_5c0 = as_u32(v30);
                v31 = as_f32(local_5c0) * as_f32(local_3f0);
                v32 = a3->f0x8_f32;
                v33 = v28 + v27 + as_f32(local_3d0);
                v34 = v18 * v23 + v16 * v24 + v17 * v25 + as_f32(local_3d4);
                local_5b8 = as_u32(v33);
                local_5b0 = as_u32(v34);
                local_5c4 = as_u32(v30 * v19 + v29 * v20);
                v35 = as_f32(local_5c0) * v23;
                local_5c4 = as_u32(as_f32(local_5c4) + v32 * v21 + v22 - as_f32(local_5b4));
                v36 = v31 + v29 * as_f32(local_400);
                local_5c8 = as_u32(v35 + v29 * v24);
                v37 = v36 + v32 * as_f32(local_3e0) + as_f32(local_3d0) - v33;
                v38 = as_f32(local_5c8) + v32 * v25 + as_f32(local_3d4) - v34;
                local_5c0 = as_u32(v37);
                local_5c8 = as_u32(v38);
                v39 = as_f32(local_5c4);
                if (!(v39 * v39 > 9.9999994e-11f)) {
                    v40 = 0.0f;
                } else {
                    v40 = 1.0f / v39;
                }
                v41 = as_f32(local_5c8);
                local_548 = as_u32(v40);
                if (!(v41 * v41 > 9.9999994e-11f)) {
                    v42 = 0.0f;
                } else {
                    v42 = 1.0f / v41;
                }
                local_544 = as_u32(v42);
                if (!(v37 * v37 > 9.9999994e-11f)) {
                    v43 = 0.0f;
                } else {
                    v43 = 1.0f / v37;
                }
                v44 = as_f32(local_530);
                v45 = *(float_u *)local_538;
                v46 = *(float_u *)local_580;
                v47 = this->f0x280_32;
                v48 = this->f0x290_32;
                local_540 = as_u32(v43);
                v49 = *(float_u *)&local_538[4];
                v50 = v48 - 1 + v47;
                local_54c = v47;
                v51 = *(float_u *)&local_580[4];
                v52 = as_f32(local_578);
                v53 = v45 * v20 + v49 * v19 + v44 * v21 + v22;
                v54 = v45 * v24 + v49 * v23 + v44 * v25 + as_f32(local_3d4);
                v55 = v46 * v20 + v51 * v19 + v52 * v21 + v22;
                v56 = v46 * v24 + v51 * v23 + v52 * v25 + as_f32(local_3d4);
                v57 = f32_to_i32_trunc(f32_min_x86(v53, v55));
                if (v57 >= v47) {
                    v58 = v57 < v50 ? v57 : v50;
                } else {
                    v58 = v47;
                }
                v59 = this->f0x284_32;
                v60 = this->f0x294_32 - 1;
                local_550 = v58;
                v61 = v60 + v59;
                local_554 = v59;
                v62 = f32_to_i32_trunc(f32_min_x86(v54, v56));
                if (v62 >= v59) {
                    v63 = v62 < v61 ? v62 : v61;
                } else {
                    v63 = v59;
                }
                local_5a0 = v63;
                v64 = f32_to_i32_trunc(f32_max_x86(v53, v55));
                if (v64 < v47) {
                    v65 = v47;
                } else {
                    v66 = v64 < v50 ? v64 : v50;
                    local_54c = v66;
                    v65 = v66;
                }
                v67 = f32_to_i32_trunc(f32_max_x86(v54, v56));
                if (v67 < v59) {
                    v68 = v59;
                } else {
                    v69 = v67 < v61 ? v67 : v61;
                    local_554 = v69;
                    v68 = v69;
                }
                if (a2->f0x8_64 == 0) {
                    a2->f0x28_32 = 0x3f800000;
                }
                if ((int32_t)v63 > v68) {
                    v5 = (void *)a2 + 40;
                    v6 = 1.0f;
                    a4 = (struct s_140b97380_3 *)local_560;
                    goto L_b147;
                }
                v70 = as_f32(local_5c4);
                v71 = as_f32(local_5c8);
                do {
                    local_570 = v58;
                    if (v58 > v65) goto continue_b143;
                    v72 = a6 & 0x10000;
                    local_568 = v72;
                    v73 = v72;
                    v74 = v58;
                    do {
                        if (v73 == 0) {
                            v75 = v15->f0x330_32;
                            v76 = v75 - 1;
                            if ((int32_t)v74 > -1) {
                                v77 = (int32_t)v74 < v76 ? v74 : (uint32_t)v76;
                            } else {
                                v77 = 0;
                            }
                            if ((int32_t)v63 > -1) {
                                v78 = v15->f0x334_32 - 1;
                                v79 = (int32_t)v63 < v78 ? v63 : (uint32_t)v78;
                            } else {
                                v79 = 0;
                            }
                            if ((*(uint8_t *)((int32_t)(v75 * v79 + v77) + v15->f0x278_64) & 1) != 0) goto continue_b141;
                        }
                        v80 = v15->f0x2f8_32;
                        v81 = this->f0x2a0_64 + (int64_t)(int32_t)((int32_t)(v74 - this->f0x280_32) / v80 + (int32_t)(v63 - this->f0x284_32) / v80 * this->f0x288_32) * 12;
                        v82 = *(float_u *)(v81 + 4);
                        v83 = *(float_u *)(v81 + 8) + 0.5f;
                        v84 = (v82 + *(float_u *)v81) * 0.5f;
                        v85 = as_f32(local_5b4) - (as_f32((uint32_t)v_sitof32x4((uint128_t)v74)) + 0.5f);
                        v86 = v82 - v84;
                        v87 = as_f32(local_5b8) - v84;
                        v88 = as_f32(local_5b0) - (as_f32((uint32_t)v_sitof32x4((uint128_t)v63)) + 0.5f);
                        if (f32_unordered(v70, 0.0f) || f32_lessgreater(v70, 0.0f)) {
                            v89 = v85 * as_f32(local_548);
                            v90 = as_f32((uint32_t)((uint128_t)local_548 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            v91 = v90 * v83;
                            v92 = f32_max_x86(as_f32(as_u32(v89) ^ 0x80000000) - v91, 0.0f);
                            v93 = f32_min_x86(v91 - v89, 1.0f);
                            if (v92 > v93) goto continue_b141;
                            v94 = v93;
                        } else {
                            if (!(v83 >= as_f32(as_u32(v85) & 0x7fffffff))) goto continue_b141;
                            v92 = 0.0f;
                            v94 = 1.0f;
                        }
                        if (f32_unordered(v71, 0.0f) || f32_lessgreater(v71, 0.0f)) {
                            v95 = v88 * as_f32(local_544);
                            v96 = as_f32((uint32_t)((uint128_t)local_544 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            v97 = v96 * v83;
                            v92 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v95) ^ 0x80000000)) - v97, v92);
                            v98 = f32_min_x86(v97 - v95, v94);
                            if (v92 > v98) goto continue_b141;
                            v94 = v98;
                        } else if (!(v83 >= as_f32(as_u32(v88) & 0x7fffffff))) goto continue_b141;
                        v99 = as_f32(local_5c0);
                        if (f32_unordered(v99, 0.0f) || f32_lessgreater(v99, 0.0f)) {
                            v100 = as_f32(local_540);
                            v101 = v100 * v87;
                            v102 = as_f32((uint32_t)((uint128_t)as_u32(v100) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * v86;
                            if (f32_max_x86(as_f32(as_u32(v101) ^ 0x80000000) - v102, v92) > f32_min_x86(v102 - v101, v94)) goto continue_b141;
                        } else if (!(v86 >= as_f32(as_u32(v87) & 0x7fffffff))) goto continue_b141;
                        sub_140b7ad40(v15, &local_408, v74, v63);
                        v103 = (struct s_140b97380_36 *)sub_140b7a600(__noarg, local_4c0, &local_408, v74, v63, 0, 0, 1);
                        local_288 = v103->f0x0_64;
                        local_280 = v103->f0x8_32;
                        v104 = (struct s_140b97380_37 *)sub_140b7a600(__noarg, local_4c0, &local_408, v74, v63, 1, 0, 1);
                        local_558 = 1;
                        local_27c = v104->f0x0_64;
                        local_274 = v104->f0x8_32;
                        v105 = local_5a0;
                        local_508 = v105 - 1;
                        v106 = 1;
                        v63 = v105;
                        v107 = 1;
                        do {
                            local_4c8 = v107;
                            v108 = (struct s_140b97380_38 *)sub_140b7a600(__noarg, local_4e8, &local_408, v74, v63, 0, v106, 1);
                            v109 = local_4f0;
                            v110 = v107 * 204;
                            v111 = (uint64_t)&local_508 + v110;
                            *(uint64_u *)(v111 + 640) = v108->f0x0_64;
                            *(uint32_u *)(v111 + 648) = v108->f0x8_32;
                            v112 = (struct s_140b97380_39 *)sub_140b7a600(v109, local_4e8, &local_408, v74, local_5a0, 1, v106, 1);
                            v113 = v107 * 408;
                            *(uint64_u *)(v111 + 652) = v112->f0x0_64;
                            *(uint32_u *)(v111 + 660) = v112->f0x8_32;
                            v15 = (struct s_140b97380_35 *)local_4f0;
                            v114 = local_508 + v106;
                            v115 = local_570;
                            v116 = 204 - v113;
                            local_4d0 = v116;
                            local_4d8 = v113;
                            v117 = (uint64_t)local_1b8 - v110;
                            v118 = 0;
                            do {
                                v119 = v117 + v113;
                                v120 = *(float_u *)(v119 - 200);
                                v121 = v119 + v116;
                                v122 = *(float_u *)(v121 - 188);
                                v123 = v15->f0x330_32;
                                v124 = *(float_u *)(v119 - 188);
                                *(uint64_u *)local_538 = *(uint64_u *)(v121 - 196);
                                *(uint64_u *)local_598 = *(uint64_u *)(v119 - 208);
                                v125 = v123 - 1;
                                *(uint64_u *)local_580 = *(uint64_u *)(v119 - 196);
                                if (v115 > -1) {
                                    v126 = v115 < v125 ? v115 : v125;
                                } else {
                                    v126 = 0;
                                }
                                if (v114 > -1) {
                                    v127 = v15->f0x334_32 - 1;
                                    v128 = v114 < v127 ? v114 : v127;
                                } else {
                                    v128 = 0;
                                }
                                v129 = *(float_u *)(v117 - 4);
                                v130 = *(float_u *)v117;
                                v131 = *(float_u *)local_598 - v129;
                                v132 = v117 + 4;
                                v133 = *(float_u *)v132;
                                v134 = *(float_u *)&local_598[4] - v130;
                                v135 = (void *)v15->f0x278_64;
                                local_59c = as_u32(v129);
                                if ((*(uint8_t *)(v135 + (int32_t)(v123 * v128 + v126)) & 2) != 0) {
                                    v136 = *(float_u *)local_538;
                                    v137 = *(float_u *)&local_538[4];
                                    local_5a4 = as_u32(v136);
                                    v138 = v136 - v129;
                                    v139 = v134 * as_f32(local_5c4);
                                    v140 = v120 - v133;
                                    local_5a8 = as_u32(v122);
                                    local_5ac = as_u32(v134);
                                    v141 = v137 - v130;
                                    v142 = v122 - v133;
                                    local_5bc = as_u32(v120);
                                    local_56c = as_u32(v140);
                                    v143 = as_f32(local_5c8);
                                    v144 = v99 * v131 - v140 * as_f32(local_5c4);
                                    local_588 = as_u32(v138);
                                    v145 = v140 * v143 - v134 * v99;
                                    v146 = v139 - v143 * v131;
                                    v147 = v141 * v144 + v145 * v138 + v142 * v146;
                                    if (1e-5f > v147) {
                                        v148 = as_f32(local_5b4);
                                        v149 = *(float_u *)&local_598[4];
                                        v150 = local_5bc;
                                        v151 = *(uint32_u *)local_598;
                                        v152 = 0;
                                    } else {
                                        v153 = as_f32(local_5b0) - v130;
                                        v154 = as_f32(local_5b4);
                                        v155 = as_f32(local_5b8) - v133;
                                        v156 = v154 - as_f32(local_59c);
                                        v157 = v153 * v144 + v145 * v156 + v155 * v146;
                                        if (0.0f > v157) {
                                            v148 = v154;
                                            v149 = *(float_u *)&local_598[4];
                                            v150 = local_5bc;
                                            v151 = *(uint32_u *)local_598;
                                            v152 = 0;
                                        } else if (v157 > v147) {
                                            v148 = v154;
                                            v149 = *(float_u *)&local_598[4];
                                            v150 = local_5bc;
                                            v151 = *(uint32_u *)local_598;
                                            v152 = 0;
                                        } else {
                                            v158 = as_f32(local_5c8);
                                            v159 = as_f32(local_5c0);
                                            v160 = v141 * v156 - v153 * as_f32(local_588);
                                            v161 = v153 * v142 - v155 * v141;
                                            v162 = v155 * as_f32(local_588) - v142 * v156;
                                            v163 = as_f32(local_5c4) * v161 + v158 * v162 + v159 * v160;
                                            if (0.0f > v163) {
                                                v148 = v154;
                                                v149 = *(float_u *)&local_598[4];
                                                v150 = local_5bc;
                                                v151 = *(uint32_u *)local_598;
                                                v152 = 0;
                                            } else if (v163 + v157 > v147) {
                                                v148 = v154;
                                                v149 = *(float_u *)&local_598[4];
                                                v150 = local_5bc;
                                                v151 = *(uint32_u *)local_598;
                                                v152 = 0;
                                            } else {
                                                v164 = as_f32(local_5ac);
                                                v165 = as_f32(local_56c);
                                                v166 = (v164 * v162 + v161 * v131 + v165 * v160) / v147;
                                                if (0.0f > v166) {
                                                    v148 = as_f32(local_5b4);
                                                    v149 = *(float_u *)&local_598[4];
                                                    v150 = local_5bc;
                                                    v151 = *(uint32_u *)local_598;
                                                    v152 = 0;
                                                } else if (v166 > a2->f0x28_f32) {
                                                    v148 = as_f32(local_5b4);
                                                    v149 = *(float_u *)&local_598[4];
                                                    v150 = local_5bc;
                                                    v151 = *(uint32_u *)local_598;
                                                    v152 = 0;
                                                } else {
                                                    v167 = *(float_u *)&local_598[4];
                                                    v168 = as_f32(local_5bc);
                                                    v169 = v137 - v167;
                                                    v170 = *(float_u *)local_598;
                                                    v171 = as_f32(local_5a8) - v168;
                                                    v172 = as_f32(local_5a4) - v170;
                                                    v173 = v169 * v165 - v171 * v164;
                                                    v174 = v172 * v164 - v169 * v131;
                                                    v175 = v171 * v131 - v172 * v165;
                                                    v176 = v173 * v173 + v175 * v175 + v174 * v174;
                                                    if (f32_unordered(v176, 1.0f) || f32_lessgreater(v176, 1.0f)) {
                                                        if (1e-8f > v176) {
                                                            v177 = 0;
                                                            v178 = 0;
                                                            goto L_b117;
                                                        }
                                                        v179 = 1.0f / f32_sqrt(v176);
                                                        v180 = insert128(0x3f800000, as_u32(v179 * v173), 0, 32);
                                                        v181 = (uint128_t)as_u32(v175 * v179);
                                                        v174 = v174 * v179;
                                                    } else {
                                                        v180 = (uint128_t)as_u32(v173);
                                                        v181 = (uint128_t)as_u32(v175);
                                                    }
                                                    v177 = v_shuffle32x4(v180, v181, 0, 4, 1, 5);
                                                    v178 = as_u32(v174);
                                                L_b117:
                                                    v182 = as_f32(local_59c);
                                                    v183 = *(float_u *)v117 - as_f32(local_5b0);
                                                    v184 = as_f32(local_5b4);
                                                    a2->f0x1c_64 = v177;
                                                    a2->f0x24_32 = v178;
                                                    a2->f0x28_f32 = (v183 * a2->f0x20_f32 + (v182 - v184) * a2->f0x1c_f32 + (*(float_u *)v132 - as_f32(local_5b8)) * a2->f0x24_f32) / (v158 * a2->f0x20_f32 + as_f32(local_5c4) * a2->f0x1c_f32 + v159 * a2->f0x24_f32);
                                                    v149 = v167;
                                                    v150 = (uint128_t)as_u32(v168);
                                                    v151 = (uint128_t)as_u32(v170);
                                                    v148 = v184;
                                                    v152 = 1;
                                                }
                                            }
                                        }
                                    }
                                    v185 = *(float_u *)&local_580[4];
                                    v186 = *(float_u *)local_580;
                                    v187 = v149 - v137;
                                    v188 = as_f32(local_5a4);
                                    v189 = as_f32((uint32_t)v150) - as_f32(local_5a8);
                                    local_59c = as_u32(v185);
                                    v190 = as_f32((uint32_t)v151) - v188;
                                    v191 = v185 - v137;
                                    local_5ac = as_u32(v186);
                                    v192 = v187 * as_f32(local_5c4);
                                    v193 = v186 - v188;
                                    local_504 = as_u32(v124);
                                    v194 = v124 - as_f32(local_5a8);
                                    v195 = v189 * as_f32(local_5c8);
                                    v196 = v190 * as_f32(local_5c0) - v189 * as_f32(local_5c4);
                                    local_588 = as_u32(v191);
                                    local_56c = as_u32(v194);
                                    v197 = v195 - v187 * as_f32(local_5c0);
                                    v198 = v192 - v190 * as_f32(local_5c8);
                                    v199 = v193 * v197 + v191 * v196 + v194 * v198;
                                    if (!(1e-5f > v199)) {
                                        v200 = v148 - v188;
                                        v201 = as_f32(local_5b8) - as_f32(local_5a8);
                                        v202 = as_f32(local_5b0) - v137;
                                        v203 = v200 * v197 + v202 * v196 + v201 * v198;
                                        if (!(0.0f > v203) && !(v203 > v199)) {
                                            v204 = as_f32(local_5c8);
                                            v205 = v202 * as_f32(local_56c) - v201 * as_f32(local_588);
                                            v206 = as_f32(local_5c4);
                                            v207 = v201 * v193 - v200 * as_f32(local_56c);
                                            v208 = v200 * as_f32(local_588) - v202 * v193;
                                            v209 = as_f32(local_5c0);
                                            v210 = v205 * v206 + v207 * v204 + v208 * v209;
                                            if (!(0.0f > v210) && !(v210 + v203 > v199)) {
                                                v211 = (v190 * v205 + v187 * v207 + v189 * v208) / v199;
                                                if (!(0.0f > v211) && !(v211 > a2->f0x28_f32)) {
                                                    v212 = as_f32(local_5ac) - *(float_u *)local_598;
                                                    v213 = as_f32(local_59c) - *(float_u *)&local_598[4];
                                                    v214 = as_f32(local_504) - as_f32(local_5bc);
                                                    v215 = v189 * v213 - v187 * v214;
                                                    v216 = v190 * v214 - v189 * v212;
                                                    v217 = v187 * v212 - v190 * v213;
                                                    v218 = v216 * v216 + v215 * v215 + v217 * v217;
                                                    if (f32_unordered(v218, 1.0f) || f32_lessgreater(v218, 1.0f)) {
                                                        if (!(1e-8f > v218)) {
                                                            v219 = 1.0f / f32_sqrt(v218);
                                                            v220 = v_shuffle32x4(insert128(0x3f800000, as_u32(v219 * v215), 0, 32), insert128(0x3f800000, as_u32(v219 * v216), 0, 32), 0, 4, 1, 5);
                                                            v221 = v219 * v217;
                                                        } else {
                                                            v220 = 0;
                                                            v221 = 0.0f;
                                                        }
                                                    } else {
                                                        v220 = v_shuffle32x4(insert128(v150, as_u32(v215), 0, 32), insert128(v151, as_u32(v216), 0, 32), 0, 4, 1, 5);
                                                        v221 = v217;
                                                    }
                                                    v222 = v137 - as_f32(local_5b0);
                                                    a2->f0x1c_64 = v220;
                                                    v223 = as_f32(local_5a4) - as_f32(local_5b4);
                                                    a2->f0x24_f32 = v221;
                                                    a2->f0x28_f32 = (v222 * a2->f0x20_f32 + v223 * a2->f0x1c_f32 + (as_f32(local_5a8) - as_f32(local_5b8)) * a2->f0x24_f32) / (v204 * a2->f0x20_f32 + v206 * a2->f0x1c_f32 + v209 * a2->f0x24_f32);
                                                    v224 = 1;
                                                    v71 = as_f32(local_5c8);
                                                    goto L_b136;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v225 = as_f32(local_5c8);
                                    v226 = as_f32(local_5c0);
                                    v227 = as_f32(local_5c4);
                                    v228 = *(float_u *)&local_580[4] - v130;
                                    v229 = *(float_u *)local_580 - v129;
                                    local_5bc = as_u32(v124);
                                    v230 = v124 - v133;
                                    v231 = v120 - v133;
                                    local_5ac = as_u32(v134);
                                    local_5a8 = as_u32(v229);
                                    local_5a4 = as_u32(v231);
                                    v232 = v225 * v231 - v226 * v134;
                                    v233 = v226 * v131 - v227 * v231;
                                    v234 = v227 * v134 - v225 * v131;
                                    v235 = v232 * v229 + v228 * v233 + v230 * v234;
                                    if (1e-5f > v235) {
                                        v236 = as_f32(local_5bc);
                                        v237 = *(float_u *)&local_580[4];
                                        v152 = 0;
                                    } else {
                                        v238 = as_f32(local_5b0) - v130;
                                        v239 = as_f32(local_5b8) - v133;
                                        v240 = as_f32(local_5b4) - v129;
                                        v241 = v232 * v240 + v238 * v233 + v239 * v234;
                                        if (0.0f > v241) {
                                            v236 = as_f32(local_5bc);
                                            v237 = *(float_u *)&local_580[4];
                                            v152 = 0;
                                        } else if (v241 > v235) {
                                            v236 = as_f32(local_5bc);
                                            v237 = *(float_u *)&local_580[4];
                                            v152 = 0;
                                        } else {
                                            v242 = v230 * v238 - v228 * v239;
                                            v243 = as_f32(local_5a8);
                                            v244 = v228 * v240 - v243 * v238;
                                            v245 = v243 * v239 - v230 * v240;
                                            v246 = as_f32(local_5c0);
                                            v247 = v242 * as_f32(local_5c4) + as_f32(local_5c8) * v245 + v246 * v244;
                                            if (0.0f > v247) {
                                                v236 = as_f32(local_5bc);
                                                v237 = *(float_u *)&local_580[4];
                                                v152 = 0;
                                            } else if (v247 + v241 > v235) {
                                                v236 = as_f32(local_5bc);
                                                v237 = *(float_u *)&local_580[4];
                                                v152 = 0;
                                            } else {
                                                v248 = as_f32(local_5ac);
                                                v249 = as_f32(local_5a4);
                                                v250 = (v242 * v131 + v248 * v245 + v249 * v244) / v235;
                                                if (0.0f > v250) {
                                                    v236 = as_f32(local_5bc);
                                                    v237 = *(float_u *)&local_580[4];
                                                    v152 = 0;
                                                } else if (v250 > a2->f0x28_f32) {
                                                    v236 = as_f32(local_5bc);
                                                    v237 = *(float_u *)&local_580[4];
                                                    v152 = 0;
                                                } else {
                                                    v251 = *(float_u *)local_580 - *(float_u *)local_598;
                                                    v237 = *(float_u *)&local_580[4];
                                                    v236 = as_f32(local_5bc);
                                                    v252 = v237 - *(float_u *)&local_598[4];
                                                    v253 = v236 - v120;
                                                    v254 = v252 * v249 - v253 * v248;
                                                    v255 = v253 * v131 - v251 * v249;
                                                    v256 = v251 * v248 - v252 * v131;
                                                    v257 = v254 * v254 + v255 * v255 + v256 * v256;
                                                    if (f32_unordered(v257, 1.0f) || f32_lessgreater(v257, 1.0f)) {
                                                        if (1e-8f > v257) {
                                                            v258 = 0;
                                                            v259 = 0;
                                                            goto L_b87;
                                                        }
                                                        v260 = 1.0f / f32_sqrt(v257);
                                                        v261 = (uint128_t)as_u32(v254 * v260);
                                                        v256 = v256 * v260;
                                                        v262 = (uint128_t)as_u32(v255 * v260);
                                                    } else {
                                                        v261 = (uint128_t)as_u32(v254);
                                                        v262 = (uint128_t)as_u32(v255);
                                                    }
                                                    v258 = v_shuffle32x4(v261, v262, 0, 4, 1, 5);
                                                    v259 = as_u32(v256);
                                                L_b87:
                                                    a2->f0x1c_64 = v258;
                                                    v263 = v130 - as_f32(local_5b0);
                                                    v264 = as_f32(local_5c8);
                                                    v265 = v133 - as_f32(local_5b8);
                                                    a2->f0x24_32 = v259;
                                                    a2->f0x28_f32 = ((v129 - as_f32(local_5b4)) * a2->f0x1c_f32 + v263 * a2->f0x20_f32 + v265 * a2->f0x24_f32) / (v264 * a2->f0x20_f32 + as_f32(local_5c4) * a2->f0x1c_f32 + v246 * a2->f0x24_f32);
                                                    v152 = 1;
                                                }
                                            }
                                        }
                                    }
                                    v266 = as_f32(local_5a8);
                                    v267 = as_f32(local_5c0);
                                    v268 = v236 - v133;
                                    v269 = as_f32(local_5c8);
                                    v270 = *(float_u *)&local_538[4];
                                    v271 = *(float_u *)local_538;
                                    v272 = as_f32(local_5c4);
                                    v273 = v271 - v129;
                                    local_588 = as_u32(v270);
                                    v274 = v237 - v130;
                                    v275 = v270 - v130;
                                    v276 = v122 - v133;
                                    local_5ac = as_u32(v273);
                                    v277 = v269 * v268 - v267 * v274;
                                    local_5a4 = as_u32(v276);
                                    v278 = v266 * v267 - v272 * v268;
                                    v279 = v272 * v274 - v266 * v269;
                                    v280 = v278 * v275 + v277 * v273 + v276 * v279;
                                    if (!(1e-5f > v280)) {
                                        v281 = as_f32(local_5b8) - v133;
                                        v282 = as_f32(local_5b0) - v130;
                                        v283 = as_f32(local_5b4) - as_f32(local_59c);
                                        v284 = v278 * v282 + v277 * v283 + v281 * v279;
                                        if (!(0.0f > v284) && !(v284 > v280)) {
                                            v285 = v282 * as_f32(local_5a4) - v281 * v275;
                                            v286 = as_f32(local_5c0);
                                            v287 = v281 * as_f32(local_5ac) - as_f32(local_5a4) * v283;
                                            v288 = v275 * v283 - v282 * as_f32(local_5ac);
                                            v289 = as_f32(local_5c8) * v287 + as_f32(local_5c4) * v285 + v286 * v288;
                                            if (!(0.0f > v289)) {
                                                if (!(v289 + v284 > v280)) {
                                                    v290 = as_f32(local_5a8);
                                                    v291 = (v274 * v287 + v290 * v285 + v288 * v268) / v280;
                                                    if (!(0.0f > v291) && !(v291 > a2->f0x28_f32)) {
                                                        v292 = v122 - as_f32(local_5bc);
                                                        v293 = v271 - *(float_u *)local_580;
                                                        v294 = as_f32(local_588) - *(float_u *)&local_580[4];
                                                        v295 = v294 * v268 - v292 * v274;
                                                        v296 = v292 * v290 - v293 * v268;
                                                        v297 = v293 * v274 - v294 * v290;
                                                        v298 = v296 * v296 + v295 * v295 + v297 * v297;
                                                        if (f32_unordered(v298, 1.0f) || f32_lessgreater(v298, 1.0f)) {
                                                            if (!(1e-8f > v298)) {
                                                                v299 = 1.0f / f32_sqrt(v298);
                                                                v300 = v_shuffle32x4(insert128(0x3f800000, as_u32(v299 * v295), 0, 32), insert128(0x3f800000, as_u32(v299 * v296), 0, 32), 0, 4, 1, 5);
                                                                v301 = v299 * v297;
                                                            } else {
                                                                v300 = 0;
                                                                v301 = 0.0f;
                                                            }
                                                        } else {
                                                            v300 = ((uint64_t)as_u32(v296) << 32) | as_u32(v295);
                                                            v301 = v297;
                                                        }
                                                        v302 = v130 - as_f32(local_5b0);
                                                        v71 = as_f32(local_5c8);
                                                        v303 = as_f32(local_5c4);
                                                        v304 = v133 - as_f32(local_5b8);
                                                        a2->f0x1c_64 = v300;
                                                        v305 = as_f32(local_59c) - as_f32(local_5b4);
                                                        a2->f0x24_f32 = v301;
                                                        a2->f0x28_f32 = (v302 * a2->f0x20_f32 + v305 * a2->f0x1c_f32 + v304 * a2->f0x24_f32) / (v71 * a2->f0x20_f32 + v303 * a2->f0x1c_f32 + v286 * a2->f0x24_f32);
                                                        v224 = 1;
                                                        goto L_b136;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                v224 = 0;
                                v71 = as_f32(local_5c8);
                            L_b136:
                                if ((v152 | v224) == 0) goto continue_140b98b04;
                                this = (struct class_141d5e630 *)local_500;
                                a2->f0x40_64 = (uint64_t)this;
                                a2->f0x8_64 = this->f0x90_64;
                                a2->f0x30_64 = 0;
                                v306 = a2->f0x1c_f32;
                                v307 = a2->f0x20_f32;
                                v308 = a2->f0x24_f32;
                                v309 = v307 * v307 + v306 * v306 + v308 * v308;
                                if (!(v309 > 1e-8f)) {
                                    v310 = v307;
                                } else {
                                    v311 = 1.0f / f32_sqrt(v309);
                                    v306 = v311 * v306;
                                    v312 = v311 * v307;
                                    v308 = v311 * v308;
                                    a2->f0x1c_f32 = v306;
                                    a2->f0x20_f32 = v312;
                                    a2->f0x24_f32 = v308;
                                    v310 = v312;
                                }
                                v313 = (struct s_140b97380_40 *)sub_1404649f0(sub_14047d910(v15, local_488), local_448);
                                v314 = v310 * v313->f0x10_f32 + v306 * v313->f0x0_f32 + v308 * v313->f0x20_f32 + v313->f0x30_f32 * 0.0f;
                                v315 = v310 * v313->f0x14_f32 + v306 * v313->f0x4_f32 + v308 * v313->f0x24_f32 + v313->f0x34_f32 * 0.0f;
                                v316 = v310 * v313->f0x18_f32 + v306 * v313->f0x8_f32 + v308 * v313->f0x28_f32 + v313->f0x38_f32 * 0.0f;
                                v317 = v314 * v314 + v315 * v315 + v316 * v316;
                                if (!(v317 > 1e-8f)) {
                                    v318 = 0.0f;
                                    v319 = 0.0f;
                                    v320 = 0.0f;
                                } else {
                                    v321 = 1.0f / f32_sqrt(v317);
                                    v318 = v314 * v321;
                                    v319 = v315 * v321;
                                    v320 = v316 * v321;
                                }
                                a2->f0x1c_f32 = v318;
                                a2->f0x20_f32 = v319;
                                a2->f0x24_f32 = v320;
                                v5 = (void *)a2 + 40;
                                a3 = (struct s_140b97380_2 *)local_4f8;
                                v6 = 1.0f;
                                a4 = (struct s_140b97380_3 *)local_560;
                                goto L_b147;
                            continue_140b98b04:
                                v99 = as_f32(local_5c0);
                                v118 = v118 + 1;
                                v117 = v117 + 12;
                                v113 = local_4d8;
                                v116 = local_4d0;
                                v115 = v115 + 1;
                            } while (v118 < 1);
                            v107 = 1 - local_4c8;
                            v322 = local_558 + 1;
                            v74 = local_570;
                            v63 = local_5a0;
                            local_558 = v322;
                            v106 = v322;
                        } while (v106 < 2);
                        v65 = local_54c;
                        this = (struct class_141d5e630 *)local_500;
                        v70 = as_f32(local_5c4);
                    continue_b141:
                        v73 = local_568;
                        v323 = v74 + 1;
                        local_570 = v323;
                        v74 = v323;
                    } while ((int32_t)v74 <= v65);
                    v68 = local_554;
                    v58 = local_550;
                continue_b143:
                    v324 = v63 + 1;
                    local_5a0 = v324;
                    v63 = v324;
                } while ((int32_t)v63 <= v68);
                v5 = (void *)a2 + 40;
                a3 = (struct s_140b97380_2 *)local_4f8;
                v6 = 1.0f;
                a4 = (struct s_140b97380_3 *)local_560;
                goto L_b147;
            }
        }
    }
    a2->f0x28_32 = 0x3f800000;
    if ((int32_t)this->f0x2d0_32 < 1) {
        v5 = (void *)a2 + 40;
        v6 = 1.0f;
    } else {
        sub_140b89870(local_3c8, a4, a3, v1, a6, this, a2);
        if (this->f0x2d0_32 == 0) {
            v5 = (void *)a2 + 40;
            v6 = 1.0f;
        } else {
            v325 = as_f32(local_2b8);
            v326 = as_f32(local_2b4);
            v327 = (struct s_140b97380_33 *)this->f0x2c8_64;
            v328 = *(uint128_u *)v327;
            v329 = v327->f0x10_64;
            local_528 = as_u32(as_f32((uint32_t)v328) - v325);
            v330 = as_f32((uint32_t)v_shuffle32x4(v328, v328, 2, 2, 6, 6)) - as_f32(local_2b0);
            local_524 = as_u32(as_f32((uint32_t)v_shuffle32x4(v328, v328, 1, 1, 5, 5)) - v326);
            local_518 = as_u32(v326 + as_f32((uint32_t)v329));
            local_520 = as_u32(v330);
            v331 = as_f32((uint32_t)(v329 >> 32)) + as_f32(local_2b0);
            local_51c = as_u32(v325 + as_f32((uint32_t)v_shuffle32x4(v328, v328, 3, 3, 7, 7)));
            local_514 = as_u32(v331);
            if ((uint32_t)sub_140b97060(&local_528, local_3c8, &local_568) == 0) {
                v5 = (void *)a2 + 40;
                v6 = 1.0f;
                a4 = (struct s_140b97380_3 *)local_560;
            } else if ((uint32_t)sub_140b8bd10(v327, local_3c8) != 1) {
                v5 = (void *)a2 + 40;
                v6 = 1.0f;
                a4 = (struct s_140b97380_3 *)local_560;
            } else {
                v332 = (struct s_140b97380_41 *)sub_140b94d70(local_3c8, local_4e8);
                a2->f0x1c_64 = v332->f0x0_64;
                a2->f0x24_32 = v332->f0x8_32;
                a2->f0x40_64 = (uint64_t)this;
                v5 = (void *)a2 + 40;
                v6 = 1.0f;
                a4 = (struct s_140b97380_3 *)local_560;
            }
        }
    }
L_b147:
    v333 = a2->f0x40_64 != (uint64_t)this;
    if (v333) {
        return (uint32_t)v333;
    }
    v334 = a6 & 0x80000;
    a2->f0x8_64 = this->f0x90_64;
    if (v334 == 0) {
        v335 = a3->f0x4_f32 - a4->f0x4_f32;
        v336 = a3->f0x0_f32 - a4->f0x0_f32;
        v337 = a3->f0x8_f32 - a4->f0x8_f32;
        v338 = v335 * v335 + v336 * v336 + v337 * v337;
        v339 = v_fconvert32to64x2((uint64_t)as_u32(v338));
        if (0.0 > as_f64((uint64_t)v339)) {
            v340 = as_f64((uint64_t)sqrt(v339, v338) /* likely */);
        } else {
            v340 = as_f64((uint64_t)v_fsqrt64x2(v339));
        }
        v341 = (float)v340;
        v342 = 0.1f / v341;
        if (!(v342 > 0.1f)) {
            v342 = f32_min_x86(0.1f, 4.0f / v341);
        }
        v343 = *(float_u *)v5 - v342;
    } else {
        v343 = *(float_u *)v5;
    }
    if (0.0f > v343) {
        v344 = 0.0f;
    } else {
        v344 = f32_min_x86(v343, v6);
    }
    *(float_u *)v5 = v344;
    v345 = (a3->f0x4_f32 - a4->f0x4_f32) * v344 + a4->f0x4_f32;
    v346 = (a3->f0x8_f32 - a4->f0x8_f32) * v344 + a4->f0x8_f32;
    a2->f0x10_f32 = (a3->f0x0_f32 - a4->f0x0_f32) * v344 + a4->f0x0_f32;
    a2->f0x14_f32 = v345;
    a2->f0x18_f32 = v346;
    return (uint32_t)v333;
}
