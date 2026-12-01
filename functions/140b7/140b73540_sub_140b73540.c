/* sub_140b73540 @ 0x140b73540
 * 6176 bytes, 92 blocks, 1339 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b73761 memmove (import)
 *   0x140b73824 memmove (import)
 *   0x140b73852 sub_1405d8450
 *   0x140b738a5 memmove (import)
 *   0x140b738bf sub_1402d7bd0
 *   0x140b738ea sub_140324c10
 *   0x140b73934 (indirect)
 *   0x140b73e5e sub_140b71c00
 *   0x140b73ede sub_1402d7bd0
 *   0x140b73f02 sub_140324c10
 *   0x140b73f1f (indirect)
 *   0x140b73fdb sub_140b7ad40
 *   0x140b74686 sub_140388610
 *   0x140b74c5c sub_1406055a0
 *   0x140b74d4f __security_check_cookie
 * structure: 41 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 17 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 *   0x1423c5880 g_1423c5880 read 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142509b70 g_142509b70 read 4
 *   0x142509b74 g_142509b74 read 4
 *   0x142509b78 g_142509b78 read 4
 *   0x142509b7c g_142509b7c read 4
 *   0x142509d90 g_142509d90 read 4
 * interface:
 *   signature: void sub_140b73540(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x80_64, f0x88_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, … (25 in all) */

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

struct s_140b73540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[572];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b73540_32) == 584, "");

struct s_140b73540_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b73540_33) == 12, "");

struct s_140b73540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b73540_34) == 120, "");

struct s_1406055a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b73540 sub_140b73540 (6176 bytes)
// likely: that there is no result (heuristic)
void sub_140b73540(struct class_141d5df70 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v8, v18, v23, v26, v34, v37, v72, v76, v79, v80, v86, v91, v93, v94, v97, v150, v162,
        v163, v165, v194, v207, v209, v210, v256, v257;
    int32_t v2, v3, v11, v15, v16, v20, v21, v24, v28, v30, v32, v35, v39, v43, v49, v52, v63, v87, v88,
        v90, v92, v101, v103, v104;
    void *v4, *v9, *v13, *v14, *v27, *v38, *v41, *v42, *v45, *v47, *v50, *v51, *v96, *v100, *v102, *v106,
        *v108, *v109, *v111, *v112;
    uint64_t v5, v6, v7, v10, v12, v17, v19, v25, v29, v31, v36, v40, v44, v46, v48, v53, v61, v75, v95,
        v98, v105, v107, v197, v198, v201;
    int64_t v22, v33, v131;
    float v54, v55, v56, v57, v58, v59, v60, v62, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v78,
        v81, v82, v84, v85, v89, v99, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v164, v166, v167, v168, v169, v170, v171, v172, v173, v175, v176, v178,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v199, v200,
        v202, v203, v204, v205, v206, v208, v236, v237, v238, v240;
    uint128_t v77, v83, v174, v177, v179, v196, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v239, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v252, v253, v254, v255;
    struct s_140b73540_32 *v110;
    struct s_140b73540_33 *v195;
    struct s_140b73540_34 *v251;
    uint32_t local_358;
    uint32_t local_348;
    uint32_t local_338;
    uint32_t local_328;
    uint32_t local_324;
    uint32_t local_318;
    uint32_t local_308;
    uint32_t local_300;
    uint32_t local_2f8;
    uint32_t local_2e8;
    uint64_t local_2e0;
    uint32_t local_2d8;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint8_t local_2b8[8];
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint8_t local_2a8[8];
    uint8_t local_298[8];
    uint32_t local_290;
    uint8_t local_288[8];
    uint8_t local_280[8];
    uint8_t local_278[8];
    uint64_t local_268;
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint64_t local_218;
    uint8_t local_208[32];
    uint8_t local_1e8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[64];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    local_328 = a4;
    local_308 = a3;
    local_324 = a2;
    local_2ac = 0;
    if (a1->f0x2a8_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = a2;
    v3 = a3;
    do {
        v4 = (void *)a1->f0x2a0_64;
        v5 = (int32_t)v1;
        v6 = v5 * 5;
        v7 = (uint64_t)v4 + v5 * 40;
        local_268 = v6;
        local_218 = v7;
        local_2b0 = 0;
        if (*(uint32_u *)(v7 + 24) == 0) goto continue_b89;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v4 + (v6 << 3) + 16);
            *(ptr_u *)local_280 = v9;
            local_338 = 0;
            v10 = (int64_t)(int32_t)v8 * 48;
            *(uint64_u *)local_278 = v10;
            if (*(int32_u *)(v9 + v10 + 40) >= 1) {
                *(uint64_u *)local_2a8 = 0;
                v11 = 0;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v9 + v10 + 32);
                    local_300 = v11;
                    *(uint64_u *)local_288 = v12;
                    *(ptr_u *)local_2b8 = v13;
                    v14 = v13 + v12;
                    v15 = f32_to_i32_trunc(*(float_u *)(v14 + 8));
                    v16 = f32_to_i32_trunc(*(float_u *)(v14 + 12));
                    if (v15 < v2 || v15 > (int32_t)a4 || v16 < v3 || v16 > (int32_t)a5) {
                        v7 = (uint32_t)v15;
                        goto continue_b43;
                    }
                    v17 = *(uint64_u *)v14;
                    local_2e0 = v17;
                    if (v17 == 0) {
                        v18 = v11;
                        v19 = v12;
                    } else {
                        v20 = a1->f0x78_32;
                        if (v20 != 0) {
                            v21 = 0;
                            v22 = 0;
                            v23 = *(uint64_u *)a1->f0x70_64 != v17;
                            v24 = 0;
                            do {
                                v25 = v21;
                                v22 = v22 + 1;
                                v26 = v21 + 1;
                                if (v22 < v20) {
                                    v27 = (void *)(a1->f0x70_64 + (v22 << 3));
                                    while (v23 == (*(uint64_u *)v27 != v17)) {
                                        v26 = v26 + 1;
                                        v22 = v22 + 1;
                                        if (v22 >= v20) break;
                                        v27 = v27 + 8;
                                    }
                                }
                                v28 = v26 - v21;
                                if (v23 == 0) goto continue_b21;
                                if (v24 != v21) {
                                    v29 = a1->f0x70_64;
                                    memmove(v29 + ((int64_t)v24 << 3), v29 + (v25 << 3), (int64_t)v28 << 3, v25) /* likely */;
                                    v17 = local_2e0;
                                }
                                v24 = v24 + v28;
                            continue_b21:
                                v21 = v26;
                                v23 = v23 ^ 1;
                            } while (v22 < v20);
                            v12 = *(uint64_u *)local_2a8;
                            v13 = *(ptr_u *)local_2b8;
                            a1->f0x78_32 = v24;
                            v10 = *(uint64_u *)local_278;
                        }
                        v30 = a1->f0x88_32;
                        v31 = *(uint64_u *)(v13 + v12);
                        local_2e0 = v31;
                        if (v30 != 0) {
                            v32 = 0;
                            v33 = 0;
                            v34 = *(uint64_u *)a1->f0x80_64 != v31;
                            v35 = 0;
                            do {
                                v36 = v32;
                                v33 = v33 + 1;
                                v37 = v32 + 1;
                                if (v33 < v30) {
                                    v38 = (void *)(a1->f0x80_64 + (v33 << 3));
                                    while (v34 == (*(uint64_u *)v38 != v31)) {
                                        v37 = v37 + 1;
                                        v33 = v33 + 1;
                                        if (v33 >= v30) break;
                                        v38 = v38 + 8;
                                    }
                                }
                                v39 = v37 - v32;
                                if (v34 == 0) goto continue_b33;
                                if (v35 != v32) {
                                    v40 = a1->f0x80_64;
                                    memmove(v40 + ((int64_t)v35 << 3), v40 + (v36 << 3), (int64_t)v39 << 3, v36) /* likely */;
                                    v31 = local_2e0;
                                }
                                v35 = v35 + v39;
                            continue_b33:
                                v32 = v37;
                                v34 = v34 ^ 1;
                            } while (v33 < v30);
                            v12 = *(uint64_u *)local_2a8;
                            v13 = *(ptr_u *)local_2b8;
                            a1->f0x88_32 = v35;
                            v10 = *(uint64_u *)local_278;
                        }
                        sub_1405d8450(*(uint64_u *)(v13 + v12), 0) /* likely */;
                        v9 = *(ptr_u *)local_280;
                        v11 = local_338;
                        v18 = local_300;
                        v19 = *(uint64_u *)local_288;
                        v3 = local_308;
                    }
                    v41 = v9 + v10;
                    v42 = v41 + 40;
                    v43 = *(uint32_u *)v42 + ~v18;
                    if (v43 != 0) {
                        v44 = *(uint64_u *)(v41 + 32);
                        memmove(v19 + v44, v44 + (int64_t)(v11 + 1) * 24, (int64_t)v43 * 24, v44) /* likely */;
                    }
                    *(uint32_u *)v42 = *(uint32_u *)v42 - 1;
                    v45 = v41 + 44;
                    v46 = sub_1402d7bd0(*(uint32_u *)v42, *(uint32_u *)v45, 24);
                    if ((uint32_t)v46 != *(uint32_u *)v45) {
                        *(uint32_u *)v45 = v46;
                        v47 = v41 + 32;
                        v48 = *(uint64_u *)v47;
                        if (v48 != 0 || (int32_t)v46 >= 1) {
                            *(uint64_u *)v47 = sub_140324c10(v48, (uint32_t)(v46 * 3) << 3, 8) /* likely */;
                        }
                    }
                    v11 = v11 - 1;
                    v12 = v12 - 24;
                    v2 = local_324;
                    a4 = local_328;
                    v7 = __clobbered_rdx;
                continue_b43:
                    v49 = v11 + 1;
                    v12 = v12 + 24;
                    local_338 = v49;
                    *(uint64_u *)local_2a8 = v12;
                    v11 = v49;
                } while (v11 < *(int32_u *)(v9 + v10 + 40));
                v6 = local_268;
            }
            v50 = v9 + v10;
            v51 = *(ptr_u *)v50;
            if (v51 == NULL) goto continue_b87;
            if ((uint32_t)VCALL(v51, 78)(v51, v7, v6) /* likely */ == 0) {
                v7 = __clobbered_rdx;
            } else {
                v52 = a1->f0x2f8_32;
                v53 = (int32_t)a1->f0xa4_32;
                v54 = a1->f0xa8_f32;
                v55 = a1->f0xb8_f32;
                v56 = v54 * a1->f0xac_f32;
                v57 = v54 * a1->f0xb0_f32;
                v58 = a1->f0xbc_f32;
                v59 = a1->f0xc0_f32;
                v60 = v54 * a1->f0xb4_f32;
                v7 = (int32_t)a1->f0x9c_32;
                v61 = (int32_t)a1->f0xa0_32;
                v62 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v53 >> 2) & 0x3fff) << 2));
                v63 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)a1->f0x338_32 / v52))) * *(float_u *)(v50 + 16) * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)a1->f0x33c_32 / v52))));
                v64 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v7 >> 2) & 0x3fff) << 2));
                v65 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v61 >> 2) & 0x3fff) << 2));
                v66 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v53 + 0x4000) >> 2) & 0x3fff) << 2));
                v67 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v7 + 0x4000) >> 2) & 0x3fff) << 2));
                v68 = v56 * v67;
                v69 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v61 + 0x4000) >> 2) & 0x3fff) << 2));
                local_2f8 = as_u32(v69 * v67 * v56);
                v70 = v69 * v66;
                local_2c4 = as_u32(v68 * v65);
                *(float_u *)local_2b8 = v56 * v64;
                local_2d8 = as_u32((v69 * v64 * v62 - v66 * v65) * v57);
                local_2c8 = as_u32((v64 * v62 * v65 + v70) * v57);
                *(float_u *)local_280 = as_f32(as_u32(v67) ^ 0x80000000) * v57 * v62;
                local_318 = as_u32(v70 * v64 + v65 * v62);
                local_318 = as_u32(as_f32(local_318) * as_f32(as_u32(v60) ^ 0x80000000));
                local_2e8 = as_u32(v67 * v66 * v60);
                v71 = as_f32(local_2f8) * v55;
                local_2c0 = as_u32((v69 * v62 - v66 * v64 * v65) * v60);
                local_348 = as_u32(a1->f0x90_f32 - v71);
                local_348 = as_u32(as_f32(local_348) + v60 * v70 * v59 * v64);
                local_348 = as_u32(as_f32(local_348) - v57 * v69 * v58 * v64 * v62 + v57 * v66 * v58 * v65);
                local_348 = as_u32(as_f32(local_348) + v60 * v59 * v62 * v65);
                v72 = *(uint32_u *)(v50 + 24);
                *(float_u *)local_288 = a1->f0x94_f32 - (v60 * v69 * v59 * v62 + v57 * v70 * v58 + v68 * v55 * v65 - v60 * v66 * v59 * v64 * v65 + v57 * v58 * v64 * v62 * v65);
                v73 = v56 * v55 * v64 + as_f32(local_2e8) * v59;
                v74 = a1->f0x98_f32;
                *(uint32_u *)&g_1423b0cec = v72;
                local_300 = as_u32(v74 - (v73 - v57 * v67 * v58 * v62));
                if (v63 != 0) {
                    local_2e0 = (uint32_t)v63;
                    v75 = (uint32_t)v63;
                    do {
                        v76 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
                        *(uint32_u *)&g_1423b0cec = v76;
                        v77 = a1->f0x330_32;
                        local_358 = (v76 & 0x7fffff) | 0x3f800000;
                        v78 = as_f32(local_358);
                        v79 = v76 * 0x1c3c718d + 0xf50d3da5;
                        v80 = v76 * 0xbb38435 + 0x3619636b;
                        *(uint32_u *)&g_1423b0cec = v80;
                        v81 = (v78 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v78)))) * as_f32((uint32_t)v_sitof32x4(v77));
                        local_358 = (v80 & 0x7fffff) | 0x3f800000;
                        v82 = as_f32(local_358);
                        v83 = a1->f0x334_32;
                        *(uint32_u *)&g_1423b0cec = v79;
                        v84 = (v82 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v82)))) * as_f32((uint32_t)v_sitof32x4(v83));
                        local_358 = ((0xffef2492 - v76 * 0x1b4d07) & 0x7fffff) | 0x3f800000;
                        v85 = as_f32(local_358);
                        v86 = a1->f0x330_32;
                        v87 = v86 - 1;
                        v88 = f32_to_i32_trunc(v81);
                        local_358 = (v79 & 0x7fffff) | 0x3f800000;
                        v89 = as_f32(local_358);
                        v90 = f32_to_i32_trunc(v84);
                        local_358 = f32_to_i32_trunc((v89 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v89)))) * 65536.0f);
                        if (v88 > -1) {
                            v91 = v88 < v87 ? v88 : v87;
                        } else {
                            v91 = 0;
                        }
                        if (v90 > -1) {
                            v92 = a1->f0x334_32 - 1;
                            v93 = v90 < v92 ? v90 : v92;
                        } else {
                            v93 = 0;
                        }
                        v94 = ~(uint32_t)*(uint8_t *)((int32_t)(v86 * v93 + v91) + a1->f0x278_64);
                        if (((uint8_t)v94 & 1) == 0) {
                            v95 = v75;
                            v7 = v94;
                            goto continue_b85;
                        }
                        v96 = (void *)(local_218 + 32);
                        v97 = v79 * 0xbb38435 + 0x3619636b;
                        *(uint32_u *)&g_1423b0cec = v97;
                        local_338 = (v97 & 0x7fffff) | 0x3f800000;
                        v98 = sub_140b71c00(a1, v96, (uint32_t)v88, (uint32_t)v90);
                        v99 = as_f32(local_338);
                        if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v98)) >= (v99 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v99)))) * 255.0f) || v88 < (int32_t)local_324 || v88 > (int32_t)local_328 || v90 < v3 || v90 > (int32_t)a5) {
                            v95 = v75;
                            v7 = __clobbered_rdx;
                            goto continue_b85;
                        }
                        v100 = v50 + 40;
                        v101 = *(uint32_u *)v100;
                        v102 = v50 + 44;
                        v103 = *(uint32_u *)v102;
                        v104 = v101 + 1;
                        *(uint32_u *)v100 = v104;
                        if (v104 > v103) {
                            v105 = sub_1402d7bd0((uint32_t)v104, (uint32_t)v103, 24);
                            *(uint32_u *)v102 = v105;
                            v106 = v50 + 32;
                            v107 = *(uint64_u *)v106;
                            if (v107 != 0 || (int32_t)v105 >= 1) {
                                *(uint64_u *)v106 = sub_140324c10(v107, (uint32_t)(v105 * 3) << 3, 8) /* likely */;
                            }
                        }
                        v108 = *(ptr_u *)v50;
                        v109 = *(ptr_u *)(v50 + 32);
                        v110 = (struct s_140b73540_32 *)VCALL(v108, 79)(v108, a1) /* likely */;
                        v111 = v109 + (int64_t)v101 * 24;
                        *(uint32_u *)(v111 + 20) = local_358;
                        *(float_u *)(v111 + 8) = v81;
                        *(ptr_u *)v111 = v110;
                        *(float_u *)(v111 + 12) = v84;
                        v112 = v50 + 8;
                        v113 = (*(float_u *)(v50 + 12) - *(float_u *)v112) * (v85 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v85)))) + *(float_u *)v112;
                        *(float_u *)(v111 + 16) = v113;
                        v114 = a1->f0xa8_f32;
                        v115 = 1.0f / (v114 * a1->f0xb0_f32);
                        v116 = 1.0f / (v114 * a1->f0xb4_f32);
                        v110->f0x23c_f32 = 1.0f / (v114 * a1->f0xac_f32) * v113;
                        v110->f0x240_f32 = v113 * v115;
                        v110->f0x244_f32 = v113 * v116;
                        sub_140b7ad40(a1, local_118, (uint32_t)v88, (uint32_t)v90);
                        v117 = *(float_u *)&g_142509b70;
                        v118 = *(float_u *)&g_142509b74;
                        v119 = *(float_u *)&g_142509b78;
                        v120 = *(float_u *)&g_142509b7c;
                        v121 = *(float_u *)&local_118[4];
                        v122 = *(float_u *)&local_108[4];
                        v123 = *(float_u *)local_118 * v117;
                        v124 = 0.0f / (float)(int64_t)(uint64_t)a1->f0x2f8_32;
                        v125 = (float)(int64_t)(uint64_t)(uint32_t)v88 + v124;
                        v126 = *(float_u *)local_f8 * v119;
                        local_338 = as_u32((float)(int64_t)(uint64_t)(uint32_t)v90 + v124);
                        v127 = *(float_u *)&local_118[8];
                        v128 = *(float_u *)&local_e8[4];
                        v129 = *(float_u *)&local_f8[8];
                        v130 = *(float_u *)&local_108[8];
                        v131 = *(uint32_u *)&g_142509d90;
                        v132 = *(float_u *)&local_108[12];
                        v133 = *(float_u *)&local_f8[4];
                        v134 = as_f32(local_338);
                        v135 = v125 * as_f32(local_2c4);
                        v136 = v125 * *(float_u *)local_2b8;
                        v137 = ((v123 + *(float_u *)local_108 * v118 + v126 + *(float_u *)local_e8 * v120) * v117 + (v121 * v117 + v122 * v118 + *(float_u *)&local_f8[4] * v119 + v128 * v120) * v118 + (v127 * v117 + v130 * v118 + v129 * v119 + *(float_u *)&local_e8[8] * v120) * v119 + (*(float_u *)&local_118[12] * v117 + v132 * v118 + *(float_u *)&local_f8[12] * v119 + *(float_u *)&local_e8[12] * v120) * v120 - 32768.0f) * 0.0078125f;
                        v138 = v137 * as_f32(local_2c0);
                        v139 = v137 * as_f32(local_2e8);
                        *(float_u *)local_278 = v134 * as_f32(local_2d8) + v125 * as_f32(local_2f8) + v137 * as_f32(local_318) + as_f32(local_348);
                        v140 = v133 - v121;
                        v141 = v134 * *(float_u *)local_280 + v136 + v139;
                        *(float_u *)local_2a8 = v134 * as_f32(local_2c8) + v135 + v138 + *(float_u *)local_288;
                        v142 = 0.0f / (float)v131;
                        local_338 = as_u32(v141 + as_f32(local_300));
                        v143 = v129 - v127;
                        v144 = v129 - *(float_u *)local_f8;
                        v145 = *(float_u *)&g_1423c5880;
                        v146 = (v128 - v122 - v140) * v142 + v140;
                        v147 = v132 - v122;
                        v148 = *(float_u *)&local_e8[8] - v130;
                        v149 = v130 - *(float_u *)local_108;
                        v150 = local_358;
                        v151 = *(float_u *)&local_f8[12] - v133;
                        *(uint32_u *)&local_258[12] = 0;
                        *(uint32_u *)&local_248[12] = 0;
                        *(uint32_u *)&local_238[12] = 0;
                        v152 = *(float_u *)g_1423c1880;
                        *(float_u *)&local_258[8] = v152;
                        v153 = v152 * v152;
                        v154 = (v144 - v149) * v142 + v149;
                        v155 = (((v148 - v143) * v142 + v143 - v146) * v142 + v146) * 0.5f * 0.0078125f;
                        v156 = (((v151 - v147) * v142 + v147 - v154) * v142 + v154) * 0.5f * 0.0078125f;
                        v157 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)v150 >> 2) & 0x3fff) << 2));
                        v158 = v145 * v157;
                        *(float_u *)&local_258[4] = v158;
                        v159 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(v150 + 0x4000) >> 2) & 0x3fff) << 2));
                        v160 = v159 * v145;
                        *(float_u *)local_258 = v160;
                        *(float_u *)local_248 = v153 * v159 - v158;
                        *(float_u *)&local_248[4] = v153 * v157 + v160;
                        v161 = v145 * v152;
                        *(float_u *)&local_248[8] = as_f32(as_u32(v152) ^ 0x80000000) * v145;
                        v162 = *(uint32_u *)&g_1423e7980;
                        *(float_u *)&local_238[8] = v145 * v145;
                        *(uint32_u *)local_228 = v162;
                        *(uint32_u *)local_238 = as_u32(v161 * v159 + v152 * v157) ^ 0x80000000;
                        v163 = *(uint32_u *)&g_1423e7984;
                        *(float_u *)&local_238[4] = v159 * v152 - v161 * v157;
                        v164 = *(float_u *)(v50 + 20);
                        *(uint32_u *)&local_228[12] = 0x3f800000;
                        v165 = *(uint32_u *)&g_1423e7988;
                        *(uint32_u *)&local_228[4] = v163;
                        *(uint32_u *)&local_228[8] = v165;
                        if (!(0.0f > v164)) {
                            v166 = f32_min_x86(v164, 1.0f);
                        } else {
                            v166 = 0.0f;
                        }
                        v167 = v155 * 0.0f - v156;
                        v168 = v156 * 0.0f - v155;
                        v169 = v167 * 0.0f - v168;
                        v170 = 1.0f - v167 * v156;
                        v171 = v168 * v156 - 0.0f;
                        v172 = v171 * v171 + v170 * v170 + v169 * v169;
                        if (f32_unordered(v172, 1.0f) || f32_lessgreater(v172, 1.0f)) {
                            if (!(1e-8f > v172)) {
                                v173 = 1.0f / f32_sqrt(v172);
                                v174 = insert128(0x3f800000, as_u32(v173 * v171), 0, 32);
                                v175 = v173 * v169;
                                v176 = 1e-8f;
                                v177 = v174;
                                v178 = v175;
                                v179 = insert128(0x3f800000, as_u32(v173 * v170), 0, 32);
                            } else {
                                v176 = 1e-8f;
                                v174 = 0;
                                v175 = 0.0f;
                                v177 = 0;
                                v178 = 0.0f;
                                v179 = 0;
                            }
                        } else {
                            v176 = 1e-8f;
                            v174 = (uint128_t)as_u32(v171);
                            v175 = v169;
                            v177 = (uint128_t)as_u32(v171);
                            v178 = v169;
                            v179 = insert128(0x3f800000, as_u32(v170), 0, 32);
                        }
                        v180 = as_f32(local_2d8) * 0.0f + as_f32(local_2f8) + as_f32(local_318) * 0.0f + as_f32(local_348) * 0.0f;
                        v181 = as_f32(local_2c8) * 0.0f + as_f32(local_2c4) + as_f32(local_2c0) * 0.0f + *(float_u *)local_288 * 0.0f;
                        v182 = *(float_u *)local_280 * 0.0f + *(float_u *)local_2b8 + as_f32(local_2e8) * 0.0f + as_f32(local_300) * 0.0f;
                        v183 = v181 * v181 + v180 * v180 + v182 * v182;
                        if (!(v183 > v176)) {
                            v177 = v174;
                            v184 = 0.0f;
                            v178 = v175;
                            v185 = 0.0f;
                            v186 = 0.0f;
                        } else {
                            v187 = 1.0f / f32_sqrt(v183);
                            v184 = v187 * v181;
                            v185 = v187 * v182;
                            v186 = v187 * v180;
                        }
                        v188 = (as_f32((uint32_t)v177) - v184) * v166 + v184;
                        v189 = (as_f32((uint32_t)v179) - v186) * v166 + v186;
                        v190 = (v178 - v185) * v166 + v185;
                        v191 = v188 * v188 + v189 * v189 + v190 * v190;
                        if (f32_unordered(v191, 1.0f) || f32_lessgreater(v191, 1.0f)) {
                            if (!(v176 > v191)) {
                                v192 = 1.0f / f32_sqrt(v191);
                                *(float_u *)local_298 = v189 * v192;
                                *(float_u *)&local_298[4] = v188 * v192;
                                v193 = v190 * v192;
                                local_290 = as_u32(v193);
                            } else {
                                *(uint64_u *)local_298 = 0;
                                local_290 = 0;
                            }
                        } else {
                            *(uint64_u *)local_298 = v_shuffle32x4(insert128(v179, as_u32(v189), 0, 32), insert128(v177, as_u32(v188), 0, 32), 0, 4, 1, 5);
                            v194 = as_u32(v190);
                            local_290 = v194;
                        }
                        v195 = (struct s_140b73540_33 *)sub_140388610(local_298, local_1a8);
                        v196 = *(uint128_u *)local_258;
                        *(uint32_u *)&local_108[12] = 0;
                        *(uint32_u *)&local_118[12] = 0;
                        v197 = (int32_t)v195->f0x8_32;
                        v198 = (int32_t)v195->f0x0_32;
                        *(uint32_u *)&local_f8[12] = 0;
                        *(uint32_u *)&local_e8[12] = 0x3f800000;
                        v199 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v197 >> 2) & 0x3fff) << 2));
                        v200 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v198 >> 2) & 0x3fff) << 2));
                        v201 = (int32_t)v195->f0x4_32;
                        v202 = v200 * v199;
                        v203 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v201 >> 2) & 0x3fff) << 2));
                        v204 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v197 + 0x4000) >> 2) & 0x3fff) << 2));
                        v205 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v198 + 0x4000) >> 2) & 0x3fff) << 2));
                        v206 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v201 + 0x4000) >> 2) & 0x3fff) << 2));
                        v207 = *(uint32_u *)&g_1423e7980;
                        v208 = v204 * v200;
                        v209 = *(uint32_u *)&g_1423e7984;
                        v210 = *(uint32_u *)&g_1423e7988;
                        v211 = insert128(*(uint128_u *)local_108, as_u32(v202 * v206 - v204 * v203), 0, 32);
                        v212 = insert128(v_shuffle32x4(v211, v211, 1, 0, 6, 7), as_u32(v206 * v204 + v202 * v203), 0, 32);
                        v213 = insert128(v_shuffle32x4(v212, v212, 2, 1, 4, 7), as_u32(as_f32(as_u32(v199) ^ 0x80000000) * v205), 0, 32);
                        v214 = v_shuffle32x4(v213, v213, 1, 2, 4, 7);
                        v215 = v_fmul32x4(v_shuffle32x4(v196, v196, 1, 1, 5, 5), v214);
                        local_1b8 = v214;
                        *(uint128_u *)local_108 = v214;
                        local_1c8 = v215;
                        v216 = *(uint128_u *)local_248;
                        v217 = insert128(*(uint128_u *)local_118, as_u32(v206 * v205), 0, 32);
                        v218 = insert128(*(uint128_u *)local_f8, as_u32(v208 * v206 + v203 * v199) ^ 0x80000000, 0, 32);
                        v219 = insert128(*(uint128_u *)local_e8, v207, 0, 32);
                        v220 = local_1b8;
                        v221 = insert128(v_shuffle32x4(v217, v217, 1, 0, 6, 7), as_u32(v205 * v203), 0, 32);
                        v222 = insert128(v_shuffle32x4(v218, v218, 1, 0, 6, 7), as_u32(v206 * v199 - v208 * v203), 0, 32);
                        v223 = insert128(v_shuffle32x4(v219, v219, 1, 0, 6, 7), v209, 0, 32);
                        v224 = insert128(v_shuffle32x4(v221, v221, 2, 1, 4, 7), as_u32(v200), 0, 32);
                        v225 = v_shuffle32x4(v224, v224, 1, 2, 4, 7);
                        v226 = insert128(v_shuffle32x4(v222, v222, 2, 1, 4, 7), as_u32(v205 * v204), 0, 32);
                        v227 = v_shuffle32x4(v226, v226, 1, 2, 4, 7);
                        v228 = insert128(v_shuffle32x4(v223, v223, 2, 1, 4, 7), v210, 0, 32);
                        v229 = v_shuffle32x4(v228, v228, 1, 2, 4, 7);
                        *(uint128_u *)local_118 = v225;
                        *(uint128_u *)local_f8 = v227;
                        *(uint128_u *)local_e8 = v229;
                        v230 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v215, v_fmul32x4(v_shuffle32x4(v196, v196, 0, 0, 4, 4), v225)), v_fmul32x4(v_shuffle32x4(v196, v196, 2, 2, 6, 6), v227)), v_fmul32x4(v_shuffle32x4(v196, v196, 3, 3, 7, 7), v229));
                        v231 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v216, v216, 1, 1, 5, 5), v220), v_fmul32x4(v_shuffle32x4(v216, v216, 0, 0, 4, 4), v225)), v_fmul32x4(v_shuffle32x4(v216, v216, 2, 2, 6, 6), v227)), v_fmul32x4(v_shuffle32x4(v216, v216, 3, 3, 7, 7), v229));
                        v232 = *(uint128_u *)local_238;
                        v233 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v232, v232, 1, 1, 5, 5), v220), v_fmul32x4(v_shuffle32x4(v232, v232, 0, 0, 4, 4), v225)), v_fmul32x4(v_shuffle32x4(v232, v232, 2, 2, 6, 6), v227)), v_fmul32x4(v_shuffle32x4(v232, v232, 3, 3, 7, 7), v229));
                        v234 = *(uint128_u *)local_228;
                        v235 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v234, v234, 1, 1, 5, 5), v220), v_fmul32x4(v_shuffle32x4(v234, v234, 0, 0, 4, 4), v225)), v_fmul32x4(v_shuffle32x4(v234, v234, 2, 2, 6, 6), v227)), v_fmul32x4(v_shuffle32x4(v234, v234, 3, 3, 7, 7), v229));
                        v236 = a1->f0xa8_f32;
                        v237 = v236 * a1->f0xb0_f32;
                        *(uint64_u *)&local_208[12] = 0;
                        v238 = v236 * a1->f0xac_f32;
                        *(uint64_u *)&local_208[24] = 0;
                        v239 = *(uint128_u *)&local_208[16];
                        v240 = v236 * a1->f0xb4_f32;
                        *(uint64_u *)&local_208[4] = 0;
                        v241 = insert128(*(uint128_u *)local_208, as_u32(v238), 0, 32);
                        v242 = insert128(v_shuffle32x4(v239, v239, 1, 0, 6, 7), as_u32(v237), 0, 32);
                        v243 = v_shuffle32x4(v242, v242, 1, 0, 6, 7);
                        *(uint64_u *)local_1e8 = 0;
                        *(uint32_u *)&local_1e8[12] = 0;
                        v244 = *(uint128_u *)local_1e8;
                        v245 = insert128(v_shuffle32x4(v244, v244, 2, 0, 5, 7), as_u32(v240), 0, 32);
                        v246 = v_shuffle32x4(v245, v245, 1, 2, 4, 7);
                        *(uint128_u *)&local_208[16] = v243;
                        v247 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v230, v230, 1, 1, 5, 5), v243), v_fmul32x4(v_shuffle32x4(v230, v230, 0, 0, 4, 4), v241)), v_fmul32x4(v_shuffle32x4(v230, v230, 2, 2, 6, 6), v246)), v_fmul32x4(v_shuffle32x4(v230, v230, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                        *(uint128_u *)local_208 = v241;
                        *(uint128_u *)local_1e8 = v246;
                        v248 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v231, v231, 1, 1, 5, 5), v243), v_fmul32x4(v_shuffle32x4(v231, v231, 0, 0, 4, 4), v241)), v_fmul32x4(v_shuffle32x4(v231, v231, 2, 2, 6, 6), v246)), v_fmul32x4(v_shuffle32x4(v231, v231, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                        v249 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v233, v233, 1, 1, 5, 5), v243), v_fmul32x4(v_shuffle32x4(v233, v233, 0, 0, 4, 4), v241)), v_fmul32x4(v_shuffle32x4(v233, v233, 2, 2, 6, 6), v246)), v_fmul32x4(v_shuffle32x4(v233, v233, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                        v250 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v235, v235, 1, 1, 5, 5), v243), v_fmul32x4(v_shuffle32x4(v235, v235, 0, 0, 4, 4), v241)), v_fmul32x4(v_shuffle32x4(v235, v235, 2, 2, 6, 6), v246)), v_fmul32x4(v_shuffle32x4(v235, v235, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                        v251 = *(ptr_u *)&g_1424ffc98;
                        *(uint32_u *)&local_168[12] = 0x3f800000;
                        v252 = insert128(*(uint128_u *)local_168, *(uint32_u *)local_278, 0, 32);
                        v253 = insert128(v_shuffle32x4(v252, v252, 1, 0, 6, 7), *(uint32_u *)local_2a8, 0, 32);
                        v254 = insert128(v_shuffle32x4(v253, v253, 2, 1, 4, 7), local_338, 0, 32);
                        v255 = v_shuffle32x4(v254, v254, 1, 2, 4, 7);
                        *(uint128_u *)local_168 = v255;
                        local_158 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v247, v247, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v247, v247, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v247, v247, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v247, v247, 3, 3, 7, 7), v255));
                        local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v248, v248, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v248, v248, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v248, v248, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v248, v248, 3, 3, 7, 7), v255));
                        local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v249, v249, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v249, v249, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v249, v249, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v249, v249, 3, 3, 7, 7), v255));
                        local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v250, v250, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v250, v250, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v250, v250, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v250, v250, 3, 3, 7, 7), v255));
                        sub_1406055a0(*(uint64_u *)v111, v251->f0x70_64, a1, &local_158, 0) /* likely */;
                        v95 = local_2e0;
                        v7 = __clobbered_rdx;
                    continue_b85:
                        v3 = local_308;
                        v75 = v95 - 1;
                        local_2e0 = v75;
                    } while (v95 != 1);
                }
            }
            v6 = local_268;
        continue_b87:
            v4 = (void *)a1->f0x2a0_64;
            v256 = local_2b0 + 1;
            v3 = local_308;
            a4 = local_328;
            v2 = local_324;
            local_2b0 = v256;
            v8 = v256;
        } while (v8 < *(uint32_u *)(v4 + (v6 << 3) + 24));
    continue_b89:
        v257 = local_2ac + 1;
        local_2ac = v257;
        v1 = v257;
    } while (v1 < a1->f0x2a8_32);
    return;
}
