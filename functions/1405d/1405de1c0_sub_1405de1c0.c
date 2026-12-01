/* sub_1405de1c0 @ 0x1405de1c0
 * 10674 bytes, 172 blocks, 2359 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405de278 sub_14036c500
 *   0x1405de2bd sub_140375a70
 *   0x1405de2f6 sub_1408be130
 *   0x1405de43d sub_14094ba60
 *   0x1405de4d1 fmodf (import)
 *   0x1405de558 sub_1408be130
 *   0x1405de5c3 sub_1408be130
 *   0x1405de62e sub_1408be130
 *   0x1405de929 sub_140375a70
 *   0x1405df4c4 sub_14036c3a0
 *   0x1405df4d1 sub_1403886e0
 *   0x1405df518 sub_140386ae0
 *   0x1405df9a9 sub_140372870
 *   0x1405dfd31 sub_14036c3a0
 *   0x1405dfd3e sub_1403886e0
 *   0x1405dfd85 sub_140386ae0
 *   0x1405dff2e sub_14036c3a0
 *   0x1405dff48 sub_140375a70
 *   0x1405e059f sub_14036c3a0
 *   0x1405e05ae sub_1403886e0
 *   0x1405e0603 sub_140386ae0
 *   0x1405e0a2a sub_140375a70
 *   0x1405e0b1c __security_check_cookie
 * structure: 61 ifs, 0 switches, 0 loops, 13 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 29 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4,16
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424fa130 g_1424fa130 read 16
 *   0x1424fa140 g_1424fa140 read 16
 *   0x1424fa150 g_1424fa150 read 16
 *   0x1424fa170 g_1424fa170 read 16
 *   0x1424fa180 g_1424fa180 read 16
 *   0x1424fa190 g_1424fa190 read 16
 *   0x1424fa1a0 g_1424fa1a0 read 16
 *   0x1424fa1b0 g_1424fa1b0 read 16
 *   (1 more)
 * interface:
 *   signature: void sub_1405de1c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x138_32, f0x13c_8, f0x140_32, f0x190_8, f0x191_8, f0x192_8, f0x193_8, f0x194_8, f0x195_8 */

struct s_1405de1c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405de1c0_1) == 164, "");

struct s_1405de1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint8_t _pad_0x288[132];
    union { uint32_t f0x30c_32; float f0x30c_f32; };
    uint8_t _pad_0x310[472];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405de1c0_32) == 1260, "");

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ba60_0; /* likely: accessed elsewhere (types.h) */

struct s_14036c3a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405de1c0 sub_1405de1c0 (10674 bytes)
// likely: that there is no result (heuristic)
void sub_1405de1c0(struct class_141c36140 *a1, struct s_1405de1c0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    void *v1, *v12, *v35, *v334, *v339;
    struct s_14036c520_0 *v2;
    uint128_t v3, v4, v5, v6, v9, v10, v15, v16, v17, v22, v30, v31, v33, v34, v36, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v59, v62, v64, v66, v68, v69, v70,
        v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v127, v131, v147, v148, v149, v150, v151, v152, v153, v154, v155, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v203, v208, v224, v225, v226, v227, v228, v229, v230, v231, v232, v240,
        v241, v242, v243, v250, v251, v255, v257, v258, v259, v260, v264, v266, v285, v286, v287, v288,
        v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v309, v310, v311,
        v312, v313, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v333, v335,
        v336, v337, v338, v340, v341, v343, v344, v345, v346, v363, v364, v365, v366;
    uint32_t v7, v8, v26, v27, v37, v38, v39, v40, v194, v201, v202, v213, v254, v256, v265, v268, v275,
        v284;
    bool v11, v136, v332;
    float v13, v14, v18, v19, v20, v21, v23, v24, v25, v29, v32, v54, v60, v61, v63, v65, v67, v125, v126,
        v128, v129, v130, v132, v133, v134, v135, v143, v144, v145, v146, v156, v157, v158, v159, v160,
        v175, v176, v177, v178, v179, v193, v195, v196, v197, v198, v199, v200, v204, v205, v206, v207,
        v209, v210, v211, v212, v220, v221, v222, v223, v233, v234, v235, v236, v237, v244, v245, v246,
        v247, v248, v252, v253, v262, v263, v267, v269, v270, v271, v272, v273, v274, v282, v283, v302,
        v303, v304, v305, v306, v314, v315, v316, v317, v318, v342, v347, v348, v349, v350, v351, v352,
        v353, v354, v355, v356, v357, v358, v359, v360, v361, v362;
    struct s_1405de1c0_32 *v28;
    uint8_t v58, v73, v161, v162, v238, v239, v261, v307, v308, v331;
    uint64_t v137, v138, v139, v140, v141, v142, v214, v215, v216, v217, v218, v219, v276, v277, v278,
        v279, v280, v281;
    struct s_14036c3a0_0 *v249;
    uint32_t local_318;
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[64];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];

    v1 = (void *)a5;
    *(uint64_u *)local_308 = a6;
    v2 = (struct s_14036c520_0 *)sub_14036c500(&local_168, *(uint64_u *)(a1->f0x88_64 + 640) + 188);
    v3 = *(uint128_u *)((void *)v2 + 16);
    v4 = *(uint128_u *)((void *)v2 + 32);
    v5 = *(uint128_u *)((void *)v2 + 48);
    v6 = *(uint128_u *)v2;
    local_2c8 = v3;
    local_268 = v6;
    local_258 = v3;
    local_2d8 = v4;
    local_248 = v4;
    *(uint128_u *)local_218 = v5;
    local_238 = v5;
    sub_140375a70(0, v3, v4, v5);
    sub_1408be130(a2, &local_1c8, *(uint32_u *)a3, 0.0, 0, *(uint32_u *)(a1->f0x88_64 + 1256) >> 31, 0);
    if (a1->f0x190_8 == 2 || a1->f0x191_8 == 2 || a1->f0x192_8 == 2) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    if (a1->f0x193_8 == 2 || a1->f0x194_8 == 2 || a1->f0x195_8 == 2) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    *(uint128_u *)local_278 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
    *(uint128_u *)local_228 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    *(uint128_u *)local_2e8 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
    *(uint128_u *)local_2f8 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
    *(uint128_u *)local_298 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
    v9 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    v10 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
    *(uint128_u *)local_2b8 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
    *(uint128_u *)local_288 = v9;
    *(uint128_u *)local_2a8 = v10;
    v11 = v7 != 0;
    if (v11 || v8 != 0) {
        v12 = *(ptr_u *)local_308;
        v13 = as_f32(a8);
        v14 = as_f32(a7);
        *(uint32_u *)v12 = 1;
        if (f32_unordered(v14, v13) || f32_lessgreater(v14, v13)) {
            v15 = (uint128_t)as_u32(v14);
            v16 = (uint128_t)as_u32(v13);
        } else {
            if ((a1->f0x13c_8 & 1) == 0 || a2 == NULL) {
                *(uint32_u *)v12 = 0;
                v15 = (uint128_t)as_u32(v14);
                v16 = (uint128_t)as_u32(v13);
            } else {
                sub_14094ba60(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v17);
                v18 = a1->f0x138_f32 * a2->f0xa0_f32 * *(float_u *)(a1->f0x88_64 + 780) * as_f32((uint32_t)v17);
                if (!(v14 > v18)) {
                    v19 = a2->f0x98_f32;
                    v20 = v13 + v18;
                    if (!(v20 > v19)) {
                        v15 = (uint128_t)as_u32(v14);
                        v16 = (uint128_t)as_u32(v20);
                    } else {
                        if ((a1->f0x13c_8 & 2) == 0) {
                            v16 = (uint128_t)as_u32(v19);
                        } else {
                            v16 = fmodf(v20, 0) /* likely */;
                        }
                        v15 = (uint128_t)as_u32(v14);
                    }
                } else {
                    v21 = v14 - v18;
                    a7 = as_u32(v21);
                    v15 = (uint128_t)as_u32(v21);
                    v16 = (uint128_t)as_u32(v13);
                }
            }
            if (!f32_unordered(as_f32((uint32_t)v15), as_f32((uint32_t)v16)) && !f32_lessgreater(as_f32((uint32_t)v15), as_f32((uint32_t)v16))) {
                v22 = local_1c8;
                *(uint128_u *)v1 = *(uint128_u *)&g_1424fa150;
                *(uint128_u *)(v1 + 16) = *(uint128_u *)&g_1424fa150;
                v23 = as_f32((uint32_t)v4);
                v24 = as_f32((uint32_t)v9);
                v25 = 0.5f;
                v26 = 1;
                v27 = 2;
                goto L_b126;
            }
        }
        v28 = (struct s_1405de1c0_32 *)a1->f0x88_64;
        v29 = a1->f0x140_f32;
        local_318 = 0.0f > a1->f0x138_f32 * a2->f0xa0_f32 * v28->f0x30c_f32;
        if (f32_unordered(as_f32((uint32_t)v15), v29) || f32_lessgreater(as_f32((uint32_t)v15), v29)) {
            sub_1408be130(a2, &local_1a8, *(uint32_u *)a3, v15, 0, v28->f0x4e8_32 >> 31, 0);
            v30 = local_198;
            v31 = local_1a8;
        } else {
            v31 = *(uint128_u *)a4;
            v30 = *(uint128_u *)(a4 + 16);
            local_1a8 = v31;
            local_198 = v30;
        }
        v32 = a1->f0x140_f32;
        if (f32_unordered(as_f32((uint32_t)v16), v32) || f32_lessgreater(as_f32((uint32_t)v16), v32)) {
            sub_1408be130(a2, &local_188, *(uint32_u *)a3, v16, 0, *(uint32_u *)(a1->f0x88_64 + 1256) >> 31, 0);
            v33 = local_178;
            v30 = local_198;
            v31 = local_1a8;
            v34 = local_188;
        } else {
            v34 = *(uint128_u *)a4;
            v33 = *(uint128_u *)(a4 + 16);
            local_188 = v34;
            local_178 = v33;
        }
        if ((a1->f0x13c_8 & 2) != 0 && (v11 || v8 != 0)) {
            sub_1408be130(a2, &local_168, *(uint32_u *)a3, a2->f0x98_32, 0, *(uint32_u *)(a1->f0x88_64 + 1256) >> 31, 0);
            v33 = local_178;
            v30 = local_198;
            v31 = local_1a8;
            v34 = local_188;
        }
        v35 = v1 + 16;
        v36 = *(uint128_u *)v35 & *(uint128_u *)&g_1424fa140;
        v37 = local_318;
        *(uint128_u *)v35 = v36;
        if (v7 == 0) {
            v38 = *(uint32_u *)&g_1423e7980;
            v39 = *(uint32_u *)&g_1423e7984;
            v40 = *(uint32_u *)&g_1423e7988;
            *(uint32_u *)&local_128[12] = 0x3f800000;
            v41 = insert128(*(uint128_u *)local_128, v38, 0, 32);
            v42 = insert128(v_shuffle32x4(v41, v41, 1, 0, 6, 7), v39, 0, 32);
            v43 = insert128(v_shuffle32x4(v42, v42, 2, 1, 4, 7), v40, 0, 32);
            v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
            *(uint128_u *)local_128 = v44;
            *(uint128_u *)v35 = ((v44 ^ v36) & *(uint128_u *)&g_1424fa140) ^ v36;
        } else {
            if ((a1->f0x13c_8 & 2) != 0) {
                if (v37 != 0) {
                    if (as_f32((uint32_t)v16) > as_f32(a7)) {
                        v45 = local_1b8;
                        v46 = local_158;
                        *(uint32_u *)&local_128[12] = 0x3f800000;
                        v47 = insert128(*(uint128_u *)local_128, as_u32(as_f32((uint32_t)v45) - as_f32((uint32_t)v30) + (as_f32((uint32_t)v33) - as_f32((uint32_t)v46))), 0, 32);
                        v48 = insert128(v_shuffle32x4(v47, v47, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 5, 5)) - as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 5, 5)) + (as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 5, 5)) - as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 5, 5)))), 0, 32);
                        v49 = insert128(v_shuffle32x4(v48, v48, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v45, v45, 2, 2, 6, 6)) - as_f32((uint32_t)v_shuffle32x4(v30, v30, 2, 2, 6, 6)) + (as_f32((uint32_t)v_shuffle32x4(v33, v33, 2, 2, 6, 6)) - as_f32((uint32_t)v_shuffle32x4(v46, v46, 2, 2, 6, 6)))), 0, 32);
                        goto L_b48;
                    }
                } else if (as_f32(a7) > as_f32((uint32_t)v16)) {
                    v50 = local_158;
                    v51 = local_1b8;
                    *(uint32_u *)&local_128[12] = 0x3f800000;
                    v52 = insert128(*(uint128_u *)local_128, as_u32(as_f32((uint32_t)v33) - as_f32((uint32_t)v51) + (as_f32((uint32_t)v50) - as_f32((uint32_t)v30))), 0, 32);
                    v53 = insert128(v_shuffle32x4(v52, v52, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 5, 5)) - as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 5, 5)) + (as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 5, 5)) - as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 5, 5)))), 0, 32);
                    v54 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 2, 2, 6, 6)) - as_f32((uint32_t)v_shuffle32x4(v51, v51, 2, 2, 6, 6)) + (as_f32((uint32_t)v_shuffle32x4(v50, v50, 2, 2, 6, 6)) - as_f32((uint32_t)v_shuffle32x4(v30, v30, 2, 2, 6, 6)));
                    goto L_b47;
                }
            }
            *(uint32_u *)&local_128[12] = 0x3f800000;
            v55 = insert128(*(uint128_u *)local_128, as_u32(as_f32((uint32_t)v33) - as_f32((uint32_t)v30)), 0, 32);
            v53 = insert128(v_shuffle32x4(v55, v55, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 5, 5)) - as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 5, 5))), 0, 32);
            v54 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 2, 2, 6, 6)) - as_f32((uint32_t)v_shuffle32x4(v30, v30, 2, 2, 6, 6));
        L_b47:
            v49 = insert128(v_shuffle32x4(v53, v53, 2, 1, 4, 7), as_u32(v54), 0, 32);
        L_b48:
            v56 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
            *(uint128_u *)local_128 = v56;
            v57 = ((v56 ^ v36) & *(uint128_u *)&g_1424fa140) ^ v36;
            *(uint128_u *)v35 = v57;
            v58 = a1->f0x190_8;
            if (v58 != 2 || a1->f0x191_8 != v58 || a1->f0x192_8 != v58) {
                v59 = local_2c8;
                v60 = as_f32((uint32_t)v_shuffle32x4(v57, v57, 1, 1, 5, 5));
                v61 = as_f32((uint32_t)v_shuffle32x4(v57, v57, 2, 2, 6, 6));
                v62 = local_2d8;
                v63 = *(float_u *)local_2a8 * v60 + *(float_u *)local_2b8 * as_f32((uint32_t)v57) + *(float_u *)local_2e8 * v61 + *(float_u *)local_228 * 0.0f;
                *(float_u *)local_308 = *(float_u *)local_2f8 * v60 + *(float_u *)local_298 * as_f32((uint32_t)v57) + *(float_u *)local_288 * v61 + *(float_u *)local_278 * 0.0f;
                v64 = *(uint128_u *)local_218;
                if (v58 == 2) {
                    v65 = as_f32((uint32_t)v59) * v60 + as_f32((uint32_t)v6) * as_f32((uint32_t)v57) + as_f32((uint32_t)v62) * v61 + as_f32((uint32_t)v64) * 0.0f;
                } else {
                    v65 = 0.0f;
                }
                if (a1->f0x191_8 != 2) {
                    v63 = 0.0f;
                }
                if (a1->f0x192_8 != 2) {
                    *(uint32_u *)local_308 = 0;
                }
                v66 = sub_140375a70(0, v59, v62, v64);
                *(uint32_u *)&local_128[12] = 0x3f800000;
                v67 = *(float_u *)local_308;
                v34 = local_188;
                v31 = local_1a8;
                v68 = insert128(*(uint128_u *)local_128, as_u32(as_f32((uint32_t)v66) * v65 + as_f32((uint32_t)__clobbered_xmm1) * v63 + as_f32((uint32_t)__clobbered_xmm2) * v67 + as_f32((uint32_t)__clobbered_xmm3) * 0.0f), 0, 32);
                v69 = insert128(v_shuffle32x4(v68, v68, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 5, 5)) * v65 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v63 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v67 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f), 0, 32);
                v70 = insert128(v_shuffle32x4(v69, v69, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v66, v66, 2, 2, 6, 6)) * v65 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v63 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v67 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f), 0, 32);
                v71 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                v72 = *(uint128_u *)v35 ^ v71;
                *(uint128_u *)local_128 = v71;
                *(uint128_u *)v35 = (v72 & *(uint128_u *)&g_1424fa140) ^ *(uint128_u *)v35;
            }
        }
        v22 = local_1c8;
        if (v8 != 0) {
            v73 = a1->f0x13c_8 & 2;
            *(uint128_u *)local_108 = v22;
            if (v73 == 0) {
                v74 = v31 ^ 0x80000000;
                v75 = insert128(v_shuffle32x4(v74, v74, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v31, v31, 1, 1, 5, 5) ^ 0x80000000, 0, 32);
                v76 = insert128(v_shuffle32x4(v75, v75, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v31, v31, 2, 2, 6, 6) ^ 0x80000000, 0, 32);
                v77 = insert128(v_shuffle32x4(v76, v76, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v31, v31, 3, 3, 7, 7), 0, 32);
                v78 = v_shuffle32x4(v77, v77, 1, 2, 7, 4);
                *(uint128_u *)local_128 = v78;
                v79 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v_shuffle32x4(v78, v78, 3, 2, 5, 4)), *(uint128_u *)&g_1424fa190), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v78)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v78, v78, 2, 3, 4, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v78, v78, 1, 0, 7, 6)), *(uint128_u *)&g_1424fa170));
                v80 = 0x80000000;
            } else {
                if (v37 != 0) {
                    if (as_f32((uint32_t)v16) > as_f32(a7)) {
                        v81 = local_168;
                        v82 = v34 ^ 0x80000000;
                        v83 = *(uint128_u *)&g_1424fa190;
                        v84 = *(uint128_u *)&g_1424fa180;
                        v85 = *(uint128_u *)&g_1424fa170;
                        v86 = insert128(v_shuffle32x4(v82, v82, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v34, v34, 1, 1, 5, 5) ^ 0x80000000, 0, 32);
                        v87 = insert128(v_shuffle32x4(v86, v86, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v34, v34, 2, 2, 6, 6) ^ 0x80000000, 0, 32);
                        v88 = insert128(v_shuffle32x4(v87, v87, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v34, v34, 3, 3, 7, 7), 0, 32);
                        v89 = v_shuffle32x4(v88, v88, 1, 2, 7, 4);
                        *(uint128_u *)local_128 = v89;
                        v90 = v22 ^ 0x80000000;
                        v91 = insert128(v_shuffle32x4(v90, v90, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v22, v22, 1, 1, 5, 5) ^ 0x80000000, 0, 32);
                        v92 = insert128(v_shuffle32x4(v91, v91, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v22, v22, 2, 2, 6, 6) ^ 0x80000000, 0, 32);
                        v93 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v89, v89, 3, 2, 5, 4), v_shuffle32x4(v81, v81, 0, 0, 4, 4)), v83), v_fmul32x4(v_shuffle32x4(v81, v81, 3, 3, 7, 7), v89)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v89, v89, 2, 3, 4, 5), v_shuffle32x4(v81, v81, 1, 1, 5, 5)), v84)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_shuffle32x4(v89, v89, 1, 0, 7, 6)), v85));
                        v94 = insert128(v_shuffle32x4(v92, v92, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v22, v22, 3, 3, 7, 7), 0, 32);
                        v95 = v_shuffle32x4(v94, v94, 1, 2, 7, 4);
                        *(uint128_u *)local_128 = v95;
                        v96 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v_shuffle32x4(v95, v95, 3, 2, 5, 4)), v83), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v95)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v95, v95, 2, 3, 4, 5)), v84)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v95, v95, 1, 0, 7, 6)), v85));
                        v79 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 3, 2, 5, 4), v_shuffle32x4(v93, v93, 0, 0, 4, 4)), v83), v_fmul32x4(v_shuffle32x4(v93, v93, 3, 3, 7, 7), v96)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 2, 3, 4, 5), v_shuffle32x4(v93, v93, 1, 1, 5, 5)), v84)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 1, 0, 7, 6), v_shuffle32x4(v93, v93, 2, 2, 6, 6)), v85));
                        v80 = 0x80000000;
                        goto L_b68;
                    }
                } else if (as_f32(a7) > as_f32((uint32_t)v16)) {
                    v97 = local_168;
                    v98 = v31 ^ 0x80000000;
                    v99 = *(uint128_u *)&g_1424fa190;
                    v100 = *(uint128_u *)&g_1424fa180;
                    v101 = *(uint128_u *)&g_1424fa170;
                    v102 = insert128(v_shuffle32x4(v98, v98, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v31, v31, 1, 1, 5, 5) ^ 0x80000000, 0, 32);
                    v103 = insert128(v_shuffle32x4(v102, v102, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v31, v31, 2, 2, 6, 6) ^ 0x80000000, 0, 32);
                    v104 = insert128(v_shuffle32x4(v103, v103, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v31, v31, 3, 3, 7, 7), 0, 32);
                    v105 = v_shuffle32x4(v104, v104, 1, 2, 7, 4);
                    *(uint128_u *)local_128 = v105;
                    v106 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v105, v105, 3, 2, 5, 4), v_shuffle32x4(v97, v97, 0, 0, 4, 4)), v99), v_fmul32x4(v_shuffle32x4(v97, v97, 3, 3, 7, 7), v105)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v105, v105, 2, 3, 4, 5), v_shuffle32x4(v97, v97, 1, 1, 5, 5)), v100)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v105, v105, 1, 0, 7, 6), v_shuffle32x4(v97, v97, 2, 2, 6, 6)), v101));
                    v107 = v22 ^ 0x80000000;
                    v108 = insert128(v_shuffle32x4(v107, v107, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v22, v22, 1, 1, 5, 5) ^ 0x80000000, 0, 32);
                    v109 = insert128(v_shuffle32x4(v108, v108, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v22, v22, 2, 2, 6, 6) ^ 0x80000000, 0, 32);
                    v110 = insert128(v_shuffle32x4(v109, v109, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v22, v22, 3, 3, 7, 7), 0, 32);
                    v111 = v_shuffle32x4(v110, v110, 1, 2, 7, 4);
                    *(uint128_u *)local_128 = v111;
                    v112 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v111, v111, 3, 2, 5, 4), v_shuffle32x4(v34, v34, 0, 0, 4, 4)), v99), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v111)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v111, v111, 2, 3, 4, 5), v_shuffle32x4(v34, v34, 1, 1, 5, 5)), v100)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v111, v111, 1, 0, 7, 6), v_shuffle32x4(v34, v34, 2, 2, 6, 6)), v101));
                    v79 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v112, v112, 3, 2, 5, 4), v_shuffle32x4(v106, v106, 0, 0, 4, 4)), v99), v_fmul32x4(v_shuffle32x4(v106, v106, 3, 3, 7, 7), v112)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v112, v112, 2, 3, 4, 5), v_shuffle32x4(v106, v106, 1, 1, 5, 5)), v100)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v112, v112, 1, 0, 7, 6), v_shuffle32x4(v106, v106, 2, 2, 6, 6)), v101));
                    v80 = 0x80000000;
                    goto L_b68;
                }
                v113 = v31 ^ 0x80000000;
                v114 = insert128(v_shuffle32x4(v113, v113, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v31, v31, 1, 1, 5, 5) ^ 0x80000000, 0, 32);
                v115 = insert128(v_shuffle32x4(v114, v114, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v31, v31, 2, 2, 6, 6) ^ 0x80000000, 0, 32);
                v116 = insert128(v_shuffle32x4(v115, v115, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v31, v31, 3, 3, 7, 7), 0, 32);
                v117 = v_shuffle32x4(v116, v116, 1, 2, 7, 4);
                v118 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v_shuffle32x4(v117, v117, 3, 2, 5, 4)), *(uint128_u *)&g_1424fa190);
                *(uint128_u *)local_128 = v117;
                v79 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v118, v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v117)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v117, v117, 2, 3, 4, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v117, v117, 1, 0, 7, 6)), *(uint128_u *)&g_1424fa170));
                v80 = 0x80000000;
            }
        L_b68:
            *(uint128_u *)v1 = v79;
            v119 = *(uint128_u *)&g_1424fa1a0;
            v120 = v_fmul32x4(v79, v79);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 2, 3, 4, 5), v120);
            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 1, 2, 7, 4), v121);
            v123 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v122));
            v124 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v119, v_fmul32x4(v_fmul32x4(v122, v119), v_fmul32x4(v123, v123))), v123), v123), v79) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v122)) ^ *(uint128_u *)&g_1424fa150;
            *(uint128_u *)v1 = v124;
            if (a1->f0x193_8 != 2 || a1->f0x194_8 != 2 || a1->f0x195_8 != 2) {
                v125 = as_f32((uint32_t)*(uint128_u *)local_298);
                v126 = as_f32((uint32_t)local_2c8);
                if (!(0.0001f > as_f32((uint32_t)v6 & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)local_2b8 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v125) & 0x7fffffff))) {
                    v127 = *(uint128_u *)local_2f8;
                    v128 = as_f32((uint32_t)local_2d8);
                    v129 = as_f32((uint32_t)*(uint128_u *)local_2e8);
                } else {
                    v127 = *(uint128_u *)local_2f8;
                    v128 = as_f32((uint32_t)local_2d8);
                    if (!(0.0001f > as_f32(as_u32(v126) & 0x7fffffff))) {
                        v129 = as_f32((uint32_t)*(uint128_u *)local_2e8);
                    } else if (!(0.0001f > as_f32(*(uint32_u *)local_2a8 & 0x7fffffff))) {
                        v129 = as_f32((uint32_t)*(uint128_u *)local_2e8);
                    } else {
                        v129 = as_f32((uint32_t)*(uint128_u *)local_2e8);
                        if (0.0001f > as_f32((uint32_t)v127 & 0x7fffffff) && 0.0001f > as_f32(as_u32(v128) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v129) & 0x7fffffff) && 0.0001f > as_f32(*(uint32_u *)local_288 & 0x7fffffff)) {
                            v130 = *(float_u *)&g_1422b4bec;
                            v131 = *(uint32_u *)&g_1422b4be0;
                            v132 = *(float_u *)&g_1422b4be4;
                            v133 = *(float_u *)&g_1422b4be8;
                            v134 = 1.0f;
                            v26 = 1;
                            v27 = 2;
                            goto L_b86;
                        }
                    }
                }
                v135 = *(float_u *)local_2a8 + as_f32((uint32_t)v6) + *(float_u *)local_288;
                if (!(v135 > 0.0f)) {
                    v136 = as_f32((uint32_t)*(uint128_u *)local_2a8) > as_f32((uint32_t)v6);
                    v137 = as_f32((uint32_t)*(uint128_u *)local_288) > *(float_u *)((void *)&local_258 + (uint64_t)v136 * 20 - 16) ? 2 : (uint32_t)v136;
                    v138 = v137 << 2;
                    v139 = *(int32_u *)(g_141b62688 + v138);
                    v140 = v139 << 2;
                    v141 = *(int32_u *)(g_141b62688 + v140);
                    v142 = v141 << 2;
                    v143 = 1.0f / f32_sqrt(*(float_u *)((void *)&local_258 + v137 * 20 - 16) - *(float_u *)((void *)&local_258 + v139 * 20 - 16) - *(float_u *)((void *)&local_258 + v141 * 20 - 16) + 1.0f);
                    v144 = v143 * 0.5f;
                    *(float_u *)((void *)&local_258 + v138 + 304) = 0.5f / v143;
                    *(float_u *)&local_128[12] = (*(float_u *)((void *)&local_258 + ((v141 + v140) << 2) - 16) - *(float_u *)((void *)&local_258 + ((v139 + v142) << 2) - 16)) * v144;
                    *(float_u *)((void *)&local_258 + v140 + 304) = (*(float_u *)((void *)&local_258 + ((v137 + v140) << 2) - 16) + *(float_u *)((void *)&local_258 + ((v139 + v138) << 2) - 16)) * v144;
                    *(float_u *)((void *)&local_258 + v142 + 304) = (*(float_u *)((void *)&local_258 + ((v137 + v142) << 2) - 16) + *(float_u *)((void *)&local_258 + ((v141 + v138) << 2) - 16)) * v144;
                    v130 = *(float_u *)&local_128[12];
                    v131 = *(uint32_u *)local_128;
                    v132 = *(float_u *)&local_128[4];
                    v133 = *(float_u *)&local_128[8];
                    v134 = 1.0f;
                    v26 = 1;
                    v27 = 2;
                } else {
                    v145 = 1.0f / f32_sqrt(v135 + 1.0f);
                    v146 = v145 * 0.5f;
                    v130 = 0.5f / v145;
                    v131 = insert128(v127, as_u32((as_f32((uint32_t)v127) - v129) * v146), 0, 32);
                    v132 = (v128 - v125) * v146;
                    v133 = (*(float_u *)local_2b8 - v126) * v146;
                    v134 = 1.0f;
                    v26 = 1;
                    v27 = 2;
                }
            L_b86:
                *(float_u *)&local_108[12] = v130;
                local_318 = as_u32(v130);
                *(uint32_u *)local_108 = v131;
                *(float_u *)&local_108[4] = v132;
                *(float_u *)&local_108[8] = v133;
                v147 = *(uint128_u *)local_108;
                v148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v147, v147, 0, 0, 4, 4), v_shuffle32x4(v124, v124, 3, 2, 5, 4)), *(uint128_u *)&g_1424fa190), v_fmul32x4(v_shuffle32x4(v147, v147, 3, 3, 7, 7), v124)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_shuffle32x4(v124, v124, 2, 3, 4, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_shuffle32x4(v124, v124, 1, 0, 7, 6)), *(uint128_u *)&g_1424fa170));
                v149 = v131 ^ 0x80000000;
                v150 = insert128(v_shuffle32x4(v149, v149, 1, 0, 6, 7), as_u32(v132) ^ 0x80000000, 0, 32);
                v151 = insert128(v_shuffle32x4(v150, v150, 2, 1, 4, 7), as_u32(v133) ^ 0x80000000, 0, 32);
                v152 = v_shuffle32x4(v151, v151, 3, 1, 6, 4);
                v153 = insert128(v152, local_318, 0, 32);
                v154 = v_shuffle32x4(v153, v153, 1, 2, 7, 4);
                *(uint128_u *)local_128 = v154;
                v155 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v148, v148, 0, 0, 4, 4), v_shuffle32x4(v154, v154, 3, 2, 5, 4)), *(uint128_u *)&g_1424fa190), v_fmul32x4(v_shuffle32x4(v148, v148, 3, 3, 7, 7), v154)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_shuffle32x4(v154, v154, 2, 3, 4, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_shuffle32x4(v154, v154, 1, 0, 7, 6)), *(uint128_u *)&g_1424fa170));
                *(uint128_u *)local_128 = v155;
                v156 = as_f32((uint32_t)v_shuffle32x4(v155, v155, 1, 1, 5, 5));
                v157 = as_f32((uint32_t)v_shuffle32x4(v155, v155, 2, 2, 6, 6));
                v158 = as_f32((uint32_t)v_shuffle32x4(v155, v155, 3, 3, 7, 7));
                v159 = v156 * v156 + as_f32((uint32_t)v155) * as_f32((uint32_t)v155) + v157 * v157 + v158 * v158;
                if (!(v159 > 1e-8f)) {
                    *(uint128_u *)local_128 = *(uint128_u *)&g_1422b4be0;
                } else {
                    v160 = v134 / f32_sqrt(v159);
                    *(float_u *)local_128 = as_f32((uint32_t)v155) * v160;
                    *(float_u *)&local_128[4] = v156 * v160;
                    *(float_u *)&local_128[8] = v157 * v160;
                    *(float_u *)&local_128[12] = v158 * v160;
                }
                *(uint64_u *)local_118 = 0;
                *(uint32_u *)&local_118[8] = 0;
                sub_1403886e0(sub_14036c3a0(local_208, local_128, local_118), local_308);
                v161 = a1->f0x194_8;
                *(uint32_u *)&local_308[8] = a1->f0x193_8 != 2 ? 0 : *(uint32_u *)&local_308[8];
                v162 = a1->f0x195_8;
                *(uint32_u *)local_308 = v161 != 2 ? 0 : *(uint32_u *)local_308;
                *(uint32_u *)&local_308[4] = v162 != 2 ? 0 : *(uint32_u *)&local_308[4];
                sub_140386ae0(local_308, local_128);
                v163 = *(uint128_u *)local_128;
                v164 = *(uint128_u *)local_108;
                v165 = insert128(v152, local_318, 0, 32);
                v166 = v_shuffle32x4(v165, v165, 1, 2, 7, 4);
                *(uint128_u *)local_128 = v166;
                v167 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v163, v163, 3, 2, 5, 4), v_shuffle32x4(v166, v166, 0, 0, 4, 4)), *(uint128_u *)&g_1424fa190), v_fmul32x4(v_shuffle32x4(v166, v166, 3, 3, 7, 7), v163)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v166, v166, 1, 1, 5, 5), v_shuffle32x4(v163, v163, 2, 3, 4, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v166, v166, 2, 2, 6, 6), v_shuffle32x4(v163, v163, 1, 0, 7, 6)), *(uint128_u *)&g_1424fa170));
                v168 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v164, v164, 3, 2, 5, 4), v_shuffle32x4(v167, v167, 0, 0, 4, 4)), *(uint128_u *)&g_1424fa190), v_fmul32x4(v_shuffle32x4(v167, v167, 3, 3, 7, 7), v164)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v164, v164, 2, 3, 4, 5), v_shuffle32x4(v167, v167, 1, 1, 5, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v164, v164, 1, 0, 7, 6), v_shuffle32x4(v167, v167, 2, 2, 6, 6)), *(uint128_u *)&g_1424fa170));
                *(uint128_u *)v1 = v168;
                v169 = *(uint128_u *)&g_1424fa1a0;
                v22 = local_1c8;
                v170 = v_fmul32x4(v168, v168);
                v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 2, 3, 4, 5), v170);
                v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 1, 2, 7, 4), v171);
                v173 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v172));
                v124 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v169, v_fmul32x4(v_fmul32x4(v173, v173), v_fmul32x4(v172, v169))), v173), v173), v168) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v172)) ^ *(uint128_u *)&g_1424fa150;
                *(uint128_u *)v1 = v124;
                v80 = 0x80000000;
            } else {
                v22 = *(uint128_u *)local_108;
                v26 = 1;
                v27 = 2;
            }
            v174 = *(uint128_u *)v35;
            if (!f32_unordered(as_f32((uint32_t)v174), 0.0f) && !f32_lessgreater(as_f32((uint32_t)v174), 0.0f)) {
                v175 = as_f32((uint32_t)v_shuffle32x4(v174, v174, 1, 1, 5, 5));
                if (!f32_unordered(v175, 0.0f) && !f32_lessgreater(v175, 0.0f)) {
                    v176 = as_f32((uint32_t)v_shuffle32x4(v174, v174, 2, 2, 6, 6));
                    if (!f32_unordered(v176, 0.0f) && !f32_lessgreater(v176, 0.0f)) {
                        v23 = as_f32((uint32_t)local_2d8);
                        v24 = as_f32((uint32_t)*(uint128_u *)local_288);
                        v25 = 0.5f;
                        v177 = 1.0f;
                        v178 = as_f32((uint32_t)local_2c8);
                        v179 = as_f32((uint32_t)*(uint128_u *)local_2a8);
                        goto L_b128;
                    }
                }
            }
            v180 = *(uint128_u *)a4;
            v181 = v22 ^ v80;
            v182 = insert128(v_shuffle32x4(v181, v181, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v22, v22, 1, 1, 5, 5) ^ (uint32_t)v80, 0, 32);
            v183 = insert128(v_shuffle32x4(v182, v182, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v22, v22, 2, 2, 6, 6) ^ (uint32_t)v80, 0, 32);
            v184 = insert128(v_shuffle32x4(v183, v183, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v22, v22, 3, 3, 7, 7), 0, 32);
            v185 = v_shuffle32x4(v184, v184, 1, 2, 7, 4);
            *(uint128_u *)local_128 = v185;
            v186 = v124 ^ v80;
            v187 = insert128(v_shuffle32x4(v186, v186, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v124, v124, 1, 1, 5, 5) ^ (uint32_t)v80, 0, 32);
            v188 = insert128(v_shuffle32x4(v187, v187, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v124, v124, 2, 2, 6, 6) ^ (uint32_t)v80, 0, 32);
            v189 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 4, 4), v_shuffle32x4(v185, v185, 3, 2, 5, 4)), *(uint128_u *)&g_1424fa190), v_fmul32x4(v_shuffle32x4(v180, v180, 3, 3, 7, 7), v185)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_shuffle32x4(v185, v185, 2, 3, 4, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_shuffle32x4(v185, v185, 1, 0, 7, 6)), *(uint128_u *)&g_1424fa170));
            v190 = insert128(v_shuffle32x4(v188, v188, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v124, v124, 3, 3, 7, 7), 0, 32);
            v191 = v_shuffle32x4(v190, v190, 1, 2, 7, 4);
            *(uint128_u *)local_128 = v191;
            v192 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v189, v189, 0, 0, 4, 4), v_shuffle32x4(v191, v191, 3, 2, 5, 4)), *(uint128_u *)&g_1424fa190), v_fmul32x4(v_shuffle32x4(v189, v189, 3, 3, 7, 7), v191)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v189, v189, 1, 1, 5, 5), v_shuffle32x4(v191, v191, 2, 3, 4, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v189, v189, 2, 2, 6, 6), v_shuffle32x4(v191, v191, 1, 0, 7, 6)), *(uint128_u *)&g_1424fa170));
            *(uint128_u *)local_108 = v192;
            v193 = *(float_u *)&g_1422b4bec;
            v194 = *(uint32_u *)&g_1422b4be0;
            v195 = as_f32((uint32_t)v_shuffle32x4(v192, v192, 1, 1, 5, 5));
            v196 = as_f32((uint32_t)v_shuffle32x4(v192, v192, 2, 2, 6, 6));
            v197 = as_f32((uint32_t)v_shuffle32x4(v192, v192, 3, 3, 7, 7));
            v198 = v195 * v195 + as_f32((uint32_t)v192) * as_f32((uint32_t)v192) + v196 * v196 + v197 * v197;
            if (!(v198 > 1e-8f)) {
                *(uint32_u *)&local_108[4] = *(uint32_u *)&g_1422b4be4;
                *(uint32_u *)&local_108[8] = *(uint32_u *)&g_1422b4be8;
                *(uint32_u *)local_108 = v194;
                *(float_u *)&local_108[12] = v193;
            } else {
                v199 = 1.0f / f32_sqrt(v198);
                *(float_u *)local_108 = as_f32((uint32_t)v192) * v199;
                *(float_u *)&local_108[4] = v195 * v199;
                *(float_u *)&local_108[8] = v196 * v199;
                *(float_u *)&local_108[12] = v197 * v199;
            }
            if (a1->f0x193_8 != 2 || a1->f0x194_8 != 2 || a1->f0x195_8 != 2) {
                v200 = as_f32((uint32_t)*(uint128_u *)local_2b8);
                v201 = *(uint128_u *)local_298;
                v202 = local_2c8;
                if (!(0.0001f > as_f32((uint32_t)v6 & 0x7fffffff))) {
                    v203 = *(uint128_u *)local_2f8;
                    v204 = as_f32((uint32_t)*(uint128_u *)local_2e8);
                    v205 = as_f32((uint32_t)local_2d8);
                    v206 = as_f32(v201);
                    v207 = as_f32(v202);
                } else if (!(0.0001f > as_f32(as_u32(v200) & 0x7fffffff))) {
                    v203 = *(uint128_u *)local_2f8;
                    v204 = as_f32((uint32_t)*(uint128_u *)local_2e8);
                    v205 = as_f32((uint32_t)local_2d8);
                    v206 = as_f32(v201);
                    v207 = as_f32(v202);
                } else if (!(0.0001f > as_f32(v201 & 0x7fffffff))) {
                    v203 = *(uint128_u *)local_2f8;
                    v204 = as_f32((uint32_t)*(uint128_u *)local_2e8);
                    v205 = as_f32((uint32_t)local_2d8);
                    v206 = as_f32(v201);
                    v207 = as_f32(v202);
                } else {
                    v203 = *(uint128_u *)local_2f8;
                    if (!(0.0001f > as_f32(v202 & 0x7fffffff))) {
                        v204 = as_f32((uint32_t)*(uint128_u *)local_2e8);
                        v205 = as_f32((uint32_t)local_2d8);
                        v206 = as_f32(v201);
                        v207 = as_f32(v202);
                    } else {
                        v204 = as_f32((uint32_t)*(uint128_u *)local_2e8);
                        v205 = as_f32((uint32_t)local_2d8);
                        if (!(0.0001f > as_f32(*(uint32_u *)local_2a8 & 0x7fffffff)) || !(0.0001f > as_f32((uint32_t)v203 & 0x7fffffff))) {
                            v206 = as_f32(v201);
                            v207 = as_f32(v202);
                        } else {
                            *(uint32_u *)&local_118[8] = *(uint128_u *)local_288;
                            *(float_u *)local_118 = v205;
                            *(float_u *)&local_118[4] = v204;
                            if ((uint32_t)sub_140372870(local_118, 0.0001f) != 0) {
                                v208 = v194;
                                v209 = *(float_u *)&g_1422b4be4;
                                v210 = *(float_u *)&g_1422b4be8;
                                goto L_b117;
                            }
                            v203 = *(uint128_u *)local_2f8;
                            v206 = as_f32((uint32_t)*(uint128_u *)local_298);
                            v207 = as_f32((uint32_t)local_2c8);
                        }
                    }
                }
                v211 = as_f32((uint32_t)*(uint128_u *)local_288);
                v212 = *(float_u *)local_2a8 + as_f32((uint32_t)v6) + v211;
                if (!(v212 > 0.0f)) {
                    v213 = as_f32((uint32_t)*(uint128_u *)local_2a8) > as_f32((uint32_t)v6) ? v26 : 0;
                    v214 = v211 > *(float_u *)((void *)&local_258 + (uint64_t)v213 * 20 - 16) ? v27 : v213;
                    v215 = v214 << 2;
                    v216 = *(int32_u *)(g_141b62688 + v215);
                    v217 = v216 << 2;
                    v218 = *(int32_u *)(g_141b62688 + v217);
                    v219 = v218 << 2;
                    v220 = 1.0f / f32_sqrt(*(float_u *)((void *)&local_258 + v214 * 20 - 16) - *(float_u *)((void *)&local_258 + v216 * 20 - 16) - *(float_u *)((void *)&local_258 + v218 * 20 - 16) + 1.0f);
                    v221 = v220 * 0.5f;
                    *(float_u *)((void *)&local_258 + v215 + 320) = 0.5f / v220;
                    *(float_u *)&local_118[12] = (*(float_u *)((void *)&local_258 + ((v218 + v217) << 2) - 16) - *(float_u *)((void *)&local_258 + ((v216 + v219) << 2) - 16)) * v221;
                    *(float_u *)((void *)&local_258 + v217 + 320) = (*(float_u *)((void *)&local_258 + ((v214 + v217) << 2) - 16) + *(float_u *)((void *)&local_258 + ((v216 + v215) << 2) - 16)) * v221;
                    *(float_u *)((void *)&local_258 + v219 + 320) = (*(float_u *)((void *)&local_258 + ((v214 + v219) << 2) - 16) + *(float_u *)((void *)&local_258 + ((v218 + v215) << 2) - 16)) * v221;
                    v208 = *(uint32_u *)local_118;
                    v209 = *(float_u *)&local_118[4];
                    v210 = *(float_u *)&local_118[8];
                    v193 = *(float_u *)&local_118[12];
                } else {
                    v222 = 1.0f / f32_sqrt(v212 + 1.0f);
                    v223 = v222 * 0.5f;
                    v208 = insert128(v203, as_u32((as_f32((uint32_t)v203) - v204) * v223), 0, 32);
                    v209 = (v205 - v206) * v223;
                    v210 = (v200 - v207) * v223;
                    v193 = 0.5f / v222;
                }
            L_b117:
                v224 = *(uint128_u *)local_108;
                *(uint32_u *)local_128 = v208;
                *(float_u *)&local_128[4] = v209;
                *(float_u *)&local_128[8] = v210;
                *(float_u *)&local_128[12] = v193;
                v225 = *(uint128_u *)local_128;
                v226 = v208 ^ 0x80000000;
                v227 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v224, v224, 3, 2, 5, 4), v_shuffle32x4(v225, v225, 0, 0, 4, 4)), *(uint128_u *)&g_1424fa190), v_fmul32x4(v_shuffle32x4(v225, v225, 3, 3, 7, 7), v224)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v224, v224, 2, 3, 4, 5), v_shuffle32x4(v225, v225, 1, 1, 5, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v224, v224, 1, 0, 7, 6), v_shuffle32x4(v225, v225, 2, 2, 6, 6)), *(uint128_u *)&g_1424fa170));
                v228 = insert128(v_shuffle32x4(v226, v226, 1, 0, 6, 7), as_u32(v209) ^ 0x80000000, 0, 32);
                v229 = insert128(v_shuffle32x4(v228, v228, 2, 1, 4, 7), as_u32(v210) ^ 0x80000000, 0, 32);
                v230 = insert128(v_shuffle32x4(v229, v229, 3, 1, 6, 4), as_u32(v193), 0, 32);
                v231 = v_shuffle32x4(v230, v230, 1, 2, 7, 4);
                *(uint128_u *)local_118 = v231;
                v232 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v227, v227, 0, 0, 4, 4), v_shuffle32x4(v231, v231, 3, 2, 5, 4)), *(uint128_u *)&g_1424fa190), v_fmul32x4(v_shuffle32x4(v227, v227, 3, 3, 7, 7), v231)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v227, v227, 1, 1, 5, 5), v_shuffle32x4(v231, v231, 2, 3, 4, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v227, v227, 2, 2, 6, 6), v_shuffle32x4(v231, v231, 1, 0, 7, 6)), *(uint128_u *)&g_1424fa170));
                *(uint128_u *)local_308 = v232;
                v233 = as_f32((uint32_t)v_shuffle32x4(v232, v232, 1, 1, 5, 5));
                v234 = as_f32((uint32_t)v_shuffle32x4(v232, v232, 2, 2, 6, 6));
                v235 = as_f32((uint32_t)v_shuffle32x4(v232, v232, 3, 3, 7, 7));
                v236 = v233 * v233 + as_f32((uint32_t)v232) * as_f32((uint32_t)v232) + v234 * v234 + v235 * v235;
                if (!(v236 > 1e-8f)) {
                    *(uint128_u *)local_308 = *(uint128_u *)&g_1422b4be0;
                } else {
                    v237 = 1.0f / f32_sqrt(v236);
                    *(float_u *)local_308 = as_f32((uint32_t)v232) * v237;
                    *(float_u *)&local_308[4] = v233 * v237;
                    *(float_u *)&local_308[8] = v234 * v237;
                    *(float_u *)&local_308[12] = v235 * v237;
                }
                *(uint64_u *)local_118 = 0;
                *(uint32_u *)&local_118[8] = 0;
                sub_1403886e0(sub_14036c3a0(local_208, local_308, local_118), local_308);
                v238 = a1->f0x194_8;
                *(uint32_u *)&local_308[8] = a1->f0x193_8 != 2 ? 0 : *(uint32_u *)&local_308[8];
                v239 = a1->f0x195_8;
                *(uint32_u *)local_308 = v238 != 2 ? 0 : *(uint32_u *)local_308;
                *(uint32_u *)&local_308[4] = v239 != 2 ? 0 : *(uint32_u *)&local_308[4];
                sub_140386ae0(local_308, local_118);
                v240 = *(uint128_u *)local_118;
                *(uint128_u *)local_118 = v231;
                v241 = *(uint128_u *)local_128;
                v242 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v240, v240, 3, 2, 5, 4), v_shuffle32x4(v231, v231, 0, 0, 4, 4)), *(uint128_u *)&g_1424fa190), v_fmul32x4(v_shuffle32x4(v231, v231, 3, 3, 7, 7), v240)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v240, v240, 2, 3, 4, 5), v_shuffle32x4(v231, v231, 1, 1, 5, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v240, v240, 1, 0, 7, 6), v_shuffle32x4(v231, v231, 2, 2, 6, 6)), *(uint128_u *)&g_1424fa170));
                v243 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v242, v242, 0, 0, 4, 4), v_shuffle32x4(v241, v241, 3, 2, 5, 4)), *(uint128_u *)&g_1424fa190), v_fmul32x4(v_shuffle32x4(v242, v242, 3, 3, 7, 7), v241)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v242, v242, 1, 1, 5, 5), v_shuffle32x4(v241, v241, 2, 3, 4, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v242, v242, 2, 2, 6, 6), v_shuffle32x4(v241, v241, 1, 0, 7, 6)), *(uint128_u *)&g_1424fa170));
                v244 = as_f32((uint32_t)v_shuffle32x4(v243, v243, 1, 1, 5, 5));
                v245 = as_f32((uint32_t)v_shuffle32x4(v243, v243, 2, 2, 6, 6));
                v246 = as_f32((uint32_t)v_shuffle32x4(v243, v243, 3, 3, 7, 7));
                v247 = v244 * v244 + as_f32((uint32_t)v243) * as_f32((uint32_t)v243) + v245 * v245 + v246 * v246;
                if (!(v247 > 1e-8f)) {
                    *(uint128_u *)local_108 = *(uint128_u *)&g_1422b4be0;
                } else {
                    v248 = 1.0f / f32_sqrt(v247);
                    *(float_u *)local_108 = as_f32((uint32_t)v243) * v248;
                    *(float_u *)&local_108[4] = v244 * v248;
                    *(float_u *)&local_108[8] = v245 * v248;
                    *(float_u *)&local_108[12] = v246 * v248;
                }
            }
            *(uint64_u *)local_118 = 0;
            *(uint32_u *)&local_118[8] = 0;
            v249 = (struct s_14036c3a0_0 *)sub_14036c3a0(local_208, local_108, local_118);
            v250 = *(uint128_u *)v35;
            v251 = sub_140375a70(0, *(uint128_u *)((void *)v249 + 16), *(uint128_u *)((void *)v249 + 32), *(uint128_u *)((void *)v249 + 48));
            *(uint32_u *)&local_128[12] = 0x3f800000;
            v252 = as_f32((uint32_t)v_shuffle32x4(v250, v250, 2, 2, 6, 6));
            v253 = as_f32((uint32_t)v_shuffle32x4(v250, v250, 1, 1, 5, 5));
            v254 = local_2d8;
            v255 = insert128(*(uint128_u *)local_128, as_u32(as_f32((uint32_t)__clobbered_xmm1) * v253 + as_f32((uint32_t)v251) * as_f32((uint32_t)v250) + as_f32((uint32_t)__clobbered_xmm2) * v252 + as_f32((uint32_t)__clobbered_xmm3) * 0.0f), 0, 32);
            v22 = local_1c8;
            v256 = *(uint128_u *)local_288;
            v257 = insert128(v_shuffle32x4(v255, v255, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v253 + as_f32((uint32_t)v_shuffle32x4(v251, v251, 1, 1, 5, 5)) * as_f32((uint32_t)v250) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v252 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f), 0, 32);
            v258 = insert128(v_shuffle32x4(v257, v257, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v253 + as_f32((uint32_t)v_shuffle32x4(v251, v251, 2, 2, 6, 6)) * as_f32((uint32_t)v250) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v252 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f), 0, 32);
            v259 = v_shuffle32x4(v258, v258, 1, 2, 4, 7);
            v260 = *(uint128_u *)v35 ^ v259;
            *(uint128_u *)local_128 = v259;
            *(uint128_u *)v35 = (v260 & *(uint128_u *)&g_1424fa140) ^ *(uint128_u *)v35;
            v23 = as_f32(v254);
            v24 = as_f32(v256);
            v177 = 1.0f;
            v25 = 0.5f;
            v178 = as_f32((uint32_t)local_2c8);
            v179 = as_f32((uint32_t)*(uint128_u *)local_2a8);
            goto L_b128;
        }
        *(uint128_u *)v1 = *(uint128_u *)&g_1422b4be0;
        v26 = 1;
        v27 = 2;
        v23 = as_f32((uint32_t)local_2d8);
        v24 = as_f32((uint32_t)*(uint128_u *)local_288);
        v25 = 0.5f;
    L_b126:
        v177 = 1.0f;
        v178 = as_f32((uint32_t)local_2c8);
        v179 = as_f32((uint32_t)*(uint128_u *)local_2a8);
    } else {
        v22 = local_1c8;
        v178 = as_f32((uint32_t)v3);
        v179 = as_f32((uint32_t)v10);
        v23 = as_f32((uint32_t)v4);
        v24 = as_f32((uint32_t)v9);
        v177 = 1.0f;
        v25 = 0.5f;
        v26 = 1;
        v27 = 2;
    }
L_b128:
    v261 = a1->f0x194_8;
    if (a1->f0x193_8 == 0) {
        if (v261 == 0 && a1->f0x195_8 == v261) goto L_b156;
    } else if (v261 != 0 && a1->f0x195_8 != 0) {
        *(uint128_u *)a4 = v22;
        goto L_b156;
    }
    v262 = as_f32((uint32_t)*(uint128_u *)local_2b8);
    v263 = as_f32((uint32_t)*(uint128_u *)local_298);
    if (!(0.0001f > as_f32((uint32_t)v6 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v262) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v263) & 0x7fffffff))) {
        v264 = *(uint128_u *)local_2f8;
    } else {
        v264 = *(uint128_u *)local_2f8;
        if (0.0001f > as_f32(as_u32(v178) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v179) & 0x7fffffff) && 0.0001f > as_f32((uint32_t)v264 & 0x7fffffff) && 0.0001f > as_f32(as_u32(v23) & 0x7fffffff) && 0.0001f > as_f32(*(uint32_u *)local_2e8 & 0x7fffffff) && 0.0001f > as_f32(as_u32(v24) & 0x7fffffff)) {
            v265 = *(uint32_u *)&g_1422b4be8;
            v266 = *(uint32_u *)&g_1422b4be0;
            v267 = *(float_u *)&g_1422b4be4;
            local_318 = v265;
            *(uint32_u *)&local_128[8] = v265;
            v268 = *(uint32_u *)&g_1422b4bec;
            goto L_b148;
        }
    }
    v269 = v179 + as_f32((uint32_t)v6) + v24;
    if (v269 > 0.0f) {
        v270 = as_f32((uint32_t)v264) - *(float_u *)local_2e8;
        v271 = v177 / f32_sqrt(v269 + v177);
        v272 = v25 / v271;
        v273 = v271 * v25;
        *(float_u *)local_308 = v272;
        *(float_u *)&local_128[12] = v272;
        v274 = (v262 - v178) * v273;
        local_318 = as_u32(v274);
        *(float_u *)&local_128[8] = v274;
        v266 = insert128(v264, as_u32(v270 * v273), 0, 32);
        v267 = (v23 - v263) * v273;
        goto L_b149;
    }
    v275 = v179 > as_f32((uint32_t)v6) ? v26 : 0;
    v276 = v24 > *(float_u *)((void *)&local_258 + (uint64_t)v275 * 20 - 16) ? v27 : v275;
    v277 = v276 << 2;
    v278 = *(int32_u *)(g_141b62688 + v277);
    v279 = v278 << 2;
    v280 = *(int32_u *)(g_141b62688 + v279);
    v281 = v280 << 2;
    v282 = v177 / f32_sqrt(*(float_u *)((void *)&local_258 + v276 * 20 - 16) - *(float_u *)((void *)&local_258 + v278 * 20 - 16) - *(float_u *)((void *)&local_258 + v280 * 20 - 16) + v177);
    v283 = v282 * v25;
    *(float_u *)((void *)&local_258 + v277 + 336) = v25 / v282;
    *(float_u *)&local_108[12] = (*(float_u *)((void *)&local_258 + ((v280 + v279) << 2) - 16) - *(float_u *)((void *)&local_258 + ((v278 + v281) << 2) - 16)) * v283;
    *(float_u *)((void *)&local_258 + v279 + 336) = (*(float_u *)((void *)&local_258 + ((v278 + v277) << 2) - 16) + *(float_u *)((void *)&local_258 + ((v276 + v279) << 2) - 16)) * v283;
    *(float_u *)((void *)&local_258 + v281 + 336) = (*(float_u *)((void *)&local_258 + ((v280 + v277) << 2) - 16) + *(float_u *)((void *)&local_258 + ((v276 + v281) << 2) - 16)) * v283;
    v284 = *(uint32_u *)&local_108[8];
    v266 = *(uint32_u *)local_108;
    v267 = *(float_u *)&local_108[4];
    local_318 = v284;
    *(uint32_u *)&local_128[8] = v284;
    v268 = *(uint32_u *)&local_108[12];
L_b148:
    *(uint32_u *)&local_128[12] = v268;
    *(uint32_u *)local_308 = v268;
L_b149:
    v285 = *(uint128_u *)&g_1424fa190;
    v286 = *(uint128_u *)&g_1424fa180;
    v287 = *(uint128_u *)&g_1424fa170;
    *(uint32_u *)local_128 = v266;
    *(float_u *)&local_128[4] = v267;
    v288 = *(uint128_u *)local_128;
    v289 = v_shuffle32x4(v288, v288, 2, 2, 6, 6);
    v290 = v_shuffle32x4(v288, v288, 3, 3, 7, 7);
    v291 = v_shuffle32x4(v288, v288, 1, 1, 5, 5);
    v292 = v_shuffle32x4(v288, v288, 0, 0, 4, 4);
    *(uint128_u *)local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 3, 2, 5, 4), v292), v285), v_fmul32x4(v22, v290)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 2, 3, 4, 5), v291), v286)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 0, 7, 6), v289), v287));
    v293 = *(uint128_u *)a4;
    v294 = *(uint128_u *)local_128;
    v295 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v293, v293, 3, 2, 5, 4), v292), v285), v_fmul32x4(v293, v290)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v293, v293, 2, 3, 4, 5), v291), v286)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v293, v293, 1, 0, 7, 6), v289), v287));
    v296 = v294 ^ 0x80000000;
    v297 = insert128(v_shuffle32x4(v296, v296, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v294, v294, 1, 1, 5, 5) ^ 0x80000000, 0, 32);
    v298 = insert128(v_shuffle32x4(v297, v297, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v294, v294, 2, 2, 6, 6) ^ 0x80000000, 0, 32);
    v299 = insert128(v_shuffle32x4(v298, v298, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(v294, v294, 3, 3, 7, 7), 0, 32);
    v300 = v_shuffle32x4(v299, v299, 1, 2, 7, 4);
    *(uint128_u *)local_128 = v300;
    v301 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v295, v295, 0, 0, 4, 4), v_shuffle32x4(v300, v300, 3, 2, 5, 4)), v285), v_fmul32x4(v_shuffle32x4(v295, v295, 3, 3, 7, 7), v300)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v295, v295, 1, 1, 5, 5), v_shuffle32x4(v300, v300, 2, 3, 4, 5)), v286)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v295, v295, 2, 2, 6, 6), v_shuffle32x4(v300, v300, 1, 0, 7, 6)), v287));
    *(uint128_u *)local_128 = v301;
    v302 = as_f32((uint32_t)v_shuffle32x4(v301, v301, 1, 1, 5, 5));
    v303 = as_f32((uint32_t)v_shuffle32x4(v301, v301, 2, 2, 6, 6));
    v304 = as_f32((uint32_t)v_shuffle32x4(v301, v301, 3, 3, 7, 7));
    v305 = v302 * v302 + as_f32((uint32_t)v301) * as_f32((uint32_t)v301) + v303 * v303 + v304 * v304;
    if (!(v305 > 1e-8f)) {
        *(uint128_u *)local_128 = *(uint128_u *)&g_1422b4be0;
    } else {
        v306 = v177 / f32_sqrt(v305);
        *(float_u *)local_128 = as_f32((uint32_t)v301) * v306;
        *(float_u *)&local_128[4] = v302 * v306;
        *(float_u *)&local_128[8] = v303 * v306;
        *(float_u *)&local_128[12] = v304 * v306;
    }
    *(uint64_u *)local_118 = 0;
    *(uint32_u *)&local_118[8] = 0;
    sub_1403886e0(sub_14036c3a0(local_208, local_128, local_118), local_118);
    v307 = a1->f0x194_8;
    *(uint32_u *)&local_118[8] = a1->f0x193_8 != 0 ? 0 : *(uint32_u *)&local_118[8];
    v308 = a1->f0x195_8;
    *(uint32_u *)local_118 = v307 != 0 ? 0 : *(uint32_u *)local_118;
    *(uint32_u *)&local_118[4] = v308 != 0 ? 0 : *(uint32_u *)&local_118[4];
    sub_140386ae0(local_118, local_128);
    v309 = *(uint128_u *)local_128;
    v310 = *(uint128_u *)&g_1424fa190;
    v311 = *(uint128_u *)&g_1424fa180;
    v312 = *(uint128_u *)&g_1424fa170;
    v313 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v294, v294, 3, 2, 5, 4), v_shuffle32x4(v309, v309, 0, 0, 4, 4)), v310), v_fmul32x4(v_shuffle32x4(v309, v309, 3, 3, 7, 7), v294)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v294, v294, 2, 3, 4, 5), v_shuffle32x4(v309, v309, 1, 1, 5, 5)), v311)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v294, v294, 1, 0, 7, 6), v_shuffle32x4(v309, v309, 2, 2, 6, 6)), v312));
    *(uint128_u *)local_128 = v313;
    v314 = as_f32((uint32_t)v_shuffle32x4(v313, v313, 1, 1, 5, 5));
    v315 = as_f32((uint32_t)v_shuffle32x4(v313, v313, 2, 2, 6, 6));
    v316 = as_f32((uint32_t)v_shuffle32x4(v313, v313, 3, 3, 7, 7));
    v317 = v314 * v314 + as_f32((uint32_t)v313) * as_f32((uint32_t)v313) + v315 * v315 + v316 * v316;
    if (!(v317 > 1e-8f)) {
        *(uint128_u *)local_128 = *(uint128_u *)&g_1422b4be0;
    } else {
        v318 = v177 / f32_sqrt(v317);
        *(float_u *)local_128 = as_f32((uint32_t)v313) * v318;
        *(float_u *)&local_128[4] = v314 * v318;
        *(float_u *)&local_128[8] = v315 * v318;
        *(float_u *)&local_128[12] = v316 * v318;
    }
    v319 = *(uint128_u *)local_128;
    v320 = v266 ^ 0x80000000;
    v321 = *(uint128_u *)&g_1424fa1a0;
    v322 = insert128(v_shuffle32x4(v320, v320, 1, 0, 6, 7), as_u32(v267) ^ 0x80000000, 0, 32);
    v323 = insert128(v_shuffle32x4(v322, v322, 2, 1, 4, 7), local_318 ^ 0x80000000, 0, 32);
    v324 = insert128(v_shuffle32x4(v323, v323, 3, 1, 6, 4), *(uint32_u *)local_308, 0, 32);
    v325 = v_shuffle32x4(v324, v324, 1, 2, 7, 4);
    v326 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v319, v319, 3, 2, 5, 4), v_shuffle32x4(v325, v325, 0, 0, 4, 4)), v310), v_fmul32x4(v_shuffle32x4(v325, v325, 3, 3, 7, 7), v319)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v319, v319, 2, 3, 4, 5), v_shuffle32x4(v325, v325, 1, 1, 5, 5)), v311)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v319, v319, 1, 0, 7, 6), v_shuffle32x4(v325, v325, 2, 2, 6, 6)), v312));
    *(uint128_u *)a4 = v326;
    v327 = v_fmul32x4(v326, v326);
    v328 = v_fadd32x4(v_shuffle32x4(v327, v327, 2, 3, 4, 5), v327);
    v329 = v_fadd32x4(v_shuffle32x4(v328, v328, 1, 2, 7, 4), v328);
    v330 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v329));
    *(uint128_u *)a4 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v321, v_fmul32x4(v_fmul32x4(v330, v330), v_fmul32x4(v329, v321))), v330), v330), v326) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v329)) ^ *(uint128_u *)&g_1424fa150;
L_b156:
    v331 = a1->f0x191_8;
    v332 = a1->f0x190_8 == 0;
    if (v332) {
        if (v331 == 0 && a1->f0x192_8 == v331) {
            return;
        }
    } else if (v331 != 0 && a1->f0x192_8 != 0) {
        v333 = local_1b8;
        v334 = a4 + 16;
        v335 = *(uint128_u *)v334;
        *(uint32_u *)&local_2b8[12] = 0x3f800000;
        v336 = insert128(*(uint128_u *)local_2b8, (uint32_t)v333, 0, 32);
        v337 = insert128(v_shuffle32x4(v336, v336, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v333, v333, 1, 1, 5, 5), 0, 32);
        v338 = insert128(v_shuffle32x4(v337, v337, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v333, v333, 2, 2, 6, 6), 0, 32);
        *(uint128_u *)v334 = ((v335 ^ v_shuffle32x4(v338, v338, 1, 2, 4, 7)) & *(uint128_u *)&g_1424fa140) ^ *(uint128_u *)v334;
        return;
    }
    v339 = a4 + 16;
    v340 = *(uint128_u *)v339;
    v341 = local_1b8;
    v342 = as_f32((uint32_t)v340) * *(float_u *)local_2b8;
    v343 = *(uint128_u *)local_228;
    v344 = *(uint128_u *)local_278;
    v345 = local_2c8;
    v346 = local_2d8;
    v347 = *(float_u *)local_218;
    v348 = as_f32((uint32_t)v343) * 0.0f;
    v349 = as_f32((uint32_t)v_shuffle32x4(v340, v340, 1, 1, 5, 5));
    v350 = v349 * *(float_u *)local_2a8;
    v351 = v349 * *(float_u *)local_2f8;
    *(uint128_u *)local_228 = insert128(v343, as_u32(v348), 0, 32);
    v352 = as_f32((uint32_t)v344) * 0.0f;
    v353 = as_f32((uint32_t)v_shuffle32x4(v341, v341, 1, 1, 5, 5));
    v354 = as_f32((uint32_t)v_shuffle32x4(v340, v340, 2, 2, 6, 6));
    v355 = v354 * *(float_u *)local_2e8;
    *(uint128_u *)local_278 = insert128(v344, as_u32(v352), 0, 32);
    v356 = v347 * 0.0f;
    v357 = v351 + as_f32((uint32_t)v340) * *(float_u *)local_298 + v354 * *(float_u *)local_288 + v352;
    v358 = as_f32((uint32_t)v_shuffle32x4(v341, v341, 2, 2, 6, 6));
    v359 = v353 * *(float_u *)local_2f8 + as_f32((uint32_t)v341) * *(float_u *)local_298;
    *(float_u *)local_308 = v353 * *(float_u *)local_2a8 + as_f32((uint32_t)v341) * *(float_u *)local_2b8;
    v360 = *(float_u *)local_308 + v358 * *(float_u *)local_2e8 + *(float_u *)local_228;
    v361 = v359 + v358 * *(float_u *)local_288 + *(float_u *)local_278;
    if (v332) {
        v362 = v349 * as_f32((uint32_t)v345) + as_f32((uint32_t)v340) * as_f32((uint32_t)v6) + v354 * as_f32((uint32_t)v346) + v356;
    } else {
        v362 = v353 * as_f32((uint32_t)v345) + as_f32((uint32_t)v341) * as_f32((uint32_t)v6) + v358 * as_f32((uint32_t)v346) + v356;
    }
    if (v331 == 0) {
        v360 = v350 + v342 + v355 + v348;
    }
    if (a1->f0x192_8 != 0) {
        v357 = v361;
    }
    v363 = sub_140375a70(0, v345, v346, *(uint128_u *)local_218);
    *(uint32_u *)&local_278[12] = 0x3f800000;
    v364 = insert128(*(uint128_u *)local_278, as_u32(as_f32((uint32_t)__clobbered_xmm1) * v360 + as_f32((uint32_t)v363) * v362 + as_f32((uint32_t)__clobbered_xmm2) * v357 + as_f32((uint32_t)__clobbered_xmm3) * 0.0f), 0, 32);
    v365 = insert128(v_shuffle32x4(v364, v364, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v360 + as_f32((uint32_t)v_shuffle32x4(v363, v363, 1, 1, 5, 5)) * v362 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v357 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f), 0, 32);
    v366 = insert128(v_shuffle32x4(v365, v365, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v360 + as_f32((uint32_t)v_shuffle32x4(v363, v363, 2, 2, 6, 6)) * v362 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v357 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f), 0, 32);
    *(uint128_u *)v339 = ((*(uint128_u *)v339 ^ v_shuffle32x4(v366, v366, 1, 2, 4, 7)) & *(uint128_u *)&g_1424fa140) ^ *(uint128_u *)v339;
    return;
}
