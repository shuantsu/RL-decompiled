/* sub_141191820 @ 0x141191820
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\rrarenaallocator.h:410
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions)
 * 6159 bytes, 163 blocks, 1601 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419faca0
 * flags: unproven-table
 * calls:
 *   0x1411918f3 sub_141123470
 *   0x141191977 oo2::normalize_counts_v6
 *   0x1411919c4 (indirect)
 *   0x141191a10 memset (import)
 *   0x141191a55 sub_1411980c0
 *   0x141191bb1 sub_141198090
 *   0x141191c46 (indirect)
 *   0x141191c6e (indirect)
 *   0x141191c88 sub_141124330
 *   0x141191cb0 sub_141123040
 *   0x141191cc3 sub_141198040
 *   0x141191cd9 sub_141197cc0
 *   0x141192465 (indirect)
 *   0x141192480 __security_check_cookie
 *   0x1411924b9 memcpy (import)
 *   0x141192d81 memmove (import)
 *   0x141192d8f memmove (import)
 *   0x141192e20 (indirect)
 *   0x141192e31 sub_141124330
 *   0x141192e4c (indirect)
 *   0x141192e60 sub_141124330
 *   0x141192e84 sub_141123040
 *   0x141192e97 memcpy (import)
 *   0x141192ea6 memmove (import)
 *   0x141192eb4 memcpy (import)
 *   0x141192f60 (indirect)
 *   0x141193020 (indirect)
 * structure: 86 ifs, 2 switches, 10 loops, 22 gotos, 17 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475c8 "oo2::rrScopeArenaAlloc::rrScopeArenaAlloc"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 * globals:
 *   0x141f4a4fc g_141f4a4fc addr
 *   0x141f4cc20 g_141f4cc20 read|addr|indexed 4
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: ? sub_141191820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141191820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141191820_34 * */
    uint64_t f0x10_64; /* struct s_141191820_34 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191820_32) == 44, "");

struct s_141191820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191820_33) == 96, "");

struct s_141191820_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191820_34) == 16, "");

struct s_141197cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141191820_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191820_35) == 16, "");

struct s_141191820_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191820_36) == 16, "");

struct s_141191820_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191820_37) == 16, "");

struct s_141191820_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191820_38) == 16, "");

struct s_141191820_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141191820_39) == 16, "");

// 0x141191820 sub_141191820 (6159 bytes)
__regs_t sub_141191820(void *a1, uint64_t a2, void *a3, int64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm0; // = xmm0 at entry
    void *v1, *v2, *v4, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v22, *v26, *v27, *v28, *v29,
        *v30, *v62, *v69, *v71, *v73, *v75, *v77, *v78, *v80, *v82, *v84, *v86, *v88, *v90, *v92, *v94,
        *v96, *v98, *v101, *v104, *v108, *v111, *v114, *v117, *v120, *v123, *v125, *v127, *v129, *v131,
        *v147, *v168, *v170, *v174, *v178, *v182, *v184, *v187, *v191, *v195, *v202, *v210, *v214, *v215,
        *v219, *v224, *v237, *v240, *v243, *v245, *v249, *v250, *v253, *v257, *v260, *v265, *v274, *v275,
        *v278, *v279, *v282, *v298, *v306, *v312, *v317, *v322;
    struct s_141191820_32 *v3;
    float v5, v31, v145;
    uint64_t v6, v7, v25, v33, v34, v35, v36, v37, v39, v40, v42, v48, v49, v50, v55, v56, v57, v58, v59,
        v60, v61, v66, v100, v105, v106, v107, v134, v143, v146, v148, v149, v150, v151, v153, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v171, v175, v179, v188, v192,
        v196, v201, v205, v209, v220, v226, v229, v230, v231, v232, v235, v239, v244, v248, v256, v263,
        v268, v269, v271, v277, v280, v281, v283, v285, v286, v287, v288, v293, v294, v295, v300, v301,
        v302, v303, v308, v309, v314, v319;
    int64_t v17, v23, v32, v41, v43, v45, v47, v51, v144;
    int32_t v18, v19, v20, v63, v64, v65, v140, v141, v199, v203, v206, v236, v241, v264, v266, v272,
        v273;
    uint32_t v21, v24, v38, v44, v67, v68, v70, v72, v74, v76, v79, v81, v83, v85, v87, v89, v91, v93,
        v95, v97, v99, v102, v103, v109, v112, v115, v118, v121, v124, v126, v128, v130, v132, v133, v135,
        v136, v137, v138, v139, v152, v154, v169, v172, v176, v180, v183, v185, v189, v193, v197, v200,
        v204, v207, v208, v211, v216, v221, v225, v233, v242, v246, v251, v254, v258, v261, v267, v276;
    struct s_141191820_34 *v46, *v52, *v53, *v142, *v289, *v290, *v291, *v292, *v297, *v299, *v305, *v307,
        *v311, *v313, *v316, *v318, *v321, *v323;
    struct s_141197cc0_0 *v54;
    uint16_t v110, v113, v116, v119, v122, v213, v218, v223, v228, v238;
    uint8_t v173, v177, v181, v186, v190, v194, v198, v212, v217, v222, v227, v234, v247, v252, v255,
        v259, v262, v270;
    bool v284;
    struct s_141191820_38 *v296;
    struct s_141191820_39 *v304;
    struct s_141191820_37 *v310;
    struct s_141191820_36 *v315;
    struct s_141191820_35 *v320;
    uint8_t local_7b8[48];
    uint32_t local_788;
    uint32_t local_784;
    uint64_t local_780;
    uint64_t local_778;
    uint64_t local_770;
    uint64_t local_768;
    uint32_t local_760;
    uint8_t local_758[8];
    uint64_t local_750;
    uint8_t local_748[8];
    uint64_t local_740;
    uint64_t local_738;
    uint32_t local_730;
    uint64_t local_728;
    uint64_t local_720;
    uint64_t local_718;
    uint64_t local_710;
    uint64_t local_708;
    uint64_t local_700;
    uint64_t local_6f8;
    uint64_t local_6f0;
    uint64_t local_6e8;
    uint32_t local_6e0;
    uint8_t local_6d8[8];
    uint64_t local_6d0;
    uint64_t local_6c8;
    uint64_t local_6c0;
    uint64_t local_6b8;
    uint64_t local_6b0;
    uint64_t local_6a8;
    uint64_t local_6a0;
    uint64_t local_698;
    uint64_t local_690;
    uint8_t local_688[1024];
    uint8_t local_288[512];
    uint64_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    local_690 = 0xfffffffffffffffe;
    local_58 = xmm6;
    local_68 = xmm7;
    local_78 = xmm8;
    local_88 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_7b8;
    local_718 = (uint64_t)a3;
    local_6d0 = a2;
    local_6b8 = (uint64_t)a1;
    v1 = (void *)a5;
    local_738 = a7;
    v2 = (void *)a8;
    local_6b0 = (uint64_t)v2;
    v3 = (struct s_141191820_32 *)a9;
    local_6c0 = (uint64_t)v3;
    if (a4 < 32) {
        v4 = (void *)0xffffffffffffffff;
        __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
        return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
    }
    v5 = *(float_u *)v2;
    v6 = a4 - 5;
    *(uint64_u *)local_6d8 = v6;
    v7 = v6 + (uint64_t)a3;
    v8 = v1 + ((uint64_t)*(uint8_t *)v7 << 2);
    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    v9 = (void *)(v7 + 1);
    v10 = v1 + ((uint64_t)*(uint8_t *)v9 << 2);
    *(uint32_u *)v10 = *(uint32_u *)v10 - 1;
    v11 = (void *)(v7 + 2);
    v12 = v1 + ((uint64_t)*(uint8_t *)v11 << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
    v13 = (void *)(v7 + 3);
    v14 = v1 + ((uint64_t)*(uint8_t *)v13 << 2);
    *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
    v15 = (void *)(v7 + 4);
    v16 = v1 + ((uint64_t)*(uint8_t *)v15 << 2);
    *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
    v17 = (uint32_t)v6;
    *(uint64_u *)local_748 = v17;
    v18 = (uint32_t)sub_141123470((float)v17) - 2;
    v19 = v18 < 11 ? v18 : 11;
    v20 = v19 > 8 ? v19 : 8;
    local_730 = v20;
    v21 = (uint32_t)1 << ((uint8_t)v20 & 0x1f);
    local_760 = v21;
    v22 = v1 + 1016;
    v23 = 256;
    v24 = 256;
    for (;;) {
        if (*(uint32_u *)(v22 + 4) != 0) break;
        if (*(uint32_u *)v22 != 0) {
            v24 = v24 - 1;
            break;
        }
        if (*(uint32_u *)(v22 - 4) != 0) {
            v24 = v24 - 2;
            break;
        }
        if (*(uint32_u *)(v22 - 8) != 0) {
            v24 = v24 - 3;
            break;
        }
        v23 = v23 - 4;
        v24 = v24 - 4;
        if (v23 <= 0) break;
        v22 = v22 - 16;
    }
    v25 = oo2__normalize_counts_v6(local_688, v21, v1, (uint32_t)v6, v24, /*out xmm0*/ &xmm0);
    *(uint32_u *)local_758 = v25;
    v26 = v1 + ((uint64_t)*(uint8_t *)v7 << 2);
    *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
    v27 = v1 + ((uint64_t)*(uint8_t *)v9 << 2);
    *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
    v28 = v1 + ((uint64_t)*(uint8_t *)v11 << 2);
    *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
    v29 = v1 + ((uint64_t)*(uint8_t *)v13 << 2);
    *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
    v30 = v1 + ((uint64_t)*(uint8_t *)v15 << 2);
    *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
    if ((int32_t)v25 < 2) {
        v4 = (void *)0xffffffffffffffff;
        __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
        return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
    }
    xmm0 = ((fn_t)*(uint64_u *)(local_738 + 88))(v6, (int64_t)(int32_t)v25, (int64_t)(int32_t)local_760) /* likely */;
    v31 = as_f32((uint32_t)xmm0) * as_f32(a6) + 5.0f;
    v32 = f32_to_i64_trunc(v5 - v31);
    local_720 = v32;
    if (v32 < 4) {
        v4 = (void *)0xffffffffffffffff;
        __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
        return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
    }
    v33 = (int32_t)v24;
    memset(local_688 + (v33 << 2), 0, (int64_t)(int32_t)(256 - v24) << 2) /* likely */;
    local_710 = (uint64_t)local_288;
    local_708 = (uint64_t)&local_88;
    local_700 = v20 - 8;
    local_6f8 = 60;
    sub_1411980c0(&local_710, (uint32_t)v20, local_688, v24, *(uint32_u *)local_758, /*out xmm0*/ &xmm0);
    v34 = local_6f8;
    v35 = (int64_t)(63 - v34) >> 3;
    *(uint64_u *)local_710 = bswap64(local_700 << ((uint8_t)(v34 + 1) & 0x3f));
    v36 = local_710 + v35;
    local_710 = v36;
    v37 = local_6f8 + (v35 << 3);
    local_6f8 = v37;
    if ((int64_t)(63 - v37) >= 1) {
        v38 = (uint32_t)(v37 + 1) & 7;
        v39 = local_700;
        if (v38 != 0) {
            v39 = shl64(v39, (uint8_t)v38);
            local_700 = v39;
            v37 = v37 - v38;
            local_6f8 = v37;
        }
        if ((int64_t)(63 - v37) >= 8) {
            do {
                *(uint8_t *)v36 = v39 >> ((55 - (uint8_t)v37) & 0x3f);
                v36 = local_710 + 1;
                local_710 = v36;
                v40 = local_6f8;
                v37 = v40 + 8;
                local_6f8 = v37;
                v39 = local_700 & *(uint32_u *)((void *)&g_141f4a4fc - (v37 << 2));
                local_700 = v39;
            } while ((int64_t)(55 - v40) > 7);
        }
    }
    v41 = 70 - v37;
    v42 = ((int64_t)(((uint32_t)(v41 >> 63) & 7) + (uint64_t)v41) >> 3) - (uint64_t)local_288 + v36;
    local_6c8 = v42;
    if ((int32_t)v24 < 1) {
        v43 = 0;
    } else {
        v36 = (uint64_t)local_688 - (uint64_t)v1;
        v43 = 0;
        do {
            v44 = *(uint32_u *)(v1 + v36);
            if (v44 != 0) {
                v43 = v43 + *(int32_u *)(g_141f4cc20 + ((uint64_t)(v44 << ((uint8_t)(13 - v20) & 0x1f)) << 2)) * (uint64_t)*(uint32_u *)v1;
            }
            v1 = v1 + 4;
            v33 = v33 - 1;
        } while (v33 != 0);
    }
    if ((int64_t)((v43 >> 16) + v42) >= (int64_t)local_720) {
        v4 = (void *)0xffffffffffffffff;
        __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
        return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
    }
    v45 = sub_141198090((uint8_t)v20);
    local_6e8 = v45;
    local_6a8 = (uint64_t)v3;
    local_698 = v45;
    if (v3 == NULL) {
        v46 = (struct s_141191820_34 *)((fn_t)*(uint64_u *)&g_142398520)(v45, 16, v42, v36) /* likely */;
        local_728 = (uint64_t)v46;
        if (v46 == NULL) {
            v47 = v45;
            sub_141124330(v47);
        }
    } else {
        v48 = (uint64_t)(v45 + 15) & 0xfffffffffffffff0;
        local_738 = v48;
        v49 = v3->f0x20_64;
        v50 = (uint32_t)-(int32_t)(v49 != 0) & 0x10;
        v46 = (struct s_141191820_34 *)v3->f0x8_64;
        local_728 = (uint64_t)v46;
        if (v48 + v50 + (uint64_t)v46 > v3->f0x18_64 + v3->f0x0_64) {
            if (v3->f0x28_32 == 0) {
                local_728 = 0;
                v46 = NULL;
            } else {
                v46 = (struct s_141191820_34 *)((fn_t)*(uint64_u *)&g_142398520)(v48, 16, v48, v49) /* likely */;
                local_728 = (uint64_t)v46;
                if (v46 == NULL) {
                    v51 = local_738;
                    sub_141124330(v51);
                }
            }
        } else {
            v52 = (void *)v46 + v48;
            v3->f0x8_64 = (uint64_t)v52;
            if (v49 != 0) {
                v52->f0x0_64 = v48;
                v52->f0x8_64 = 0;
                v3->f0x8_64 = v3->f0x8_64 + v50;
                v52 = (struct s_141191820_34 *)v3->f0x8_64;
            }
            v53 = (struct s_141191820_34 *)v3->f0x10_64;
            v3->f0x10_64 = (uint64_t)v53 <= (uint64_t)v52 ? (uint64_t)v52 : (uint64_t)v53;
        }
    }
    local_6a0 = (uint64_t)v46;
    if (v46 == NULL) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    v54 = (struct s_141197cc0_0 *)sub_141198040(v46, v45, (uint32_t)v20);
    local_6f0 = (uint64_t)v54;
    sub_141197cc0(v54, local_688, v24, /*out xmm0*/ &xmm0);
    v55 = local_760;
    v56 = *(uint8_t *)v7 | v55;
    v57 = *(uint8_t *)v9 | v55;
    v58 = local_718;
    v59 = v6 + v58;
    v60 = *(uint8_t *)(v59 + 2) | v55;
    local_750 = v60;
    v61 = *(uint8_t *)(v59 + 3) | v55;
    local_768 = v61;
    local_780 = *(uint8_t *)(v59 + 4) | v55;
    v62 = (void *)(v58 - 1 + v6);
    local_770 = (uint64_t)v62;
    local_740 = (uint64_t)v62;
    local_784 = 0;
    local_788 = 0;
    v63 = *(uint64_u *)local_748;
    v64 = v63 / 10;
    *(uint32_u *)local_758 = v64;
    v65 = v63 % 10;
    *(uint64_u *)local_748 = (uint32_t)v65;
    v66 = (uint64_t)*(uint32_u *)(((int64_t)v65 << 2) + 5387137072) + 0x140000000;
    switch ((int64_t)v65) {
    case 0:
        v67 = v64;
        v68 = 0;
        goto L_b53;
    case 1:
        v69 = v62;
        v70 = 0;
        goto L_b52;
    case 2:
        v71 = v62;
        v72 = 0;
        goto L_b51;
    case 3:
        v73 = v62;
        v74 = 0;
        goto L_b50;
    case 4:
        v75 = v62;
        v76 = 0;
        goto L_b49;
    case 5:
        v77 = v62;
        goto L_b48;
    case 6:
        v78 = v62;
        v79 = local_788;
        goto L_b47;
    case 7:
        v80 = v62;
        v81 = local_788;
        goto L_b45;
    case 8:
        v82 = v62;
        v83 = local_788;
        break;
    case 9:
        v84 = (void *)v54 + (uint64_t)*(uint8_t *)v62 * 12;
        v85 = (v61 >= *(uint16_u *)(v84 + 24)) + (uint32_t)*(uint16_u *)(v84 + 26);
        v82 = v62 - 1;
        v83 = v85;
        v61 = *(uint16_u *)(*(uint64_u *)(v84 + 16) + (v61 >> ((uint8_t)v85 & 0x3f) << 1));
        break;
    default:
        __indirect_jump(__undef64(), /*rax*/ 0x140000000, /*rcx*/ v66, /*rdx*/ (uint32_t)v64, /*rbx*/ v46, /*rbp*/ &local_6b8, /*rsi*/ v62, /*rdi*/ v6, /*r8*/ v62, /*r9*/ 0, /*r10*/ v60, /*r11*/ v61, /*r12*/ v54, /*r13*/ v3, /*r14*/ v57, /*r15*/ v56);
    }
    v86 = (void *)v54 + (uint64_t)*(uint8_t *)v82 * 12;
    v87 = (v60 >= *(uint16_u *)(v86 + 24)) + (uint32_t)*(uint16_u *)(v86 + 26);
    v80 = v82 - 1;
    v81 = v83 + v87;
    v60 = *(uint16_u *)(*(uint64_u *)(v86 + 16) + (v60 >> ((uint8_t)v87 & 0x3f) << 1));
L_b45:
    v88 = (void *)v54 + (uint64_t)*(uint8_t *)v80 * 12;
    v89 = (v57 >= *(uint16_u *)(v88 + 24)) + (uint32_t)*(uint16_u *)(v88 + 26);
    v78 = v80 - 1;
    v79 = v81 + v89;
    v57 = *(uint16_u *)(*(uint64_u *)(v88 + 16) + (v57 >> ((uint8_t)v89 & 0x3f) << 1));
L_b47:
    v90 = (void *)v54 + (uint64_t)*(uint8_t *)v78 * 12;
    v91 = (v56 >= *(uint16_u *)(v90 + 24)) + (uint32_t)*(uint16_u *)(v90 + 26);
    v56 = *(uint16_u *)(*(uint64_u *)(v90 + 16) + (v56 >> ((uint8_t)v91 & 0x3f) << 1));
    local_788 = v79 + v91;
    v77 = v78 - 1;
L_b48:
    v92 = (void *)v54 + (uint64_t)*(uint8_t *)v77 * 12;
    v93 = (local_780 >= *(uint16_u *)(v92 + 24)) + (uint32_t)*(uint16_u *)(v92 + 26);
    local_780 = local_780 >> ((uint8_t)v93 & 0x3f);
    local_780 = *(uint16_u *)(*(uint64_u *)(v92 + 16) + (local_780 << 1));
    v75 = v77 - 1;
    v76 = v93;
L_b49:
    v94 = (void *)v54 + (uint64_t)*(uint8_t *)v75 * 12;
    v95 = (v61 >= *(uint16_u *)(v94 + 24)) + (uint32_t)*(uint16_u *)(v94 + 26);
    local_768 = *(uint16_u *)(*(uint64_u *)(v94 + 16) + (v61 >> ((uint8_t)v95 & 0x3f) << 1));
    v73 = v75 - 1;
    v74 = v76 + v95;
L_b50:
    v96 = (void *)v54 + (uint64_t)*(uint8_t *)v73 * 12;
    v97 = (v60 >= *(uint16_u *)(v96 + 24)) + (uint32_t)*(uint16_u *)(v96 + 26);
    local_750 = *(uint16_u *)(*(uint64_u *)(v96 + 16) + (v60 >> ((uint8_t)v97 & 0x3f) << 1));
    v71 = v73 - 1;
    v72 = v74 + v97;
L_b51:
    v98 = (void *)v54 + (uint64_t)*(uint8_t *)v71 * 12;
    v99 = (v57 >= *(uint16_u *)(v98 + 24)) + (uint32_t)*(uint16_u *)(v98 + 26);
    v69 = v71 - 1;
    v70 = v72 + v99;
    v57 = *(uint16_u *)(*(uint64_u *)(v98 + 16) + (v57 >> ((uint8_t)v99 & 0x3f) << 1));
L_b52:
    v100 = *(uint8_t *)v69;
    local_740 = (uint64_t)v69 - 1;
    v101 = (void *)v54 + v100 * 12;
    v102 = (v56 >= *(uint16_u *)(v101 + 24)) + (uint32_t)*(uint16_u *)(v101 + 26);
    v56 = *(uint16_u *)(*(uint64_u *)(v101 + 16) + (v56 >> ((uint8_t)v102 & 0x3f) << 1));
    v103 = v70 + v102;
    local_784 = v103;
    v67 = *(uint32_u *)local_758;
    v68 = v103;
L_b53:
    if ((int32_t)v67 >= 1) {
        local_778 = v67;
        v104 = (void *)local_740;
        v105 = local_780;
        v106 = local_768;
        v107 = local_750;
        do {
            v108 = (void *)v54 + (uint64_t)*(uint8_t *)v104 * 12;
            v109 = (v105 >= *(uint16_u *)(v108 + 24)) + (uint32_t)*(uint16_u *)(v108 + 26);
            v110 = *(uint16_u *)(*(uint64_u *)(v108 + 16) + (v105 >> ((uint8_t)v109 & 0x3f) << 1));
            v111 = (void *)v54 + (uint64_t)*(uint8_t *)(v104 - 1) * 12;
            v112 = (v106 >= *(uint16_u *)(v111 + 24)) + (uint32_t)*(uint16_u *)(v111 + 26);
            v113 = *(uint16_u *)(*(uint64_u *)(v111 + 16) + (v106 >> ((uint8_t)v112 & 0x3f) << 1));
            v114 = (void *)v54 + (uint64_t)*(uint8_t *)(v104 - 2) * 12;
            v115 = (v107 >= *(uint16_u *)(v114 + 24)) + (uint32_t)*(uint16_u *)(v114 + 26);
            v116 = *(uint16_u *)(*(uint64_u *)(v114 + 16) + (v107 >> ((uint8_t)v115 & 0x3f) << 1));
            v117 = (void *)v54 + (uint64_t)*(uint8_t *)(v104 - 3) * 12;
            v118 = (v57 >= *(uint16_u *)(v117 + 24)) + (uint32_t)*(uint16_u *)(v117 + 26);
            v119 = *(uint16_u *)(*(uint64_u *)(v117 + 16) + (v57 >> ((uint8_t)v118 & 0x3f) << 1));
            v120 = (void *)v54 + (uint64_t)*(uint8_t *)(v104 - 4) * 12;
            v121 = (v56 >= *(uint16_u *)(v120 + 24)) + (uint32_t)*(uint16_u *)(v120 + 26);
            v122 = *(uint16_u *)(*(uint64_u *)(v120 + 16) + (v56 >> ((uint8_t)v121 & 0x3f) << 1));
            local_788 = local_788 + (v121 + v118 + v115 + v112 + v109);
            v123 = (void *)v54 + (uint64_t)*(uint8_t *)(v104 - 5) * 12;
            v124 = (v110 >= *(uint16_u *)(v123 + 24)) + (uint32_t)*(uint16_u *)(v123 + 26);
            v105 = *(uint16_u *)(*(uint64_u *)(v123 + 16) + ((uint64_t)v110 >> ((uint8_t)v124 & 0x3f) << 1));
            v125 = (void *)v54 + (uint64_t)*(uint8_t *)(v104 - 6) * 12;
            v126 = (v113 >= *(uint16_u *)(v125 + 24)) + (uint32_t)*(uint16_u *)(v125 + 26);
            v106 = *(uint16_u *)(*(uint64_u *)(v125 + 16) + ((uint64_t)v113 >> ((uint8_t)v126 & 0x3f) << 1));
            v127 = (void *)v54 + (uint64_t)*(uint8_t *)(v104 - 7) * 12;
            v128 = (v116 >= *(uint16_u *)(v127 + 24)) + (uint32_t)*(uint16_u *)(v127 + 26);
            v107 = *(uint16_u *)(*(uint64_u *)(v127 + 16) + ((uint64_t)v116 >> ((uint8_t)v128 & 0x3f) << 1));
            v129 = (void *)v54 + (uint64_t)*(uint8_t *)(v104 - 8) * 12;
            v130 = (v119 >= *(uint16_u *)(v129 + 24)) + (uint32_t)*(uint16_u *)(v129 + 26);
            v57 = *(uint16_u *)(*(uint64_u *)(v129 + 16) + ((uint64_t)v119 >> ((uint8_t)v130 & 0x3f) << 1));
            v131 = (void *)v54 + (uint64_t)*(uint8_t *)(v104 - 9) * 12;
            v132 = (v122 >= *(uint16_u *)(v131 + 24)) + (uint32_t)*(uint16_u *)(v131 + 26);
            v56 = *(uint16_u *)(*(uint64_u *)(v131 + 16) + ((uint64_t)v122 >> ((uint8_t)v132 & 0x3f) << 1));
            v133 = local_784 + (v132 + v130 + v128 + v126 + v124);
            local_784 = v133;
            v134 = local_778;
            local_778 = v134 - 1;
            v104 = v104 - 10;
        } while (v134 != 1);
        v68 = v133;
        v46 = (struct s_141191820_34 *)local_728;
        v3 = (struct s_141191820_32 *)local_6c0;
        v6 = *(uint64_u *)local_6d8;
        v62 = (void *)local_770;
    }
    v135 = local_730;
    v136 = v135 * 3;
    *(uint32_u *)local_6d8 = v136;
    v137 = v68 + v136;
    v138 = v135 << 1;
    local_6e0 = v138;
    v139 = local_788 + v138;
    local_784 = v137 & 7;
    v140 = (int32_t)(v137 + 7) / 8;
    local_788 = v139 & 7;
    v141 = v139 + 7;
    v142 = (struct s_141191820_34 *)(uint64_t)((uint32_t)(v141 >> 31) & 7);
    v143 = local_6c8;
    v144 = v141 / 8 + v140 + v143;
    if (v144 < (int64_t)local_720) {
        v145 = (float)v144 + v31;
        if (!(v145 >= v5)) {
            v146 = local_6b8;
            if (v144 + 8 <= (int64_t)(local_6d0 - v146)) {
                memcpy(v146, local_288, v143, v137) /* likely */;
                v147 = (void *)(v146 + v143);
                local_738 = (uint64_t)v147;
                v148 = v6 + local_718;
                v149 = local_760;
                local_768 = *(uint8_t *)v148 | v149;
                local_778 = *(uint8_t *)(v148 + 1) | v149;
                local_780 = *(uint8_t *)(v148 + 2) | v149;
                v150 = *(uint8_t *)(v148 + 3) | v149;
                v151 = *(uint8_t *)(v148 + 4) | v149;
                local_750 = v151;
                v152 = local_784;
                if (v152 == 0) {
                    v153 = 0;
                } else {
                    v153 = 8 - v152;
                }
                v154 = local_788;
                if (v154 == 0) {
                    v155 = 0;
                } else {
                    v155 = 8 - v154;
                }
                v156 = *(int32_u *)local_748;
                v157 = (uint64_t)*(uint32_u *)((v156 << 2) + 0x141193058) + 0x140000000;
                switch (v156) {
                case 0:
                    v158 = 0;
                    v159 = 0;
                    v160 = local_768;
                    goto L_b112;
                case 1:
                    v161 = 0;
                    v158 = 0;
                    goto L_b110;
                case 2:
                    v162 = 0;
                    v158 = 0;
                    goto L_b109;
                case 3:
                    v163 = 0;
                    v158 = 0;
                    goto L_b108;
                case 4:
                    v164 = 0;
                    v158 = 0;
                    goto L_b107;
                case 5:
                    v158 = 0;
                    goto L_b106;
                case 6:
                    v165 = 0;
                    goto L_b105;
                case 7:
                    v166 = 0;
                    goto L_b104;
                case 8:
                    v167 = 0;
                    break;
                case 9:
                    v168 = (void *)v54 + (uint64_t)*(uint8_t *)v62 * 12;
                    v169 = (v150 >= *(uint16_u *)(v168 + 24)) + (uint32_t)*(uint16_u *)(v168 + 26);
                    v62 = v62 - 1;
                    v167 = (((uint32_t)1 << ((uint8_t)v169 & 0x1f)) - 1) & v150;
                    v155 = (uint32_t)v155 + v169;
                    v150 = *(uint16_u *)(*(uint64_u *)(v168 + 16) + (v150 >> ((uint8_t)v169 & 0x3f) << 1));
                    break;
                default:
                    __indirect_jump(__undef64(), /*rax*/ v156, /*rcx*/ v157, /*rdx*/ 0x140000000, /*rbx*/ 0, /*rbp*/ &local_6b8, /*rsi*/ v62, /*rdi*/ v6, /*r8*/ v147, /*r9*/ v151, /*r10*/ v153, /*r11*/ v155, /*r12*/ v54, /*r13*/ v3, /*r14*/ 0, /*r15*/ v150);
                }
                v170 = (void *)v54 + (uint64_t)*(uint8_t *)v62 * 12;
                v171 = local_780;
                v172 = *(uint16_u *)(v170 + 26) + (uint32_t)(v171 >= *(uint16_u *)(v170 + 24));
                v173 = (uint8_t)v172 & 0x3f;
                local_780 = *(uint16_u *)(*(uint64_u *)(v170 + 16) + (lshr64(v171, v173) << 1));
                v62 = v62 - 1;
                v166 = ((((uint32_t)1 << ((uint8_t)v172 & 0x1f)) - 1) & v171) | shl64(v167, v173);
                v155 = (uint32_t)v155 + v172;
            L_b104:
                v174 = (void *)v54 + (uint64_t)*(uint8_t *)v62 * 12;
                v175 = local_778;
                v176 = *(uint16_u *)(v174 + 26) + (uint32_t)(v175 >= *(uint16_u *)(v174 + 24));
                v177 = (uint8_t)v176 & 0x3f;
                local_778 = *(uint16_u *)(*(uint64_u *)(v174 + 16) + (lshr64(v175, v177) << 1));
                v62 = v62 - 1;
                v165 = ((((uint32_t)1 << ((uint8_t)v176 & 0x1f)) - 1) & v175) | shl64(v166, v177);
                v155 = (uint32_t)v155 + v176;
            L_b105:
                v178 = (void *)v54 + (uint64_t)*(uint8_t *)v62 * 12;
                v179 = local_768;
                v180 = *(uint16_u *)(v178 + 26) + (uint32_t)(v179 >= *(uint16_u *)(v178 + 24));
                v181 = (uint8_t)v180 & 0x3f;
                local_768 = *(uint16_u *)(*(uint64_u *)(v178 + 16) + (lshr64(v179, v181) << 1));
                v62 = v62 - 1;
                v151 = local_750;
                v155 = (uint32_t)v155 + v180;
                v158 = ((((uint32_t)1 << ((uint8_t)v180 & 0x1f)) - 1) & v179) | shl64(v165, v181);
            L_b106:
                v182 = (void *)v54 + (uint64_t)*(uint8_t *)v62 * 12;
                v183 = (v151 >= *(uint16_u *)(v182 + 24)) + (uint32_t)*(uint16_u *)(v182 + 26);
                local_750 = *(uint16_u *)(*(uint64_u *)(v182 + 16) + (v151 >> ((uint8_t)v183 & 0x3f) << 1));
                v62 = v62 - 1;
                v164 = (((uint32_t)1 << ((uint8_t)v183 & 0x1f)) - 1) & v151;
                v153 = (uint32_t)v153 + v183;
            L_b107:
                v184 = (void *)v54 + (uint64_t)*(uint8_t *)v62 * 12;
                v185 = *(uint16_u *)(v184 + 26) + (uint32_t)(v150 >= *(uint16_u *)(v184 + 24));
                v186 = (uint8_t)v185 & 0x3f;
                v62 = v62 - 1;
                v163 = ((((uint32_t)1 << ((uint8_t)v185 & 0x1f)) - 1) & v150) | shl64(v164, v186);
                v153 = (uint32_t)v153 + v185;
                v150 = *(uint16_u *)(*(uint64_u *)(v184 + 16) + (lshr64(v150, v186) << 1));
            L_b108:
                v187 = (void *)v54 + (uint64_t)*(uint8_t *)v62 * 12;
                v188 = local_780;
                v189 = *(uint16_u *)(v187 + 26) + (uint32_t)(v188 >= *(uint16_u *)(v187 + 24));
                v190 = (uint8_t)v189 & 0x3f;
                local_780 = *(uint16_u *)(*(uint64_u *)(v187 + 16) + (lshr64(v188, v190) << 1));
                v62 = v62 - 1;
                v162 = ((((uint32_t)1 << ((uint8_t)v189 & 0x1f)) - 1) & v188) | shl64(v163, v190);
                v153 = (uint32_t)v153 + v189;
            L_b109:
                v191 = (void *)v54 + (uint64_t)*(uint8_t *)v62 * 12;
                v192 = local_778;
                v193 = *(uint16_u *)(v191 + 26) + (uint32_t)(v192 >= *(uint16_u *)(v191 + 24));
                v194 = (uint8_t)v193 & 0x3f;
                local_778 = *(uint16_u *)(*(uint64_u *)(v191 + 16) + (lshr64(v192, v194) << 1));
                v62 = v62 - 1;
                v161 = ((((uint32_t)1 << ((uint8_t)v193 & 0x1f)) - 1) & v192) | shl64(v162, v194);
                v153 = (uint32_t)v153 + v193;
            L_b110:
                v195 = (void *)v54 + (uint64_t)*(uint8_t *)v62 * 12;
                v196 = local_768;
                v197 = *(uint16_u *)(v195 + 26) + (uint32_t)(v196 >= *(uint16_u *)(v195 + 24));
                v198 = (uint8_t)v197 & 0x3f;
                v160 = *(uint16_u *)(*(uint64_u *)(v195 + 16) + (lshr64(v196, v198) << 1));
                local_768 = v160;
                v147 = (void *)local_738;
                v153 = (uint32_t)v153 + v197;
                v159 = ((((uint32_t)1 << ((uint8_t)v197 & 0x1f)) - 1) & v196) | shl64(v161, v198);
                v62 = v62 - 1;
                v151 = local_750;
            L_b112:
                *(uint64_u *)v147 = bswap64(v158 << ((uint8_t)(64 - (uint32_t)v155) & 0x3f));
                v199 = (int32_t)v155 >> 3;
                local_740 = v199 + (uint64_t)v147;
                v200 = (uint32_t)v155 - (v199 << 3);
                local_784 = v200;
                v201 = v158 & (((uint32_t)1 << ((uint8_t)v200 & 0x1f)) - 1);
                v202 = (void *)local_6d0;
                *(uint64_u *)(v202 - 8) = v159 << ((uint8_t)(64 - (uint32_t)v153) & 0x3f);
                v203 = (int32_t)v153 >> 3;
                *(ptr_u *)local_748 = v202 - v203;
                v204 = (uint32_t)v153 - (v203 << 3);
                local_788 = v204;
                v205 = v159 & (((uint32_t)1 << ((uint8_t)v204 & 0x1f)) - 1);
                local_718 = v205;
                v206 = *(uint32_u *)local_758;
                if (v206 < 1) {
                    v207 = v200;
                    v208 = v204;
                } else {
                    local_720 = (uint32_t)v206;
                    for (;;) {
                        v209 = *(uint8_t *)v62;
                        local_770 = (uint64_t)v62 - 1;
                        v210 = (void *)v54 + v209 * 12;
                        v211 = *(uint16_u *)(v210 + 26) + (uint32_t)(v151 >= *(uint16_u *)(v210 + 24));
                        v212 = (uint8_t)v211 & 0x3f;
                        v213 = *(uint16_u *)(*(uint64_u *)(v210 + 16) + (lshr64(v151, v212) << 1));
                        v214 = (void *)local_770;
                        v215 = (void *)v54 + (uint64_t)*(uint8_t *)v214 * 12;
                        v216 = *(uint16_u *)(v215 + 26) + (uint32_t)(v150 >= *(uint16_u *)(v215 + 24));
                        v217 = (uint8_t)v216 & 0x3f;
                        v218 = *(uint16_u *)(*(uint64_u *)(v215 + 16) + (lshr64(v150, v217) << 1));
                        v219 = (void *)v54 + (uint64_t)*(uint8_t *)(v214 - 1) * 12;
                        v220 = local_780;
                        v221 = *(uint16_u *)(v219 + 26) + (uint32_t)(v220 >= *(uint16_u *)(v219 + 24));
                        v222 = (uint8_t)v221 & 0x3f;
                        v223 = *(uint16_u *)(*(uint64_u *)(v219 + 16) + (lshr64(v220, v222) << 1));
                        v224 = (void *)v54 + (uint64_t)*(uint8_t *)(v214 - 2) * 12;
                        v225 = *(uint16_u *)(v224 + 26) + (uint32_t)(local_778 >= *(uint16_u *)(v224 + 24));
                        v226 = local_778;
                        v227 = (uint8_t)v225 & 0x3f;
                        local_778 = lshr64(v226, v227);
                        v228 = *(uint16_u *)(*(uint64_u *)(v224 + 16) + (local_778 << 1));
                        v229 = *(uint8_t *)(v214 - 3);
                        local_770 = (uint64_t)v214 - 4;
                        v230 = v229 * 12;
                        v231 = local_6f0 + v230;
                        v232 = local_768;
                        v233 = *(uint16_u *)(v231 + 26) + (uint32_t)(v232 >= *(uint16_u *)(v231 + 24));
                        v234 = (uint8_t)v233 & 0x3f;
                        v235 = shl64(((((uint32_t)1 << ((uint8_t)v225 & 0x1f)) - 1) & v226) | shl64(((((uint32_t)1 << ((uint8_t)v221 & 0x1f)) - 1) & v220) | shl64(((((uint32_t)1 << ((uint8_t)v216 & 0x1f)) - 1) & v150) | shl64(((((uint32_t)1 << ((uint8_t)v211 & 0x1f)) - 1) & v151) | shl64(v201, v212), v217), v222), v227), v234);
                        *(uint64_u *)local_758 = ((((uint32_t)1 << ((uint8_t)v233 & 0x1f)) - 1) & v232) | v235;
                        v236 = local_784 + (v233 + v225 + v221 + v216 + v211);
                        v237 = (void *)local_6f0;
                        v238 = *(uint16_u *)(*(uint64_u *)(v237 + v230 + 16) + (lshr64(v232, v234) << 1));
                        v239 = *(uint64_u *)local_758;
                        v240 = (void *)local_740;
                        *(uint64_u *)v240 = bswap64(v239 << ((uint8_t)(64 - v236) & 0x3f));
                        v241 = v236 >> 3;
                        local_740 = (uint64_t)v240 + v241;
                        v242 = v236 - (v241 << 3);
                        local_784 = v242;
                        *(uint64_u *)local_758 = v239 & (((uint32_t)1 << ((uint8_t)v242 & 0x1f)) - 1);
                        v243 = (void *)local_770;
                        v244 = *(uint8_t *)v243;
                        local_770 = (uint64_t)v243 - 1;
                        v245 = v237 + v244 * 12;
                        v246 = *(uint16_u *)(v245 + 26) + (uint32_t)(v213 >= *(uint16_u *)(v245 + 24));
                        v247 = (uint8_t)v246 & 0x3f;
                        v248 = ((((uint32_t)1 << ((uint8_t)v246 & 0x1f)) - 1) & (uint64_t)v213) | shl64(local_718, v247);
                        local_750 = *(uint16_u *)(*(uint64_u *)(v245 + 16) + (lshr64((uint64_t)v213, v247) << 1));
                        v249 = (void *)local_770;
                        v250 = v237 + (uint64_t)*(uint8_t *)v249 * 12;
                        v251 = *(uint16_u *)(v250 + 26) + (uint32_t)(v218 >= *(uint16_u *)(v250 + 24));
                        v252 = (uint8_t)v251 & 0x3f;
                        local_770 = *(uint16_u *)(*(uint64_u *)(v250 + 16) + (lshr64((uint64_t)v218, v252) << 1));
                        v253 = v237 + (uint64_t)*(uint8_t *)(v249 - 1) * 12;
                        v254 = *(uint16_u *)(v253 + 26) + (uint32_t)(v223 >= *(uint16_u *)(v253 + 24));
                        v255 = (uint8_t)v254 & 0x3f;
                        local_780 = *(uint16_u *)(*(uint64_u *)(v253 + 16) + (lshr64((uint64_t)v223, v255) << 1));
                        v256 = (uint64_t)*(uint8_t *)(v249 - 2) * 12;
                        v257 = v237 + v256;
                        v258 = *(uint16_u *)(v257 + 26) + (uint32_t)(v228 >= *(uint16_u *)(v257 + 24));
                        v259 = (uint8_t)v258 & 0x3f;
                        local_778 = *(uint16_u *)(*(uint64_u *)(local_6f0 + v256 + 16) + (lshr64((uint64_t)v228, v259) << 1));
                        v54 = (struct s_141197cc0_0 *)local_6f0;
                        v260 = (void *)v54 + (uint64_t)*(uint8_t *)(v249 - 3) * 12;
                        v261 = *(uint16_u *)(v260 + 26) + (uint32_t)(v238 >= *(uint16_u *)(v260 + 24));
                        v262 = (uint8_t)v261 & 0x3f;
                        v263 = ((((uint32_t)1 << ((uint8_t)v261 & 0x1f)) - 1) & (uint64_t)v238) | shl64(((((uint32_t)1 << ((uint8_t)v258 & 0x1f)) - 1) & (uint64_t)v228) | shl64(((((uint32_t)1 << ((uint8_t)v254 & 0x1f)) - 1) & (uint64_t)v223) | shl64(((((uint32_t)1 << ((uint8_t)v251 & 0x1f)) - 1) & (uint64_t)v218) | shl64(v248, v252), v255), v259), v262);
                        v264 = local_788 + (v261 + v258 + v254 + v251 + v246);
                        v160 = *(uint16_u *)(*(uint64_u *)(v260 + 16) + (lshr64((uint64_t)v238, v262) << 1));
                        local_768 = v160;
                        v265 = *(ptr_u *)local_748;
                        *(uint64_u *)(v265 - 8) = v263 << ((uint8_t)(64 - v264) & 0x3f);
                        v266 = v264 >> 3;
                        *(ptr_u *)local_748 = v265 - v266;
                        v267 = v264 - (v266 << 3);
                        local_788 = v267;
                        v205 = v263 & (((uint32_t)1 << ((uint8_t)v267 & 0x1f)) - 1);
                        local_718 = v205;
                        v268 = local_720;
                        local_720 = v268 - 1;
                        v201 = *(uint64_u *)local_758;
                        v150 = local_770;
                        if (v268 == 1) break;
                        v62 = v249 - 4;
                        v151 = local_750;
                    }
                    v207 = local_784;
                    v208 = v267;
                    v3 = (struct s_141191820_32 *)local_6c0;
                }
                v269 = local_760 - 1;
                v270 = (uint8_t)local_730 & 0x3f;
                v271 = shl64((v269 & v150) | shl64(v201, v270), v270) | (v269 & local_778);
                v272 = v207 + local_6e0;
                v273 = v208 + *(uint32_u *)local_6d8;
                v274 = *(ptr_u *)local_748;
                *(uint64_u *)(v274 - 8) = (shl64(shl64((v269 & local_750) | shl64(v205, v270), v270) | (v269 & local_780), v270) | (v269 & v160)) << ((uint8_t)(64 - v273) & 0x3f);
                v275 = v274 - (v273 >> 3);
                v276 = 64 - v272;
                v277 = bswap64(v271 << ((uint8_t)v276 & 0x3f));
                v278 = (void *)local_740;
                *(uint64_u *)v278 = v277;
                v279 = v278 + (v272 >> 3);
                v280 = local_6d0 - (uint64_t)v275;
                v281 = local_738;
                v282 = v279 - v281;
                local_6c8 = (uint64_t)v282;
                v283 = v280 + (uint64_t)v279;
                if ((uint64_t)v275 <= v283) {
                    v284 = v3 == NULL;
                    if (v284) {
                        v285 = ((fn_t)*(uint64_u *)&g_142398520)(v280, 16, v276, v277) /* likely */;
                        if (v285 == 0) {
                            sub_141124330(v280);
                        }
                    } else {
                        v286 = (v280 + 15) & 0xfffffffffffffff0;
                        v287 = v3->f0x20_64;
                        v288 = (uint32_t)-(int32_t)(v287 != 0) & 0x10;
                        v285 = v3->f0x8_64;
                        v289 = (struct s_141191820_34 *)(v286 + v285);
                        if ((uint64_t)v289 + v288 > v3->f0x18_64 + v3->f0x0_64) {
                            if (v3->f0x28_32 == 0) {
                                v285 = 0;
                                v282 = (void *)local_6c8;
                            } else {
                                v285 = ((fn_t)*(uint64_u *)&g_142398520)(v286, 16, v287, v277) /* likely */;
                                if (v285 != 0) {
                                    v282 = (void *)local_6c8;
                                } else {
                                    sub_141124330(v286);
                                    v282 = (void *)local_6c8;
                                }
                            }
                        } else {
                            v3->f0x8_64 = (uint64_t)v289;
                            if (v287 == 0) {
                                v290 = (struct s_141191820_34 *)v3->f0x10_64;
                                v3->f0x10_64 = (uint64_t)v290 <= (uint64_t)v289 ? (uint64_t)v289 : (uint64_t)v290;
                                v282 = (void *)local_6c8;
                            } else {
                                v289->f0x0_64 = v286;
                                v289->f0x8_64 = 0;
                                v3->f0x8_64 = v3->f0x8_64 + v288;
                                v291 = (struct s_141191820_34 *)v3->f0x8_64;
                                v292 = (struct s_141191820_34 *)v3->f0x10_64;
                                v3->f0x10_64 = (uint64_t)v292 <= (uint64_t)v291 ? (uint64_t)v291 : (uint64_t)v292;
                                v282 = (void *)local_6c8;
                            }
                        }
                    }
                    if (v285 == 0) {
                        if ((uint32_t)sub_141123040() != 0) {
                            __trap("bp");
                        }
                    }
                    memcpy(v285, v275, v280) /* likely */;
                    memmove(v280 + v281, v281, v282) /* likely */;
                    memcpy(v281, v285, v280, /*out xmm0*/ &xmm0) /* likely */;
                    if (v285 != 0) {
                        if (v284) {
                            ((fn_t)*(uint64_u *)&g_142398528)(v285, /*out xmm0*/ &xmm0) /* likely */;
                        } else {
                            v293 = (v280 + 15) & 0xfffffffffffffff0;
                            v294 = v3->f0x20_64;
                            if (v294 == 0) {
                                v295 = v3->f0x8_64;
                                if (v293 + v285 != v295) {
                                    ((fn_t)*(uint64_u *)&g_142398528)(v285, /*out xmm0*/ &xmm0) /* likely */;
                                } else {
                                    v3->f0x8_64 = v295 - v293;
                                }
                            } else if (v285 < v294) {
                                ((fn_t)*(uint64_u *)&g_142398528)(v285, /*out xmm0*/ &xmm0) /* likely */;
                            } else if (v285 >= v3->f0x18_64 + v3->f0x0_64) {
                                ((fn_t)*(uint64_u *)&g_142398528)(v285, /*out xmm0*/ &xmm0) /* likely */;
                            } else {
                                v296 = (struct s_141191820_38 *)(v293 + v285);
                                v296->f0x8_64 = 1;
                                v297 = (struct s_141191820_34 *)v3->f0x8_64;
                                if ((uint64_t)v296 + 16 == (uint64_t)v297) {
                                    v298 = (void *)v3->f0x20_64;
                                    if (v297 != v298) {
                                        while (v296->f0x8_64 == 1) {
                                            v3->f0x8_64 = v3->f0x8_64 + (0xfffffffffffffff0 - v296->f0x0_64);
                                            v299 = (struct s_141191820_34 *)v3->f0x8_64;
                                            if (v299 == v298) break;
                                            v296 = (void *)v299 - 16;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    memmove(v280 + v281, v281, v282, v277) /* likely */;
                    memmove(v281, v275, v280, /*out xmm0*/ &xmm0) /* likely */;
                }
                v4 = (void *)(v283 - local_6b8);
                *(float_u *)local_6b0 = v145;
                v300 = local_728;
                if (v300 == 0) {
                    __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                    return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
                }
                if (v3 != NULL) {
                    v301 = (local_6e8 + 15) & 0xfffffffffffffff0;
                    v302 = v3->f0x20_64;
                    if (v302 == 0) {
                        v303 = v3->f0x8_64;
                        if (v301 + v300 == v303) {
                            v3->f0x8_64 = v303 - v301;
                            __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                            return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
                        }
                    } else if (v300 >= v302 && v300 < v3->f0x18_64 + v3->f0x0_64) {
                        v304 = (struct s_141191820_39 *)(v301 + v300);
                        v304->f0x8_64 = 1;
                        v305 = (struct s_141191820_34 *)v3->f0x8_64;
                        if ((uint64_t)v304 + 16 != (uint64_t)v305) {
                            __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                            return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
                        }
                        v306 = (void *)v3->f0x20_64;
                        if (v305 == v306) {
                            __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                            return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
                        }
                        do {
                            if (v304->f0x8_64 != 1) {
                                __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                                return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
                            }
                            v3->f0x8_64 = v3->f0x8_64 + (0xfffffffffffffff0 - v304->f0x0_64);
                            v307 = (struct s_141191820_34 *)v3->f0x8_64;
                            v304 = (void *)v307 - 16;
                        } while (v307 != v306);
                        __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                        return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
                    }
                }
                ((fn_t)*(uint64_u *)&g_142398528)(v300, /*out xmm0*/ &xmm0) /* likely */;
                __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
            }
            if (v46 == NULL) {
                v4 = (void *)0xffffffffffffffff;
                __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
            }
            if (v3 == NULL) goto L_b94;
            v308 = (local_6e8 + 15) & 0xfffffffffffffff0;
            v309 = v3->f0x20_64;
            if (v309 != 0) {
                if ((uint64_t)v46 < v309 || (uint64_t)v46 >= v3->f0x18_64 + v3->f0x0_64) goto L_b94;
                v310 = (void *)v46 + v308;
                v310->f0x8_64 = 1;
                v311 = (struct s_141191820_34 *)v3->f0x8_64;
                if ((uint64_t)v310 + 16 != (uint64_t)v311) {
                    v4 = (void *)0xffffffffffffffff;
                    __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                    return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
                }
                v312 = (void *)v3->f0x20_64;
                if (v311 == v312) {
                    v4 = (void *)0xffffffffffffffff;
                    __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                    return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
                }
                do {
                    if (v310->f0x8_64 != 1) {
                        v4 = (void *)0xffffffffffffffff;
                        __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                        return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
                    }
                    v3->f0x8_64 = v3->f0x8_64 + (0xfffffffffffffff0 - v310->f0x0_64);
                    v313 = (struct s_141191820_34 *)v3->f0x8_64;
                    v310 = (void *)v313 - 16;
                } while (v313 != v312);
                v4 = (void *)0xffffffffffffffff;
                __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
            }
        } else {
            if (v46 == NULL) {
                v4 = (void *)0xffffffffffffffff;
                __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
            }
            if (v3 == NULL) goto L_b94;
            v308 = (local_6e8 + 15) & 0xfffffffffffffff0;
            v314 = v3->f0x20_64;
            if (v314 != 0) {
                if ((uint64_t)v46 < v314 || (uint64_t)v46 >= v3->f0x18_64 + v3->f0x0_64) goto L_b94;
                v315 = (void *)v46 + v308;
                v315->f0x8_64 = 1;
                v316 = (struct s_141191820_34 *)v3->f0x8_64;
                if ((uint64_t)v315 + 16 != (uint64_t)v316) {
                    v4 = (void *)0xffffffffffffffff;
                    __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                    return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
                }
                v317 = (void *)v3->f0x20_64;
                if (v316 == v317) {
                    v4 = (void *)0xffffffffffffffff;
                    __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                    return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
                }
                do {
                    if (v315->f0x8_64 != 1) {
                        v4 = (void *)0xffffffffffffffff;
                        __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                        return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
                    }
                    v3->f0x8_64 = v3->f0x8_64 + (0xfffffffffffffff0 - v315->f0x0_64);
                    v318 = (struct s_141191820_34 *)v3->f0x8_64;
                    v315 = (void *)v318 - 16;
                } while (v318 != v317);
                v4 = (void *)0xffffffffffffffff;
                __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
            }
        }
    } else {
        if (v46 == NULL) {
            v4 = (void *)0xffffffffffffffff;
            __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
            return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
        }
        if (v3 == NULL) goto L_b94;
        v308 = (local_6e8 + 15) & 0xfffffffffffffff0;
        v319 = v3->f0x20_64;
        if (v319 != 0) {
            if ((uint64_t)v46 < v319 || (uint64_t)v46 >= v3->f0x18_64 + v3->f0x0_64) goto L_b94;
            v320 = (void *)v46 + v308;
            v320->f0x8_64 = 1;
            v321 = (struct s_141191820_34 *)v3->f0x8_64;
            if ((uint64_t)v320 + 16 != (uint64_t)v321) {
                v4 = (void *)0xffffffffffffffff;
                __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
            }
            v322 = (void *)v3->f0x20_64;
            if (v321 == v322) {
                v4 = (void *)0xffffffffffffffff;
                __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
            }
            do {
                if (v320->f0x8_64 != 1) {
                    v4 = (void *)0xffffffffffffffff;
                    __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
                    return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
                }
                v3->f0x8_64 = v3->f0x8_64 + (0xfffffffffffffff0 - v320->f0x0_64);
                v323 = (struct s_141191820_34 *)v3->f0x8_64;
                v320 = (void *)v323 - 16;
            } while (v323 != v322);
            v4 = (void *)0xffffffffffffffff;
            __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
            return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
        }
    }
    v142 = (struct s_141191820_34 *)v3->f0x8_64;
    if (v308 + (uint64_t)v46 == (uint64_t)v142) {
        v3->f0x8_64 = (uint64_t)v142 - v308;
        v4 = (void *)0xffffffffffffffff;
        __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
        return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
    }
L_b94:
    ((fn_t)*(uint64_u *)&g_142398528)(v46, v142, v139, v137, /*out xmm0*/ &xmm0) /* likely */;
    v4 = (void *)0xffffffffffffffff;
    __security_check_cookie(local_88 ^ (uint64_t)local_7b8) /* likely */;
    return __regs(/*rax*/ (uint64_t)v4, /*xmm0*/ xmm0);
}
