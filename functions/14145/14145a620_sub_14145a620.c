/* sub_14145a620 @ 0x14145a620
 * 7036 bytes, 95 blocks, 1735 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145a8f9 sub_141360190
 *   0x14145aa1f sub_1413a6bf0
 *   0x14145aa2c sub_141360190
 *   0x14145ab70 sub_14145d340
 *   0x14145ac05 sub_14145d340
 *   0x14145ac95 sub_14145d340
 *   0x14145ad1c sub_14145d340
 *   0x14145aedc sub_14145d8b0
 *   0x14145b007 sub_14145d8b0
 *   0x14145b120 sub_14145d8b0
 *   0x14145b236 sub_14145d8b0
 *   0x14145b35c sub_14145d8b0
 *   0x14145b470 sub_14145d8b0
 *   0x14145b58b sub_14145d8b0
 *   0x14145b6a0 sub_14145d8b0
 *   0x14145b7c6 sub_14145d8b0
 *   0x14145b8dd sub_14145d8b0
 *   0x14145b9f6 sub_14145d8b0
 *   0x14145bb17 sub_14145d8b0
 *   0x14145bc42 sub_14145d8b0
 *   0x14145bd50 sub_14145d8b0
 *   0x14145be62 sub_14145d8b0
 *   0x14145bf73 sub_14145d8b0
 *   0x14145bfb2 sub_14145d600
 *   0x14145bff2 sub_14145d600
 *   0x14145c02d sub_14145d600
 *   0x14145c06c sub_14145d600
 *   0x14145c082 sub_141459dd0
 *   0x14145c0bf sub_14145d9d0
 *   0x14145c0e5 sub_14145d9d0
 *   0x14145c110 sub_14145dea0
 *   0x14145c13c (indirect)
 *   0x14145c14d __security_check_cookie
 * structure: 46 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 24 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14145a620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14145a620_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14145a620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[144];
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145a620_0) == 568, "");

struct class_142015528; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x44_32, f0x4c_32, f0x50_32, f0x54_32, f0x5c_32, f0x70_32, f0x74_32, f0x78_32, f0x7c_32 */

struct s_14145a620_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145a620_3) == 16, "");

struct s_14145a620_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145a620_32) == 28, "");

// 0x14145a620 sub_14145a620 (7036 bytes)
// likely: the result (heuristic)
struct s_14145a620_0 *sub_14145a620(struct s_14145a620_0 *a1, uint64_t a2, struct class_142015528 *a3, struct s_14145a620_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v268, *v273;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v58, v59, v60, v61, v62, v66, v67, v68,
        v71, v72, v73, v74, v75, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v128, v129, v130, v131,
        v132, v133, v134, v136, v137, v138, v139, v140, v143, v144, v145, v146, v147, v148, v149, v152,
        v153, v154, v155, v157, v158, v159, v160, v161, v162, v165, v166, v167, v168, v169, v170, v171,
        v174, v175, v176, v177, v178, v180, v181, v182, v183, v184, v187, v188, v189, v190, v191, v192,
        v193, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v209, v210, v211, v212,
        v213, v214, v215, v216, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230,
        v233, v234, v235, v236, v237, v238, v239, v240, v243, v244, v245, v246, v247, v248, v249, v250,
        v251, v252, v255, v256, v257, v258, v259, v260, v261, v262;
    uint128_t v18, v135, v156, v179;
    struct s_14145a620_32 *v19;
    uint32_t v24, v55, v56, v63, v64, v69, v91, v92, v102, v103, v114, v115, v126, v127, v141, v142, v150,
        v151, v163, v164, v172, v173, v185, v186, v194, v195, v207, v208, v217, v218, v231, v232, v241,
        v242, v253, v254, v263, v264, v269, v270, v271;
    uint64_t v57, v65, v70, v77, v265, v266, v267, v272;
    uint32_t local_578;
    uint32_t local_574;
    uint32_t local_568;
    uint32_t local_558;
    uint32_t local_554;
    uint32_t local_550;
    uint32_t local_54c;
    uint32_t local_548;
    uint32_t local_544;
    uint32_t local_540;
    uint32_t local_53c;
    uint32_t local_538;
    uint32_t local_530;
    uint32_t local_528;
    uint32_t local_524;
    uint32_t local_520;
    uint32_t local_51c;
    uint32_t local_518;
    uint32_t local_514;
    uint8_t local_510[16];
    uint32_t local_500;
    uint32_t local_4fc;
    uint32_t local_4f8;
    uint32_t local_4f4;
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint32_t local_4e8;
    uint32_t local_4e4;
    uint32_t local_4e0;
    uint32_t local_4dc;
    uint8_t local_4d8[16];
    uint8_t local_4c8[16];
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint32_t local_498;
    uint32_t local_494;
    uint32_t local_490;
    uint32_t local_48c;
    uint32_t local_488;
    uint32_t local_484;
    uint32_t local_480;
    uint32_t local_47c;
    uint8_t local_478[8];
    uint32_t local_470;
    uint32_t local_46c;
    uint32_t local_468;
    uint8_t local_464[8];
    uint32_t local_45c;
    uint64_t local_458;
    uint64_t local_450;
    uint64_t local_448;
    uint8_t local_440[864];
    uint64_t local_e0;

    a1->f0x180_32 = 0;
    a1->f0x230_64 = (uint64_t)a1 + 416;
    v1 = (void *)a5;
    a1->f0x188_64 = a2;
    a1->f0x190_64 = 0;
    a1->f0x198_64 = 72;
    v2 = a4->f0x4_f32;
    v3 = a4->f0x0_f32;
    v4 = a4->f0x8_f32;
    v5 = a4->f0xc_f32;
    v6 = v2 * a3->f0x54_f32;
    local_4f8 = as_u32(v2 * a3->f0x44_f32 + v3 * a3->f0x40_f32 + a3->f0x4c_f32);
    v7 = v4 * a3->f0x40_f32;
    local_4f4 = as_u32(v3 * a3->f0x50_f32 + v6 + a3->f0x5c_f32);
    v8 = v2 * a3->f0x44_f32 + v7 + a3->f0x4c_f32;
    v9 = v4 * a3->f0x50_f32 + v2 * a3->f0x54_f32;
    v10 = v5 * a3->f0x44_f32;
    local_554 = as_u32(v8);
    v11 = v9 + a3->f0x5c_f32;
    local_4f0 = as_u32(v8);
    local_550 = as_u32(v11);
    local_4ec = as_u32(v11);
    v12 = v10 + v4 * a3->f0x40_f32 + a3->f0x4c_f32;
    v13 = v3 * a3->f0x40_f32;
    v14 = v3 * a3->f0x50_f32;
    v15 = v4 * a3->f0x50_f32 + v5 * a3->f0x54_f32 + a3->f0x5c_f32;
    local_54c = as_u32(v12);
    local_4e8 = as_u32(v12);
    v16 = v5 * a3->f0x54_f32;
    v17 = v5 * a3->f0x44_f32 + v13;
    local_540 = as_u32(v15);
    v18 = *(uint128_u *)v1;
    local_4e4 = as_u32(v15);
    *(uint128_u *)local_4d8 = v18;
    v19 = (struct s_14145a620_32 *)a6;
    v20 = v17 + a3->f0x4c_f32;
    v21 = v16 + v14 + a3->f0x5c_f32;
    *(uint128_u *)local_4c8 = *(uint128_u *)(v1 + 16);
    v22 = v19->f0x0_f32;
    v23 = v19->f0x4_f32;
    local_498 = as_u32(v22);
    local_538 = as_u32(v20);
    local_4e0 = as_u32(v20);
    local_51c = as_u32(v21);
    local_4dc = as_u32(v21);
    v24 = v19->f0x8_32;
    *(uint64_u *)local_478 = 0x3f800000;
    local_470 = 0;
    local_468 = 0;
    *(uint64_u *)local_464 = 0x3f800000;
    v25 = v19->f0x10_f32;
    v26 = v19->f0x14_f32;
    local_490 = v24;
    local_480 = v19->f0x18_32;
    local_494 = as_u32(v23);
    local_488 = as_u32(v25);
    local_484 = as_u32(v26);
    if (!(-1e-5f >= v22)) {
        if (v22 >= 1e-5f) {
            local_498 = 0x3f800000;
        }
    } else {
        local_498 = 0xbf800000;
    }
    if (!(-1e-5f >= v26)) {
        if (v26 >= 1e-5f) {
            local_484 = 0x3f800000;
        }
    } else {
        local_484 = 0xbf800000;
    }
    if (!(-1e-5f >= v23)) {
        if (v23 >= 1e-5f) {
            local_494 = 0x3f800000;
        }
    } else {
        local_494 = 0xbf800000;
    }
    if (!(-1e-5f >= v25)) {
        if (v25 >= 1e-5f) {
            local_488 = 0x3f800000;
        }
    } else {
        local_488 = 0xbf800000;
    }
    local_48c = 0;
    local_47c = 0;
    local_46c = 0xbf000000;
    local_45c = 0xbf000000;
    sub_141360190(local_478, &local_498);
    v27 = *(float_u *)local_4d8;
    v28 = *(float_u *)&local_4d8[4];
    v29 = *(float_u *)local_4c8;
    v30 = *(float_u *)&local_4c8[4];
    v31 = v28 * as_f32(local_468);
    *(uint32_u *)&local_4c8[8] = 0;
    v32 = v27 * *(float_u *)local_478;
    *(uint32_u *)&local_4d8[8] = 0;
    v33 = as_f32(local_45c);
    v34 = v28 * *(float_u *)local_464;
    v35 = as_f32(local_46c) + 0.5f;
    local_500 = 0x3f800000;
    local_4fc = 0x3f800000;
    v36 = v29 * *(float_u *)local_478;
    v37 = v33 + 0.5f;
    *(float_u *)local_4d8 = v31 + v32;
    v38 = v30 * as_f32(local_468) + v36;
    local_46c = as_u32(v35);
    local_45c = as_u32(v37);
    v39 = v34 + v27 * *(float_u *)&local_478[4];
    *(float_u *)local_4c8 = v38;
    v40 = v30 * *(float_u *)local_464 + v29 * *(float_u *)&local_478[4];
    v41 = *(float_u *)&local_4d8[12] + (v28 * v37 + v27 * v35);
    *(float_u *)&local_4d8[4] = v39;
    *(float_u *)&local_4c8[4] = v40;
    local_4a8 = 0x3f80000000000000;
    *(float_u *)&local_4d8[12] = v41;
    *(float_u *)&local_4c8[12] = *(float_u *)&local_4c8[12] + (v30 * v37 + v29 * v35);
    local_4b8 = 0x3f800000;
    *(uint64_u *)local_510 = 0;
    *(uint64_u *)&local_510[8] = 0x3f800000;
    sub_1413a6bf0(&local_4b8, &local_4f8, local_510);
    sub_141360190(&local_4b8, local_4d8);
    v42 = a3->f0x7c_f32;
    local_568 = a3->f0x70_32;
    local_544 = a3->f0x74_32;
    local_530 = a3->f0x78_32;
    local_458 = a2;
    local_450 = 0;
    local_448 = 72;
    v43 = *(float_u *)&local_4c8[12];
    v44 = *(float_u *)&local_4c8[4];
    v45 = *(float_u *)local_4c8;
    v46 = *(float_u *)&local_4d8[4];
    v47 = *(float_u *)local_4d8;
    v48 = *(float_u *)&local_4d8[12];
    local_e0 = (uint64_t)local_440;
    v49 = v44 * 0.0f;
    v50 = v45 * 0.0f;
    *(uint32_u *)&local_510[8] = 0;
    v51 = v47 * 0.0f;
    v52 = v46 * 0.0f;
    v53 = as_f32(local_4f8);
    v54 = as_f32(local_4f4);
    v55 = a1->f0x180_32;
    *(uint32_u *)local_510 = ((((((uint32_t)(as_f32(local_544) > v54) << 1) | (as_f32(local_568) > v53)) << 1) | (v54 > v42)) << 1) | (v53 > as_f32(local_530));
    *(uint32_u *)&local_510[4] = v55;
    sub_14145d340(&local_458, local_510);
    v56 = local_4f4;
    v57 = ((uint64_t)a1->f0x180_32 << 4) + (uint64_t)a1;
    *(uint32_u *)v57 = local_4f8;
    v58 = as_f32(local_544);
    *(uint32_u *)(v57 + 4) = v56;
    v59 = as_f32(local_550);
    *(float_u *)(v57 + 8) = v51 + v52 + v48;
    *(float_u *)(v57 + 12) = v50 + v49 + v43;
    a1->f0x180_32 = a1->f0x180_32 + 1;
    v60 = as_f32(local_554);
    v61 = as_f32(local_568);
    v62 = as_f32(local_530);
    *(uint32_u *)&local_510[4] = a1->f0x180_32;
    *(uint32_u *)&local_510[8] = 0;
    *(uint32_u *)local_510 = ((((((uint32_t)(v58 > v59) << 1) | (v61 > v60)) << 1) | (v59 > v42)) << 1) | (v60 > v62);
    sub_14145d340(&local_458, local_510);
    v63 = local_554;
    v64 = local_550;
    v65 = ((uint64_t)a1->f0x180_32 << 4) + (uint64_t)a1;
    *(uint32_u *)&local_510[8] = 0;
    *(uint32_u *)v65 = v63;
    v66 = as_f32(local_54c);
    *(float_u *)(v65 + 8) = v47 + v52 + v48;
    v67 = as_f32(local_540);
    *(float_u *)(v65 + 12) = v45 + v49 + v43;
    v68 = as_f32(local_544);
    *(uint32_u *)(v65 + 4) = v64;
    a1->f0x180_32 = a1->f0x180_32 + 1;
    *(uint32_u *)&local_510[4] = a1->f0x180_32;
    *(uint32_u *)local_510 = ((((((uint32_t)(v68 > v67) << 1) | (v61 > v66)) << 1) | (v67 > v42)) << 1) | (v66 > v62);
    sub_14145d340(&local_458, local_510);
    v69 = local_54c;
    v70 = ((uint64_t)a1->f0x180_32 << 4) + (uint64_t)a1;
    *(float_u *)(v70 + 4) = v67;
    v71 = as_f32(local_51c);
    *(float_u *)(v70 + 12) = v44 + v45 + v43;
    v72 = as_f32(local_538);
    *(uint32_u *)v70 = v69;
    *(float_u *)(v70 + 8) = v46 + v47 + v48;
    a1->f0x180_32 = a1->f0x180_32 + 1;
    *(uint32_u *)&local_510[4] = a1->f0x180_32;
    *(uint32_u *)&local_510[8] = 0;
    *(uint32_u *)local_510 = ((((((uint32_t)(v68 > v71) << 1) | (v61 > v72)) << 1) | (v71 > v42)) << 1) | (v72 > v62);
    sub_14145d340(&local_458, local_510);
    v73 = as_f32(local_554);
    v74 = v68 - v68;
    v75 = as_f32(local_550);
    v76 = v62 - v61;
    v77 = ((uint64_t)a1->f0x180_32 << 4) + (uint64_t)a1;
    local_528 = as_u32(v74);
    v78 = v42 - v68;
    *(float_u *)(v77 + 4) = v71;
    v79 = as_f32(local_4f8);
    v80 = v73 - v79;
    *(float_u *)v77 = v72;
    v81 = as_f32(local_4f4);
    v82 = v75 - v81;
    *(float_u *)(v77 + 8) = v51 + v46 + v48;
    v83 = v76 * 0.5f;
    local_578 = as_u32(v80);
    local_574 = as_u32(v82);
    v84 = v78 * 0.5f;
    v85 = v74 * v80 - v76 * v82;
    *(float_u *)(v77 + 12) = v50 + v44 + v43;
    a1->f0x180_32 = a1->f0x180_32 + 1;
    local_548 = as_u32(v83);
    local_53c = as_u32(v84);
    local_524 = as_u32(v76);
    local_568 = as_u32(v85);
    if (!(0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v85)) & 0x7fffffffffffffff)))) {
        v86 = ((v81 - v68) * v76 - (v79 - v61) * v74) / as_f32(local_568);
        if (!(-1e-5f > v86) && !(v86 > 1.00001f)) {
            v87 = v86 * as_f32(local_574) + v81;
            v88 = v86 * as_f32(local_578) + v79;
            v89 = v87 - v84;
            v90 = v87 + v84;
            v91 = v61 > v88;
            v92 = v88 > v62;
            sub_14145d8b0(a1, &local_458, &local_4b8, v88, v87, ((((((uint32_t)(v68 > v90) << 1) | v91) << 1) | (v90 > v42)) << 1) | v92, ((((((uint32_t)(v68 > v89) << 1) | v91) << 1) | (v89 > v42)) << 1) | v92);
            v83 = as_f32(local_548);
        }
    }
    v93 = v62 - v62;
    local_518 = as_u32(v78);
    v94 = v78 * as_f32(local_578);
    v95 = v93 * as_f32(local_574);
    local_520 = as_u32(v93);
    v96 = v94 - v95;
    local_568 = as_u32(v96);
    if (!(0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v96)) & 0x7fffffffffffffff)))) {
        v97 = ((v81 - v68) * v93 - (v79 - v62) * v78) / as_f32(local_568);
        if (!(-1e-5f > v97) && !(v97 > 1.00001f)) {
            v98 = v97 * as_f32(local_578) + v79;
            v99 = v97 * as_f32(local_574) + v81;
            v100 = v98 - v83;
            v101 = v98 + v83;
            v102 = (uint64_t)(v68 > v99) << 1;
            v103 = v99 > v42;
            sub_14145d8b0(a1, &local_458, &local_4b8, v98, v99, (((((v61 > v101) | v102) << 1) | v103) << 1) | (v101 > v62), (((((v61 > v100) | v102) << 1) | v103) << 1) | (v100 > v62));
        }
    }
    v104 = v42 - v42;
    v105 = v61 - v62;
    local_514 = as_u32(v104);
    v106 = v104 * as_f32(local_578);
    v107 = v105 * as_f32(local_574);
    local_530 = as_u32(v105);
    v108 = v106 - v107;
    if (!(0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v108)) & 0x7fffffffffffffff)))) {
        v109 = ((v81 - v42) * v105 - (v79 - v62) * v104) / v108;
        if (!(-1e-5f > v109) && !(v109 > 1.00001f)) {
            v110 = v109 * as_f32(local_574) + v81;
            v111 = v109 * as_f32(local_578) + v79;
            v112 = v110 - as_f32(local_53c);
            v113 = v110 + as_f32(local_53c);
            v114 = v61 > v111;
            v115 = v111 > v62;
            sub_14145d8b0(a1, &local_458, &local_4b8, v111, v110, ((((((uint32_t)(v68 > v113) << 1) | v114) << 1) | (v113 > v42)) << 1) | v115, ((((((uint32_t)(v68 > v112) << 1) | v114) << 1) | (v112 > v42)) << 1) | v115);
        }
    }
    v116 = v68 - v42;
    v117 = v61 - v61;
    local_568 = as_u32(v116);
    v118 = v116 * as_f32(local_578);
    v119 = v117 * as_f32(local_574);
    local_544 = as_u32(v117);
    v120 = v118 - v119;
    if (!(0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v120)) & 0x7fffffffffffffff)))) {
        v121 = ((v81 - v42) * v117 - (v79 - v61) * v116) / v120;
        if (!(-1e-5f > v121) && !(v121 > 1.00001f)) {
            v122 = v121 * as_f32(local_578) + v79;
            v123 = v121 * as_f32(local_574) + v81;
            v124 = v122 - as_f32(local_548);
            v125 = v122 + as_f32(local_548);
            v126 = (uint64_t)(v68 > v123) << 1;
            v127 = v123 > v42;
            sub_14145d8b0(a1, &local_458, &local_4b8, v122, v123, (((((v61 > v125) | v126) << 1) | v127) << 1) | (v125 > v62), (((((v61 > v124) | v126) << 1) | v127) << 1) | (v124 > v62));
        }
    }
    v128 = as_f32(local_554);
    v129 = as_f32(local_550);
    v130 = as_f32(local_54c) - v128;
    v131 = as_f32(local_540) - v129;
    local_574 = as_u32(v130);
    v132 = v130 * as_f32(local_528);
    v133 = v131 * as_f32(local_524);
    local_578 = as_u32(v131);
    v134 = v132 - v133;
    if (0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v134)) & 0x7fffffffffffffff))) {
        v135 = (uint128_t)as_u32(v129);
    } else {
        v136 = ((v129 - v68) * as_f32(local_524) - (v128 - v61) * as_f32(local_528)) / v134;
        if (-1e-5f > v136 || v136 > 1.00001f) {
            v135 = (uint128_t)as_u32(v129);
        } else {
            v137 = v136 * as_f32(local_578) + v129;
            v138 = v136 * as_f32(local_574) + v128;
            v139 = v137 - as_f32(local_53c);
            v140 = v137 + as_f32(local_53c);
            v141 = v61 > v138;
            v142 = v138 > v62;
            sub_14145d8b0(a1, &local_458, &local_4b8, v138, v137, ((((((uint32_t)(v68 > v140) << 1) | v141) << 1) | (v140 > v42)) << 1) | v142, ((((((uint32_t)(v68 > v139) << 1) | v141) << 1) | (v139 > v42)) << 1) | v142);
            v135 = local_550;
            v128 = as_f32(local_554);
        }
    }
    v143 = as_f32(local_518);
    v144 = as_f32(local_574) * v143 - as_f32(local_578) * as_f32(local_520);
    local_558 = as_u32(v144);
    if (!(0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v144)) & 0x7fffffffffffffff)))) {
        v145 = ((as_f32((uint32_t)v135) - v68) * as_f32(local_520) - (v128 - v62) * v143) / as_f32(local_558);
        if (!(-1e-5f > v145) && !(v145 > 1.00001f)) {
            v146 = v145 * as_f32(local_574) + v128;
            v147 = v145 * as_f32(local_578) + as_f32((uint32_t)v135);
            v148 = v146 - as_f32(local_548);
            v149 = v146 + as_f32(local_548);
            v150 = (uint64_t)(v68 > v147) << 1;
            v151 = v147 > v42;
            sub_14145d8b0(a1, &local_458, &local_4b8, insert128(v135, as_u32(v146), 0, 32), v147, (((((v61 > v149) | v150) << 1) | v151) << 1) | (v149 > v62), (((((v61 > v148) | v150) << 1) | v151) << 1) | (v148 > v62));
        }
    }
    v152 = as_f32(local_514);
    v153 = as_f32(local_530);
    v154 = as_f32(local_550);
    v155 = as_f32(local_574) * v152 - as_f32(local_578) * v153;
    local_558 = as_u32(v155);
    if (0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v155)) & 0x7fffffffffffffff))) {
        v156 = (uint128_t)as_u32(v154);
        v157 = as_f32(local_554);
    } else {
        v157 = as_f32(local_554);
        v158 = ((v154 - v42) * v153 - (v157 - v62) * v152) / as_f32(local_558);
        if (-1e-5f > v158 || v158 > 1.00001f) {
            v156 = (uint128_t)as_u32(v154);
        } else {
            v159 = v158 * as_f32(local_578) + v154;
            v160 = v158 * as_f32(local_574) + v157;
            v161 = v159 - as_f32(local_53c);
            v162 = v159 + as_f32(local_53c);
            v163 = v61 > v160;
            v164 = v160 > v62;
            sub_14145d8b0(a1, &local_458, &local_4b8, v160, v159, ((((((uint32_t)(v68 > v162) << 1) | v163) << 1) | (v162 > v42)) << 1) | v164, ((((((uint32_t)(v68 > v161) << 1) | v163) << 1) | (v161 > v42)) << 1) | v164);
            v156 = local_550;
            v157 = as_f32(local_554);
        }
    }
    v165 = as_f32(local_568);
    v166 = as_f32(local_574) * v165 - as_f32(local_578) * as_f32(local_544);
    local_558 = as_u32(v166);
    if (!(0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v166)) & 0x7fffffffffffffff)))) {
        v167 = ((as_f32((uint32_t)v156) - v42) * as_f32(local_544) - (v157 - v61) * v165) / as_f32(local_558);
        if (!(-1e-5f > v167) && !(v167 > 1.00001f)) {
            v168 = v167 * as_f32(local_574) + v157;
            v169 = v167 * as_f32(local_578) + as_f32((uint32_t)v156);
            v170 = v168 - as_f32(local_548);
            v171 = v168 + as_f32(local_548);
            v172 = (uint64_t)(v68 > v169) << 1;
            v173 = v169 > v42;
            sub_14145d8b0(a1, &local_458, &local_4b8, insert128(v156, as_u32(v168), 0, 32), v169, (((((v61 > v171) | v172) << 1) | v173) << 1) | (v171 > v62), (((((v61 > v170) | v172) << 1) | v173) << 1) | (v170 > v62));
        }
    }
    v174 = as_f32(local_54c);
    v175 = as_f32(local_540);
    v176 = as_f32(local_538) - v174;
    v177 = as_f32(local_51c) - v175;
    v178 = v176 * as_f32(local_528) - v177 * as_f32(local_524);
    if (0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v178)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)))) {
        v179 = (uint128_t)as_u32(v175);
    } else {
        v180 = ((v175 - v68) * as_f32(local_524) - (v174 - v61) * as_f32(local_528)) / v178;
        if (-1e-5f > v180 || v180 > 1.00001f) {
            v179 = (uint128_t)as_u32(v175);
        } else {
            v181 = v180 * v177 + v175;
            v182 = v180 * v176 + v174;
            v183 = v181 - as_f32(local_53c);
            v184 = v181 + as_f32(local_53c);
            v185 = v61 > v182;
            v186 = v182 > v62;
            sub_14145d8b0(a1, &local_458, &local_4b8, v182, v181, ((((((uint32_t)(v68 > v184) << 1) | v185) << 1) | (v184 > v42)) << 1) | v186, ((((((uint32_t)(v68 > v183) << 1) | v185) << 1) | (v183 > v42)) << 1) | v186);
            v179 = local_540;
            v174 = as_f32(local_54c);
        }
    }
    v187 = as_f32(local_518);
    v188 = v176 * v187 - v177 * as_f32(local_520);
    local_558 = as_u32(v188);
    if (!(0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v188)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        v189 = ((as_f32((uint32_t)v179) - v68) * as_f32(local_520) - (v174 - v62) * v187) / as_f32(local_558);
        if (!(-1e-5f > v189) && !(v189 > 1.00001f)) {
            v190 = v189 * v176 + v174;
            v191 = v189 * v177 + as_f32((uint32_t)v179);
            v192 = v190 - as_f32(local_548);
            v193 = v190 + as_f32(local_548);
            v194 = (uint64_t)(v68 > v191) << 1;
            v195 = v191 > v42;
            sub_14145d8b0(a1, &local_458, &local_4b8, insert128(v179, as_u32(v190), 0, 32), v191, (((((v61 > v193) | v194) << 1) | v195) << 1) | (v193 > v62), (((((v61 > v192) | v194) << 1) | v195) << 1) | (v192 > v62));
        }
    }
    v196 = as_f32(local_514);
    v197 = as_f32(local_530);
    v198 = as_f32(local_540);
    v199 = v176 * v196 - v177 * v197;
    if (0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v199)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)))) {
        v200 = as_f32(local_54c);
    } else {
        v201 = as_f32(local_54c);
        v202 = ((v198 - v42) * v197 - (v201 - v62) * v196) / v199;
        if (-1e-5f > v202 || v202 > 1.00001f) {
            v200 = v201;
        } else {
            v203 = v176 * v202 + v201;
            v204 = v177 * v202 + v198;
            v205 = v204 - as_f32(local_53c);
            v206 = v204 + as_f32(local_53c);
            v207 = v61 > v203;
            v208 = v203 > v62;
            sub_14145d8b0(a1, &local_458, &local_4b8, v203, v204, ((((((uint32_t)(v68 > v206) << 1) | v207) << 1) | (v206 > v42)) << 1) | v208, ((((((uint32_t)(v68 > v205) << 1) | v207) << 1) | (v205 > v42)) << 1) | v208);
            v198 = as_f32(local_540);
            v200 = as_f32(local_54c);
        }
    }
    v209 = as_f32(local_568);
    v210 = as_f32(local_544);
    v211 = v176 * v209 - v177 * v210;
    local_558 = as_u32(v211);
    if (!(0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v211)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        v212 = ((v198 - v42) * v210 - (v200 - v61) * v209) / as_f32(local_558);
        if (!(-1e-5f > v212) && !(v212 > 1.00001f)) {
            v213 = v176 * v212 + v200;
            v214 = v177 * v212 + v198;
            v215 = v213 - as_f32(local_548);
            v216 = v213 + as_f32(local_548);
            v217 = (uint64_t)(v68 > v214) << 1;
            v218 = v214 > v42;
            sub_14145d8b0(a1, &local_458, &local_4b8, v213, v214, (((((v61 > v216) | v217) << 1) | v218) << 1) | (v216 > v62), (((((v61 > v215) | v217) << 1) | v218) << 1) | (v215 > v62));
        }
    }
    v219 = as_f32(local_538);
    v220 = as_f32(local_51c);
    v221 = v79 - v219;
    v222 = as_f32(local_528);
    v223 = v81 - v220;
    v224 = as_f32(local_524);
    v225 = v221 * v222 - v223 * v224;
    if (!(0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v225)) & 0x7fffffffffffffff)))) {
        v226 = ((v220 - v68) * v224 - (v219 - v61) * v222) / v225;
        if (!(-1e-5f > v226) && !(v226 > 1.00001f)) {
            v227 = v221 * v226 + v219;
            v228 = v223 * v226 + v220;
            v229 = v228 - as_f32(local_53c);
            v230 = v228 + as_f32(local_53c);
            v231 = v61 > v227;
            v232 = v227 > v62;
            sub_14145d8b0(a1, &local_458, &local_4b8, v227, v228, ((((((uint32_t)(v68 > v230) << 1) | v231) << 1) | (v230 > v42)) << 1) | v232, ((((((uint32_t)(v68 > v229) << 1) | v231) << 1) | (v229 > v42)) << 1) | v232);
            v219 = as_f32(local_538);
        }
    }
    v233 = as_f32(local_518);
    v234 = as_f32(local_520);
    v235 = v221 * v233 - v223 * v234;
    if (!(0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v235)) & 0x7fffffffffffffff)))) {
        v236 = ((v220 - v68) * v234 - (v219 - v62) * v233) / v235;
        if (!(-1e-5f > v236) && !(v236 > 1.00001f)) {
            v237 = v221 * v236 + v219;
            v238 = v223 * v236 + v220;
            v239 = v237 - as_f32(local_548);
            v240 = v237 + as_f32(local_548);
            v241 = (uint64_t)(v68 > v238) << 1;
            v242 = v238 > v42;
            sub_14145d8b0(a1, &local_458, &local_4b8, v237, v238, (((((v61 > v240) | v241) << 1) | v242) << 1) | (v240 > v62), (((((v61 > v239) | v241) << 1) | v242) << 1) | (v239 > v62));
        }
    }
    v243 = as_f32(local_514);
    v244 = as_f32(local_530);
    v245 = v221 * v243 - v223 * v244;
    if (0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v245)) & 0x7fffffffffffffff))) {
        v246 = as_f32(local_538);
    } else {
        v247 = as_f32(local_538);
        v248 = ((v220 - v42) * v244 - (v247 - v62) * v243) / v245;
        if (-1e-5f > v248 || v248 > 1.00001f) {
            v246 = v247;
        } else {
            v249 = v221 * v248 + v247;
            v250 = v223 * v248 + v220;
            v251 = v250 - as_f32(local_53c);
            v252 = v250 + as_f32(local_53c);
            v253 = v61 > v249;
            v254 = v249 > v62;
            sub_14145d8b0(a1, &local_458, &local_4b8, v249, v250, ((((((uint32_t)(v68 > v252) << 1) | v253) << 1) | (v252 > v42)) << 1) | v254, ((((((uint32_t)(v68 > v251) << 1) | v253) << 1) | (v251 > v42)) << 1) | v254);
            v246 = as_f32(local_538);
        }
    }
    v255 = as_f32(local_568);
    v256 = as_f32(local_544);
    v257 = v221 * v255 - v223 * v256;
    if (!(0.001f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v257)) & 0x7fffffffffffffff)))) {
        v258 = ((v220 - v42) * v256 - (v246 - v61) * v255) / v257;
        if (!(-1e-5f > v258) && !(v258 > 1.00001f)) {
            v259 = v221 * v258 + v246;
            v260 = v223 * v258 + v220;
            v261 = v259 - as_f32(local_548);
            v262 = v259 + as_f32(local_548);
            v263 = (uint64_t)(v68 > v260) << 1;
            v264 = v260 > v42;
            sub_14145d8b0(a1, &local_458, &local_4b8, v259, v260, (((((v61 > v262) | v263) << 1) | v264) << 1) | (v262 > v62), (((((v61 > v261) | v263) << 1) | v264) << 1) | (v261 > v62));
        }
    }
    sub_14145d600(a1, &local_458, &local_4f8, v61, v68, &local_4b8, 0, 4, 12, 8);
    sub_14145d600(a1, &local_458, &local_4f8, v62, v68, &local_4b8, 1, 0, 8, 9);
    sub_14145d600(a1, &local_458, &local_4f8, v62, v42, &local_4b8, 3, 2, 0, 1);
    sub_14145d600(a1, &local_458, &local_4f8, v61, v42, &local_4b8, 2, 6, 4, 0);
    sub_141459dd0(&local_458, 0, local_450, sub_14145d9c0);
    v265 = local_450;
    if (v265 < 2) {
        v266 = 1;
        v267 = 0;
    } else {
        v267 = 0;
        v266 = 1;
        v268 = (void *)local_e0;
        v269 = 1;
        do {
            if (*(uint32_u *)(v268 + v266 * 12) != *(uint32_u *)(v268 + (uint64_t)(uint32_t)v267 * 12)) {
                sub_14145d9d0(a1, &local_458, v267, v269);
                v265 = local_450;
                v267 = v269;
                v268 = (void *)local_e0;
            }
            v266 = v269 + 1;
            v269 = v266;
        } while (v266 < v265);
    }
    sub_14145d9d0(a1, &local_458, v267, (uint32_t)v266);
    if (a1->f0x180_32 != 0) {
        v270 = 0;
        do {
            sub_14145dea0(a1, a3, (void *)a1 + ((uint64_t)v270 << 4));
            v271 = v270 + 1;
            v270 = v271;
        } while (v270 < a1->f0x180_32);
    }
    v272 = local_e0;
    if (v272 != (uint64_t)local_440) {
        v273 = *(ptr_u *)&g_14251f348;
        VCALL(v273, 12)(v273, v272) /* likely */;
    }
    return a1;
}
