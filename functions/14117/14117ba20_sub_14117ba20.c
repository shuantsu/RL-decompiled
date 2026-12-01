/* sub_14117ba20 @ 0x14117ba20
 * source (likely, from 3 reporter calls): v:\devel\projects\oodle2\core\rrarenaallocator.h:410
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions)
 * 5055 bytes, 212 blocks, 1244 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419faa40, unwind sub_1419faa60, unwind sub_1419faa80
 * calls:
 *   0x14117ba39 __chkstk
 *   0x14117bb46 sub_1411236e0
 *   0x14117bb60 (indirect)
 *   0x14117bb75 sub_141124330
 *   0x14117bba0 sub_141123040
 *   0x14117bc07 sub_14116b0e0
 *   0x14117bc61 sub_1411236e0
 *   0x14117bc80 (indirect)
 *   0x14117bc95 sub_141124330
 *   0x14117bcc0 sub_141123040
 *   0x14117bd40 sub_141179380
 *   0x14117bd62 sub_141178f00
 *   0x14117bf30 sub_14116b2c0
 *   0x14117bf6d sub_14116b2c0
 *   0x14117c093 sub_141178f00
 *   0x14117c104 sub_141195c00
 *   0x14117c1c2 sub_141195c00
 *   0x14117c269 sub_141179380
 *   0x14117c356 sub_1411795c0
 *   0x14117c3d2 sub_141195620
 *   0x14117c402 sub_14116b2b0
 *   0x14117c428 sub_141195620
 *   0x14117c52d sub_14116b2b0
 *   0x14117c794 sub_14116b2b0
 *   0x14117c7c0 sub_141195620
 *   0x14117c877 sub_14116b2b0
 *   0x14117c8a2 sub_141195620
 *   0x14117ca44 sub_1411236e0
 *   0x14117ca60 (indirect)
 *   0x14117ca71 sub_141124330
 *   0x14117ca99 sub_141123040
 *   0x14117cb4b sub_14116e480
 *   0x14117cb94 memcpy (import)
 *   0x14117cc45 (indirect)
 *   0x14117cce5 (indirect)
 *   0x14117cd91 (indirect)
 *   0x14117cda6 __security_check_cookie
 * structure: 122 ifs, 0 switches, 22 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475c8 "oo2::rrScopeArenaAlloc::rrScopeArenaAlloc"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: i64@rax sub_14117ba20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141195620_3; /* likely: accessed elsewhere (types.h) */

struct s_14117ba20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117ba20_32) == 40, "");

struct s_14117ba20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117ba20_33) == 16, "");

struct s_14117ba20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117ba20_34) == 16, "");

struct s_14117ba20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117ba20_35) == 40, "");

struct s_14117ba20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117ba20_36) == 16, "");

// 0x14117ba20 sub_14117ba20 (5055 bytes)
// likely: the result (heuristic)
uint64_t sub_14117ba20(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint64_t a12)
{
    struct s_1411236e0_0 *v1;
    int32_t v2, v3, v4, v5, v6, v7, v10, v11, v15, v21, v24, v27, v49, v52, v54, v55, v62, v68, v69, v71,
        v85, v88, v94, v95, v97, v101, v118, v119, v123, v143, v149, v165, v166, v168, v175, v176, v184,
        v211;
    uint64_t v8, v14, v17, v18, v25, v33, v34, v35, v37, v38, v40, v41, v50, v51, v53, v56, v61, v64,
        v65, v76, v77, v78, v79, v82, v83, v84, v87, v89, v90, v92, v93, v96, v98, v103, v106, v107, v117,
        v122, v129, v132, v136, v138, v139, v140, v141, v142, v147, v148, v150, v152, v160, v162, v163,
        v169, v170, v173, v178, v179, v180, v183, v187, v189, v193, v194, v199, v203, v210, v212, v214,
        v215, v216, v217, v218, v223, v224, v230, v232, v233, v234;
    void *v9, *v19, *v43, *v45, *v57, *v58, *v70, *v74, *v99, *v109, *v111, *v115, *v125, *v131, *v137,
        *v185, *v188, *v191, *v192, *v204, *v205, *v220, *v221, *v222, *v225, *v227, *v228, *v229, *v236,
        *v237, *v238;
    int64_t v12, v22, v28, v29, v30, v31, v32, v36, v39, v72, v80, v81, v102, v104, v105, v114, v120,
        v121, v124, v134, v146, v151, v153, v154, v155, v161, v167, v177, v186, v196, v200, v208, v213;
    uint32_t v13, v16, v20, v23, v26, v46, v47, v48, v59, v60, v63, v66, v67, v86, v91, v100, v112, v113,
        v145, v190, v201, v206;
    uint128_t v42, v44, v73, v75, v108, v110, v133, v135;
    float v116, v126, v127, v128, v144, v156, v157, v158, v159, v164, v171, v172, v181, v182, v207, v209;
    bool v130, v174, v197;
    struct s_14117ba20_32 *v195;
    uint8_t v198;
    struct s_1411236e0_0 *v202;
    struct s_14117ba20_33 *v219;
    struct s_14117ba20_34 *v226;
    struct s_14117ba20_35 *v231;
    struct s_14117ba20_36 *v235;
    uint32_t local_14d8;
    uint32_t local_14d4;
    uint32_t local_14d0;
    uint32_t local_14cc;
    uint64_t local_14c8;
    uint8_t local_14c0[8];
    uint64_t local_14b8;
    uint64_t local_14b0;
    uint64_t local_14a8;
    uint32_t local_14a0;
    uint32_t local_149c;
    uint32_t local_1498;
    uint64_t local_1490;
    uint64_t local_1488;
    uint64_t local_1480;
    uint32_t local_1478;
    uint64_t local_1470;
    uint8_t local_1468[8];
    uint64_t local_1460;
    uint64_t local_1458;
    uint64_t local_1450;
    uint64_t local_1448;
    uint64_t local_1440;
    uint64_t local_1438;
    uint64_t local_1430;
    uint8_t local_1428[16];
    uint8_t local_1418[16];
    uint64_t local_1408;
    uint64_t local_1400;
    uint64_t local_13f8;
    uint64_t local_13f0;
    uint64_t local_13e8;
    uint64_t local_13e0;
    uint64_t local_13d8;
    uint64_t local_13d0;
    uint64_t local_13c8;
    uint64_t local_13c0;
    uint64_t local_13b8;
    uint8_t local_13a0[16];
    uint8_t local_1388[1024];
    uint8_t local_f88[1024];
    uint8_t local_b88[1024];
    uint8_t local_788[256];
    uint8_t local_688[512];
    uint8_t local_488[1008];

    __chkstk();
    local_13b8 = 0xfffffffffffffffe;
    *(uint64_u *)local_1468 = a4;
    local_14c8 = a3;
    local_1400 = a2;
    local_1408 = a1;
    v1 = (struct s_1411236e0_0 *)a6;
    local_1488 = (uint64_t)v1;
    local_1490 = a10;
    local_13f8 = a12;
    v2 = (int32_t)(a4 + 256) / 512;
    v3 = (uint32_t)1 << ((uint8_t)a7 & 0x1f);
    v4 = v3 < 32 ? v3 : 32;
    v5 = a7 == 9 ? 62 : (v4 > 8 ? v4 : 8);
    v6 = v2 < v5 ? v2 : v5;
    v7 = v6 > 3 ? v6 : 3;
    local_149c = v7;
    local_14b8 = v7;
    v8 = (int64_t)v7 << 10;
    local_1448 = v8;
    local_1440 = (uint64_t)v1;
    local_1430 = v8;
    if (v1 == NULL) {
        v9 = (void *)((fn_t)*(uint64_u *)&g_142398520)(v8, 16) /* likely */;
        local_1460 = (uint64_t)v9;
        if (v9 == NULL) {
            sub_141124330(v8);
        }
        local_1438 = (uint64_t)v9;
    } else {
        v9 = (void *)sub_1411236e0(v1, v8, 0);
        local_1460 = (uint64_t)v9;
        local_1438 = (uint64_t)v9;
    }
    if (v9 == NULL) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    local_14b0 = (uint64_t)v9;
    v10 = (int32_t)a4 / v7;
    if (v7 >= 1) {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        do {
            v14 = (uint64_t)&local_1438 + (v12 << 2);
            *(uint32_u *)(v14 + 3504) = v11;
            v15 = v13 != (uint32_t)(v7 - 1) ? (uint32_t)v10 : (uint32_t)a4;
            *(uint32_u *)(v14 + 3248) = v15;
            sub_14116b0e0(v11 + local_14c8, (int64_t)v15, v9 + ((uint64_t)v13 << 10), 256, 0);
            v12 = v12 + 1;
            v11 = v11 + v10;
            a4 = (uint32_t)a4 - v10;
            v13 = v13 + 1;
        } while (v12 < (int64_t)local_14b8);
        local_1448 = local_1430;
        local_1460 = local_1438;
        v1 = (struct s_1411236e0_0 *)local_1488;
    }
    v16 = local_149c;
    v17 = (int32_t)(v16 * 3);
    local_1480 = v17;
    v18 = v17 << 5;
    local_13f0 = v18;
    local_13e8 = (uint64_t)v1;
    local_13d8 = v18;
    if (v1 == NULL) {
        v19 = (void *)((fn_t)*(uint64_u *)&g_142398520)(v18, 16) /* likely */;
        local_1470 = (uint64_t)v19;
        if (v19 == NULL) {
            sub_141124330(v18);
        }
        local_13e0 = (uint64_t)v19;
    } else {
        v19 = (void *)sub_1411236e0(v1, v18, 0);
        local_1470 = (uint64_t)v19;
        local_13e0 = (uint64_t)v19;
    }
    if (v19 == NULL) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    local_14d8 = 64;
    v20 = v16 << 1;
    local_14d0 = v20;
    local_1458 = 0xffffffffffffffff;
    v21 = v16;
    v22 = 64;
    v23 = v20;
    do {
        local_14d4 = 0;
        if (v21 < 1) {
            v24 = 0;
        } else {
            v25 = local_14b8;
            v26 = 0;
            do {
                sub_141179380(v26, v25, v9, local_788, local_688, v19, &local_14d4, local_14c8, (uint32_t)v22, 0);
                v27 = v26 + 1;
                v26 = v27;
            } while ((int32_t)v26 < v21);
            v24 = local_14d4;
            v23 = local_14d0;
        }
        sub_141178f00(v19, v19 + ((int64_t)v24 << 5));
        local_1498 = v23;
        if (v24 < 1) goto continue_b72;
        do {
            *(uint128_u *)local_1428 = *(uint128_u *)v19;
            *(uint128_u *)local_1418 = *(uint128_u *)(v19 + 16);
            v28 = (int64_t)v24 << 5 >> 5;
            if (v28 < 2) {
                v29 = 0;
            } else {
                v30 = 1;
                v31 = 0;
                do {
                    v32 = v30 + 1;
                    if (v32 >= v28) {
                        v29 = v30;
                    } else {
                        v33 = (v30 << 5) + (uint64_t)v19;
                        v29 = *(int32_u *)v33 < *(int32_u *)(v33 + 32) ? v32 : v30;
                    }
                    v34 = (v29 << 5) + (uint64_t)v19;
                    v35 = (v31 << 5) + (uint64_t)v19;
                    *(uint128_u *)v35 = *(uint128_u *)v34;
                    *(uint128_u *)(v35 + 16) = *(uint128_u *)(v34 + 16);
                    v30 = (v29 << 1) + 1;
                    v31 = v29;
                } while (v30 < v28);
            }
            v36 = v28 - 1;
            if (v29 < v36) {
                v37 = (v36 << 5) + (uint64_t)v19;
                v38 = (v29 << 5) + (uint64_t)v19;
                *(uint128_u *)v38 = *(uint128_u *)v37;
                *(uint128_u *)(v38 + 16) = *(uint128_u *)(v37 + 16);
                if (v29 >= 1) {
                    do {
                        v39 = (v29 - 1) >> 1;
                        v40 = (v29 << 5) + (uint64_t)v19;
                        v41 = (v39 << 5) + (uint64_t)v19;
                        if (*(int32_u *)v41 >= *(int32_u *)v40) break;
                        v42 = *(uint128_u *)v41;
                        v43 = (void *)(v41 + 16);
                        v44 = *(uint128_u *)v43;
                        *(uint128_u *)v41 = *(uint128_u *)v40;
                        v45 = (void *)(v40 + 16);
                        *(uint128_u *)v43 = *(uint128_u *)v45;
                        *(uint128_u *)v40 = v42;
                        *(uint128_u *)v45 = v44;
                        v29 = v39;
                    } while (v29 > 0);
                }
            }
            v46 = v24 - 1;
            local_14d4 = v46;
            v47 = *(uint32_u *)&local_1428[8];
            v48 = v47 != 0 ? (uint32_t)1 : 0xffffffff;
            local_1478 = v48;
            v49 = *(uint32_u *)&local_1428[4];
            local_1450 = v49;
            v50 = (uint64_t)&local_1438 + ((int64_t)v49 << 2);
            v51 = v50 + 3504;
            v52 = *(uint32_u *)v51;
            local_14a0 = v52;
            v53 = v50 + 3248;
            v54 = *(uint32_u *)v53;
            if (*(uint64_u *)local_1418 != (uint64_t)(((int64_t)v52 << 32) | v54)) {
                v24 = v46;
                continue;
            }
            v55 = v48 + v49;
            *(uint32_u *)local_14c0 = v55;
            v56 = (uint64_t)&local_1438 + ((int64_t)v55 << 2);
            if (*(uint64_u *)&local_1418[8] != (uint64_t)(((int64_t)*(int32_u *)(v56 + 3504) << 32) | *(int32_u *)(v56 + 3248))) {
                v24 = v46;
                continue;
            }
            v57 = (void *)local_14b0;
            v58 = v57 + ((int64_t)v49 << 10);
            local_14a8 = (uint64_t)v58;
            local_14cc = local_14d8 + v54;
            if (v47 == 0) {
                sub_14116b2c0(v52 - v22 + local_14c8, v22, v57 + (((int64_t)v49 - 1) << 10), v58);
                *(uint32_u *)v53 = local_14cc;
                v59 = local_14d8;
                v60 = v52 - v59;
                local_14a0 = v60;
                *(uint32_u *)v51 = v60;
                v61 = v50 + 3244;
                *(uint32_u *)v61 = *(uint32_u *)v61 - v59;
                v62 = v60;
            } else {
                sub_14116b2c0(v54 + (int64_t)v52 + local_14c8, v22, v57 + (((int64_t)v49 + 1) << 10), v58);
                *(uint32_u *)v53 = local_14cc;
                v63 = local_14d8;
                v64 = v50 + 3508;
                *(uint32_u *)v64 = *(uint32_u *)v64 + v63;
                v65 = v50 + 3252;
                *(uint32_u *)v65 = *(uint32_u *)v65 - v63;
                v62 = v52;
            }
            v66 = local_1498;
            local_1498 = v66 - 1;
            if (v66 == 0) break;
            if (v24 + 3 < (int64_t)local_1480) {
                v67 = v46;
                v68 = v49;
            } else {
                v69 = v24 - 2;
                if (v69 < 0) {
                    v67 = v46;
                    v68 = v49;
                } else {
                    v70 = v19 + ((int64_t)v69 << 5);
                    v71 = v69;
                    v67 = v46;
                    v72 = v69;
                    do {
                        v73 = *(uint128_u *)v70;
                        v74 = v70 + 16;
                        v75 = *(uint128_u *)v74;
                        *(uint128_u *)local_13a0 = v75;
                        v76 = (uint64_t)&local_1438 + ((int64_t)(int32_t)(uint32_t)(v73 >> 32) << 2);
                        if ((uint64_t)v75 != (uint64_t)(((int64_t)*(int32_u *)(v76 + 3504) << 32) | *(int32_u *)(v76 + 3248)) || (v77 = (uint64_t)&local_1438 + ((int64_t)(int32_t)(((uint32_t)v_shuffle8x16(v73, v73, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) != 0 ? (uint32_t)1 : 0xffffffff) + (uint32_t)(v73 >> 32)) << 2), *(uint64_u *)&local_13a0[8] != (uint64_t)(((int64_t)*(int32_u *)(v77 + 3504) << 32) | *(int32_u *)(v77 + 3248)))) {
                            v78 = ((int64_t)v71 << 5) + (uint64_t)v19;
                            *(uint128_u *)v70 = *(uint128_u *)v78;
                            *(uint128_u *)v74 = *(uint128_u *)(v78 + 16);
                            v71 = v71 - 1;
                            v67 = v67 - 1;
                        }
                        v72 = v72 - 1;
                        v70 = v70 - 32;
                    } while (v72 > -1);
                    local_14d4 = v67;
                    v68 = *(uint32_u *)&local_1428[4];
                }
                sub_141178f00(v19, v19 + ((int64_t)(int32_t)v67 << 5));
            }
            v79 = (int32_t)v67;
            if (v68 < 1) {
                v80 = v49;
                v81 = local_14d8;
                v82 = v67;
            } else {
                v83 = (int64_t)v49 - 1;
                v84 = (uint64_t)&local_1438 + (v83 << 2);
                v85 = *(uint32_u *)(v84 + 3248);
                v86 = local_14d8;
                if (v85 < (int32_t)(v86 << 1)) {
                    v80 = v49;
                    v81 = v86;
                    v82 = v79;
                } else {
                    v87 = v62;
                    v88 = local_14cc;
                    v89 = sub_141195c00(v87 - v22 + local_14c8, v86, local_14a8, (uint32_t)v88, (v83 << 10) + local_14b0, (int64_t)v85);
                    v81 = local_14d8;
                    if ((int32_t)v89 > -1) {
                        v82 = v79;
                    } else {
                        v90 = (v79 << 5) + (uint64_t)v19;
                        *(uint32_u *)v90 = -(uint32_t)v89;
                        *(uint32_u *)(v90 + 4) = *(uint32_u *)&local_1428[4];
                        *(uint32_u *)(v90 + 8) = 0;
                        *(uint64_u *)(v90 + 16) = (v87 << 32) | v88;
                        *(uint64_u *)(v90 + 24) = ((int64_t)*(int32_u *)(v84 + 3504) << 32) | v85;
                        v91 = v67 + 1;
                        local_14d4 = v91;
                        v82 = v91;
                    }
                    v80 = local_1450;
                    v62 = local_14a0;
                }
            }
            if (v80 < (int64_t)(local_14b8 - 1)) {
                v92 = v80 + 1;
                v93 = (uint64_t)&local_1438 + (v92 << 2);
                v94 = *(uint32_u *)(v93 + 3248);
                if (v94 >= (int32_t)(v81 << 1)) {
                    v95 = local_14cc;
                    v96 = v62;
                    v97 = (uint32_t)sub_141195c00(v95 + v96 + local_14c8, (uint32_t)v81, local_14a8, (uint32_t)v95, (v92 << 10) + local_14b0, (int64_t)v94);
                    if (v97 <= -1) {
                        v98 = ((int64_t)(int32_t)v82 << 5) + (uint64_t)v19;
                        *(uint32_u *)v98 = -v97;
                        *(uint32_u *)(v98 + 4) = *(uint32_u *)&local_1428[4];
                        *(uint32_u *)(v98 + 8) = 1;
                        v99 = (void *)(v98 + 16);
                        *(uint64_u *)v99 = (v96 << 32) | v95;
                        *(uint64_u *)(v98 + 24) = ((int64_t)*(int32_u *)(v93 + 3504) << 32) | v94;
                        *(uint128_u *)v98 = *(uint128_u *)v98;
                        *(uint128_u *)v99 = *(uint128_u *)v99;
                        local_14d4 = v82 + 1;
                    }
                }
            }
            v100 = local_14d8;
            sub_141179380(*(uint32_u *)local_14c0, local_14b8, local_14b0, local_788, local_688, v19, &local_14d4, local_14c8, v100, local_1478);
            v101 = local_14d4;
            if ((int32_t)v67 >= v101) {
                v24 = v101;
                v22 = v100;
                continue;
            }
            v102 = (v79 << 5) - 32;
            v103 = v101 - v67;
            do {
                v102 = v102 + 32;
                v104 = v102 >> 5;
                if (v104 < 1) goto continue_b69;
                do {
                    v105 = (v104 - 1) >> 1;
                    v106 = (v104 << 5) + (uint64_t)v19;
                    v107 = (v105 << 5) + (uint64_t)v19;
                    if (*(int32_u *)v107 >= *(int32_u *)v106) break;
                    v108 = *(uint128_u *)v107;
                    v109 = (void *)(v107 + 16);
                    v110 = *(uint128_u *)v109;
                    *(uint128_u *)v107 = *(uint128_u *)v106;
                    v111 = (void *)(v106 + 16);
                    *(uint128_u *)v109 = *(uint128_u *)v111;
                    *(uint128_u *)v106 = v108;
                    *(uint128_u *)v111 = v110;
                    v104 = v105;
                } while (v104 > 0);
            continue_b69:
                v103 = v103 - 1;
            } while (v103 != 0);
            v24 = v101;
            v22 = v100;
        } while (v24 > 0);
        v22 = local_14d8;
        v21 = local_149c;
        v9 = (void *)local_14b0;
        v23 = local_14d0;
    continue_b72:
        v112 = (uint32_t)v22 >> 2;
        local_14d8 = v112;
        v22 = v112;
    } while (v112 > 15);
    sub_1411795c0(local_14c8, *(int32_u *)local_1468 + local_14c8, v9, local_788, local_688, v21);
    v113 = a9;
    v114 = local_14b8;
    if (v114 >= 1) {
        *(uint64_u *)local_14c0 = 0xfffffffffffffffc;
        local_14a8 = v114;
        v115 = (void *)local_14b0;
        v116 = 0.0f;
        v117 = 0;
        v118 = 0;
        v119 = 0xffffffff;
        v120 = 0;
        v121 = 0xffffffffffffffff;
        do {
            v122 = (uint64_t)&local_1438 + v117;
            v123 = *(uint32_u *)(v122 + 3248);
            if (v123 == 0) {
                v124 = v114;
                goto continue_b82;
            }
            v125 = v115 + ((int64_t)v118 << 10);
            local_1480 = (uint64_t)v125;
            v126 = as_f32((uint32_t)sub_141195620(v125, (int64_t)v123, v113, local_1490));
            *(float_u *)(v122 + 3760) = v126;
            if (v119 >= 0) {
                sub_141187d20(local_1388, local_1480, v115 + ((int64_t)v119 << 10));
                v127 = as_f32((uint32_t)sub_141195620(local_1388, (int64_t)(int32_t)(*(uint32_u *)((void *)&local_1438 + *(uint64_u *)local_14c0 + 3248) + v123), v113, local_1490));
                v128 = v126 + *(float_u *)((void *)&local_1438 + *(uint64_u *)local_14c0 + 3760) - v127;
                if (v128 > 0.0f) {
                    v129 = (uint64_t)&local_1438 + (v120 << 4);
                    *(float_u *)(v129 + 4016) = v128;
                    *(float_u *)(v129 + 4020) = v127;
                    *(uint32_u *)(v129 + 4024) = v119;
                    *(uint32_u *)(v129 + 4028) = v118;
                    v130 = !(v128 > v116);
                    if (!v130) {
                        v116 = v128;
                    }
                    v121 = v130 ? v121 : v120;
                    v120 = v120 + 1;
                }
            }
            *(uint64_u *)local_14c0 = v117;
            v124 = local_14a8;
            v119 = v118;
        continue_b82:
            v114 = v124 - 1;
            local_14a8 = v114;
            v117 = v117 + 4;
            v118 = v118 + 1;
        } while (v124 != 1);
        v19 = (void *)local_1470;
        if (v120 >= 1) {
            v131 = (void *)local_14b0;
            do {
                v132 = (uint64_t)&local_1438 + (v121 << 4) + 4016;
                v133 = *(uint128_u *)v132;
                *(uint128_u *)v132 = *(uint128_u *)((void *)&local_1438 + (v120 << 4) + 4000);
                v134 = v120 - 1;
                v135 = v_shuffle8x16(v133, v133, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v136 = (int32_t)v135;
                *(uint64_u *)local_14c0 = v136;
                v137 = v131 + (v136 << 10);
                local_14a8 = (uint64_t)v137;
                v138 = (int32_t)(uint32_t)(v135 >> 32);
                sub_141187d20(v137, v137, v131 + (v138 << 10));
                v139 = (uint64_t)&local_1438 + (v138 << 2);
                v140 = v139 + 3248;
                v141 = (uint64_t)&local_1438 + (v136 << 2);
                v142 = v141 + 3248;
                *(uint32_u *)v142 = *(uint32_u *)v142 + *(uint32_u *)v140;
                *(uint32_u *)(v141 + 3760) = v_shuffle32x4(v133, v133, 1, 1, 5, 5);
                *(uint32_u *)(v139 + 3504) = 0;
                *(uint32_u *)v140 = 0;
                *(uint32_u *)(v139 + 3760) = 0;
                v143 = v120 - 2;
                if (v143 < 0) {
                    v144 = 0.0f;
                    v121 = 0xffffffffffffffff;
                } else {
                    if ((int32_t)v134 < 4) {
                        v145 = v143;
                        v146 = v143;
                        v144 = 0.0f;
                        v121 = 0xffffffffffffffff;
                    } else {
                        v147 = (uint32_t)(v143 + 1);
                        v148 = v147 >> 2;
                        v149 = (uint32_t)v143 + ((uint64_t)-(uint32_t)(v147 >> 2) << 2);
                        local_1480 = v143 + (-v148 << 2);
                        v150 = (uint64_t)&local_1438 + ((int64_t)v143 << 4) + 4000;
                        v144 = 0.0f;
                        v151 = v143;
                        v152 = (uint64_t)&local_1438 + (v134 << 4) + 4000;
                        v121 = 0xffffffffffffffff;
                        v153 = v143 - 1;
                        v154 = v143 - 2;
                        v155 = v143 - 3;
                        do {
                            if (*(uint32_u *)(v150 + 28) == (uint32_t)v135 || *(uint32_u *)(v150 + 24) == (uint32_t)(v135 >> 32)) {
                                *(uint128_u *)(v150 + 16) = *(uint128_u *)v152;
                                v134 = v134 - 1;
                                v152 = v152 - 16;
                                v121 = v121 != v134 ? v121 : v151;
                            } else {
                                v156 = *(float_u *)(v150 + 16);
                                if (v156 > v144) {
                                    v144 = v156;
                                    v121 = v151;
                                }
                            }
                            if (*(uint32_u *)(v150 + 12) == (uint32_t)v135 || *(uint32_u *)(v150 + 8) == (uint32_t)(v135 >> 32)) {
                                *(uint128_u *)v150 = *(uint128_u *)v152;
                                v134 = v134 - 1;
                                v152 = v152 - 16;
                                v121 = v121 == v134 ? v153 : v121;
                            } else {
                                v157 = *(float_u *)v150;
                                if (v157 > v144) {
                                    v144 = v157;
                                    v121 = v153;
                                }
                            }
                            if (*(uint32_u *)(v150 - 4) == (uint32_t)v135 || *(uint32_u *)(v150 - 8) == (uint32_t)(v135 >> 32)) {
                                *(uint128_u *)(v150 - 16) = *(uint128_u *)v152;
                                v134 = v134 - 1;
                                v152 = v152 - 16;
                                v121 = v121 == v134 ? v154 : v121;
                            } else {
                                v158 = *(float_u *)(v150 - 16);
                                if (v158 > v144) {
                                    v144 = v158;
                                    v121 = v154;
                                }
                            }
                            if (*(uint32_u *)(v150 - 20) == (uint32_t)v135 || *(uint32_u *)(v150 - 24) == (uint32_t)(v135 >> 32)) {
                                *(uint128_u *)(v150 - 32) = *(uint128_u *)v152;
                                v134 = v134 - 1;
                                v152 = v152 - 16;
                                v121 = v121 == v134 ? v155 : v121;
                            } else {
                                v159 = *(float_u *)(v150 - 32);
                                if (v159 > v144) {
                                    v144 = v159;
                                    v121 = v155;
                                }
                            }
                            v150 = v150 - 64;
                            v151 = v151 - 4;
                            v153 = v153 - 4;
                            v154 = v154 - 4;
                            v155 = v155 - 4;
                            v148 = v148 - 1;
                        } while (v148 != 0);
                        if (v149 < 0) goto L_b119;
                        v145 = v149;
                        v146 = local_1480;
                    }
                    v160 = (uint64_t)local_488 + (v146 << 4);
                    v161 = v145;
                    v162 = (uint64_t)&local_1438 + (v134 << 4) + 4000;
                    v163 = v134 - 1;
                    do {
                        if (*(uint32_u *)(v160 + 12) == (uint32_t)v135 || *(uint32_u *)(v160 + 8) == (uint32_t)(v135 >> 32)) {
                            *(uint128_u *)v160 = *(uint128_u *)v162;
                            v162 = v162 - 16;
                            v121 = (uint64_t)v121 != v163 ? v121 : v161;
                            v163 = v163 - 1;
                            v134 = v134 - 1;
                        } else {
                            v164 = *(float_u *)v160;
                            if (v164 > v144) {
                                v144 = v164;
                                v121 = v161;
                            }
                        }
                        v165 = v145 - 1;
                        v160 = v160 - 16;
                        v161 = v161 - 1;
                        v145 = v165;
                    } while ((int32_t)v145 > -1);
                }
            L_b119:
                v166 = (uint64_t)v135 - 1;
                if (v166 >= 0) {
                    v167 = v166;
                    v168 = v166;
                    while (*(uint32_u *)((void *)&local_1438 + (v167 << 2) + 3248) == 0) {
                        v168 = v168 - 1;
                        v167 = v167 - 1;
                        if (v167 <= -1) break;
                    }
                    if (v168 >= 0) {
                        v169 = v168;
                        sub_141187d20(local_f88, local_14a8, v131 + (v169 << 10));
                        v170 = (uint64_t)&local_1438 + (v169 << 2);
                        v171 = as_f32((uint32_t)sub_141195620(local_f88, (int64_t)(int32_t)(*(uint32_u *)(v170 + 3248) + *(uint32_u *)((void *)&local_1438 + (*(uint64_u *)local_14c0 << 2) + 3248)), v113, local_1490));
                        v172 = *(float_u *)(v170 + 3760) + *(float_u *)((void *)&local_1438 + (*(uint64_u *)local_14c0 << 2) + 3760) - v171;
                        if (v172 > 0.0f) {
                            v173 = (uint64_t)&local_1438 + (v134 << 4);
                            *(float_u *)(v173 + 4016) = v172;
                            *(float_u *)(v173 + 4020) = v171;
                            *(uint32_u *)(v173 + 4024) = v168;
                            *(uint32_u *)(v173 + 4028) = v135;
                            v174 = !(v172 > v144);
                            if (!v174) {
                                v144 = v172;
                            }
                            v121 = v174 ? v121 : v134;
                            v134 = v134 + 1;
                        }
                    }
                }
                v175 = ((uint64_t)v135 >> 32) + 1;
                v114 = local_14b8;
                if (v175 >= v114) {
                    v176 = v175;
                } else {
                    v177 = v175;
                    v176 = v175;
                    while (*(uint32_u *)((void *)&local_1438 + (v177 << 2) + 3248) == 0) {
                        v176 = v176 + 1;
                        v177 = v177 + 1;
                        if (v177 >= v114) break;
                    }
                }
                if (v176 >= (int32_t)local_149c) {
                    v120 = v134;
                    continue;
                }
                v178 = v176;
                sub_141187d20(local_b88, local_14a8, v131 + (v178 << 10));
                v179 = (uint64_t)&local_1438 + (v178 << 2);
                v180 = (uint64_t)&local_1438 + (*(uint64_u *)local_14c0 << 2);
                v181 = as_f32((uint32_t)sub_141195620(local_b88, (int64_t)(int32_t)(*(uint32_u *)(v179 + 3248) + *(uint32_u *)(v180 + 3248)), v113, local_1490));
                v182 = *(float_u *)(v179 + 3760) + *(float_u *)(v180 + 3760) - v181;
                v114 = local_14b8;
                if (!(v182 > 0.0f)) {
                    v120 = v134;
                } else {
                    v183 = (uint64_t)&local_1438 + (v134 << 4);
                    *(float_u *)(v183 + 4016) = v182;
                    *(float_u *)(v183 + 4020) = v181;
                    *(uint32_u *)(v183 + 4024) = v135;
                    *(uint32_u *)(v183 + 4028) = v176;
                    v120 = v134 + 1;
                    v121 = v182 > v144 ? v134 : v121;
                }
            } while (v120 > 0);
            v19 = (void *)local_1470;
            goto L_b139;
        }
        v114 = local_14b8;
    }
    if (v114 < 1) {
        v184 = 0;
    } else {
    L_b139:
        v185 = (void *)local_14b0;
        v186 = 0;
        v187 = 0;
        v188 = v185;
        v184 = 0;
        do {
            v189 = (uint64_t)&local_1438 + (v186 << 2);
            v190 = *(uint32_u *)(v189 + 3248);
            if (v190 == 0) goto continue_b146;
            if ((uint64_t)v186 != v187) {
                v191 = v188;
                v192 = v185;
                v193 = 8;
                do {
                    *(uint128_u *)v192 = *(uint128_u *)v191;
                    *(uint128_u *)(v192 + 16) = *(uint128_u *)(v191 + 16);
                    *(uint128_u *)(v192 + 32) = *(uint128_u *)(v191 + 32);
                    *(uint128_u *)(v192 + 48) = *(uint128_u *)(v191 + 48);
                    *(uint128_u *)(v192 + 64) = *(uint128_u *)(v191 + 64);
                    *(uint128_u *)(v192 + 80) = *(uint128_u *)(v191 + 80);
                    *(uint128_u *)(v192 + 96) = *(uint128_u *)(v191 + 96);
                    *(uint128_u *)(v192 + 112) = *(uint128_u *)(v191 + 112);
                    v191 = v191 + 128;
                    v192 = v192 + 128;
                    v193 = v193 - 1;
                } while (v193 != 0);
                v194 = (uint64_t)&local_1438 + (v187 << 2);
                *(uint32_u *)(v194 + 3248) = v190;
                *(uint32_u *)(v194 + 3504) = *(uint32_u *)(v189 + 3504);
            }
            v187 = v187 + 1;
            v185 = v185 + 1024;
            v184 = v184 + 1;
        continue_b146:
            v186 = v186 + 1;
            v188 = v188 + 1024;
        } while (v186 < v114);
        if (v184 == 1) {
            v195 = (struct s_14117ba20_32 *)local_1488;
            goto L_b183;
        }
    }
    v196 = v184;
    v197 = v184 < 1;
    if (v197) {
        v198 = 0;
    } else {
        v199 = 0;
        v200 = 0;
        do {
            v201 = *(uint32_u *)((void *)&local_1438 + (v200 << 2) + 3248) == 0 ? (uint32_t)v199 : (uint32_t)(v199 + 1);
            v200 = v200 + 1;
            v199 = v201;
        } while (v200 < v196);
        if (v201 == 1) {
            v195 = (struct s_14117ba20_32 *)local_1488;
            goto L_b183;
        }
        v198 = v201;
    }
    v202 = (struct s_1411236e0_0 *)local_1488;
    local_13d0 = (uint64_t)v202;
    v203 = (int32_t)*(uint64_u *)local_1468;
    local_13c0 = v203;
    if (v202 == NULL) {
        v204 = (void *)((fn_t)*(uint64_u *)&g_142398520)(v203, 16) /* likely */;
        if (v204 == NULL) {
            sub_141124330(v203);
        }
        local_13c8 = (uint64_t)v204;
    } else {
        v204 = (void *)sub_1411236e0(v202, v203, 0);
        local_13c8 = (uint64_t)v204;
    }
    if (v204 == NULL) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    *(uint8_t *)v204 = v198;
    v205 = v204 + 1;
    v206 = a8 & 0xffffffef;
    if (v197) {
        v207 = 6.0f;
    } else {
        v208 = 0;
        v209 = 6.0f;
        do {
            v210 = (uint64_t)&local_1438 + (v208 << 2);
            v211 = *(uint32_u *)(v210 + 3248);
            if (v211 == 0) goto continue_b166;
            v212 = *(int32_u *)(v210 + 3504) + local_14c8;
            local_14d0 = 0x4e800000;
            v213 = sub_14116e480(v205, v204 + v203, v212, (int64_t)v211, v206, v113, local_1490, &local_14d0, 0x53800000, local_1488, a7, 0) /* likely */;
            if (v213 < 0) {
                local_1458 = 0xffffffffffffffff;
                goto L_b171;
            }
            v205 = v205 + v213;
            v209 = v209 + as_f32(local_14d0);
        continue_b166:
            v208 = v208 + 1;
        } while (v208 < v196);
        v207 = v209;
    }
    if (v207 >= as_f32(a11)) {
        local_1458 = 0xffffffffffffffff;
    } else {
        v214 = (uint64_t)v205 - (uint64_t)v204;
        v215 = local_1408;
        if (v215 + v214 > local_1400) {
            local_1458 = 0xffffffffffffffff;
        } else {
            *(float_u *)local_13f8 = v207;
            memcpy(v215, v204, v214) /* likely */;
            local_1458 = v214;
        }
    }
L_b171:
    v195 = (struct s_14117ba20_32 *)local_1488;
    if (v195 == NULL) {
        ((fn_t)*(uint64_u *)&g_142398528)(v204) /* likely */;
    } else {
        v216 = (uint64_t)((int64_t)(int32_t)*(uint64_u *)local_1468 + 15) & 0xfffffffffffffff0;
        v217 = v195->f0x20_64;
        if (v217 == 0) {
            v218 = v195->f0x8_64;
            if (v216 + (uint64_t)v204 != v218) {
                ((fn_t)*(uint64_u *)&g_142398528)(v204) /* likely */;
            } else {
                v195->f0x8_64 = v218 - v216;
            }
        } else if ((uint64_t)v204 < v217) {
            ((fn_t)*(uint64_u *)&g_142398528)(v204) /* likely */;
        } else if ((uint64_t)v204 >= v195->f0x18_64 + v195->f0x0_64) {
            ((fn_t)*(uint64_u *)&g_142398528)(v204) /* likely */;
        } else {
            v219 = v204 + v216;
            v219->f0x8_64 = 1;
            v220 = (void *)v195->f0x8_64;
            if ((uint64_t)v219 + 16 == (uint64_t)v220) {
                v221 = (void *)v195->f0x20_64;
                if (v220 != v221) {
                    while (v219->f0x8_64 == 1) {
                        v195->f0x8_64 = v195->f0x8_64 + (0xfffffffffffffff0 - v219->f0x0_64);
                        v222 = (void *)v195->f0x8_64;
                        if (v222 == v221) break;
                        v219 = v222 - 16;
                    }
                }
            }
        }
    }
L_b183:
    if (v19 != NULL) {
        if (v195 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v19) /* likely */;
        } else {
            v223 = (local_13f0 + 15) & 0xfffffffffffffff0;
            v224 = v195->f0x20_64;
            if (v224 == 0) {
                v225 = (void *)v195->f0x8_64;
                if ((uint64_t)v19 + v223 != (uint64_t)v225) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v19) /* likely */;
                } else {
                    v195->f0x8_64 = (uint64_t)v225 - v223;
                }
            } else if ((uint64_t)v19 < v224) {
                ((fn_t)*(uint64_u *)&g_142398528)(v19) /* likely */;
            } else if ((uint64_t)v19 >= v195->f0x18_64 + v195->f0x0_64) {
                ((fn_t)*(uint64_u *)&g_142398528)(v19) /* likely */;
            } else {
                v226 = v19 + v223;
                v226->f0x8_64 = 1;
                v227 = (void *)v195->f0x8_64;
                if ((uint64_t)v226 + 16 == (uint64_t)v227) {
                    v228 = (void *)v195->f0x20_64;
                    if (v227 != v228) {
                        do {
                            if (v226->f0x8_64 != 1) goto L_b197;
                            v195->f0x8_64 = v195->f0x8_64 + (0xfffffffffffffff0 - v226->f0x0_64);
                            v229 = (void *)v195->f0x8_64;
                            v226 = v229 - 16;
                        } while (v229 != v228);
                    }
                }
            }
        }
    }
L_b197:
    v230 = local_1460;
    if (v230 == 0) {
        return local_1458;
    }
    v231 = (struct s_14117ba20_35 *)local_1440;
    if (v231 == NULL) {
        v232 = 1;
        ((fn_t)*(uint64_u *)&g_142398528)(v230, v232, v230, v231) /* likely */;
        return local_1458;
    }
    v233 = (local_1448 + 15) & 0xfffffffffffffff0;
    v234 = v231->f0x20_64;
    if (v234 != 0) {
        if (v230 < v234 || v230 >= v231->f0x18_64 + v231->f0x0_64) {
            v232 = 1;
            ((fn_t)*(uint64_u *)&g_142398528)(v230, v232, v230, v231) /* likely */;
            return local_1458;
        }
        v235 = (struct s_14117ba20_36 *)(v233 + v230);
        v235->f0x8_64 = 1;
        v236 = (void *)v231->f0x8_64;
        if ((uint64_t)v235 + 16 != (uint64_t)v236) {
            return local_1458;
        }
        v237 = (void *)v231->f0x20_64;
        if (v236 == v237) {
            return local_1458;
        }
        do {
            if (v235->f0x8_64 != 1) {
                return local_1458;
            }
            v231->f0x8_64 = v231->f0x8_64 + (0xfffffffffffffff0 - v235->f0x0_64);
            v238 = (void *)v231->f0x8_64;
            v235 = v238 - 16;
        } while (v238 != v237);
        return local_1458;
    }
    v232 = v231->f0x8_64;
    if (v230 + v233 == v232) {
        v231->f0x8_64 = v232 - v233;
        return local_1458;
    }
    ((fn_t)*(uint64_u *)&g_142398528)(v230, v232, v230, v231) /* likely */;
    return local_1458;
}
