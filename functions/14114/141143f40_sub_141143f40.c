/* sub_141143f40 @ 0x141143f40
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\rrarenaallocator.h:410
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions)
 * 7000 bytes, 222 blocks, 1652 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa540, unwind sub_1419fa560
 * calls:
 *   0x141144071 sub_14112e4a0
 *   0x141144137 sub_1411236e0
 *   0x141144154 (indirect)
 *   0x141144169 sub_141124330
 *   0x141144194 sub_141123040
 *   0x1411442e6 memmove (import)
 *   0x141144320 memmove (import)
 *   0x141144360 sub_14116b0e0
 *   0x141144380 sub_14116b0e0
 *   0x141144425 sub_1411749e0
 *   0x1411444a2 sub_14117aea0
 *   0x1411444d7 (indirect)
 *   0x141144580 sub_1411207a0
 *   0x14114458a sub_141123260
 *   0x1411445b1 (indirect)
 *   0x1411445b3 sub_141123240
 *   0x141144627 sub_14113e200
 *   0x141144679 sub_14116d9c0
 *   0x141144747 memcpy (import)
 *   0x1411447c2 sub_14116b300
 *   0x1411447d2 sub_141171e00
 *   0x1411447e9 sub_14116b300
 *   0x141144800 sub_141171e00
 *   0x141144822 (indirect)
 *   0x14114485a sub_14116b300
 *   0x14114486e sub_141171e00
 *   0x141144885 sub_14116b300
 *   0x141144899 sub_141171e00
 *   0x1411448d8 sub_14116b300
 *   0x1411448e8 sub_141171e00
 *   0x141144938 sub_14116b300
 *   0x141144948 sub_141171e00
 *   0x141144998 sub_14116b300
 *   0x1411449a8 sub_141171e00
 *   0x1411449d2 (indirect)
 *   0x1411449eb (indirect)
 *   0x141144a04 (indirect)
 *   0x141144a20 (indirect)
 *   0x141144a38 (indirect)
 *   0x141144ae6 sub_14116b300
 *   0x141144c80 sub_14117cde0
 *   0x141144cc6 sub_14116b300
 *   0x141144e97 sub_14116b300
 *   0x141145038 sub_14116b300
 *   0x1411451ac sub_14117cde0
 *   0x1411451c1 (indirect)
 *   0x141145353 (indirect)
 *   0x1411453c0 sub_14116db40
 *   0x141145432 sub_14113e200
 *   0x141145488 sub_14116db40
 *   0x141145500 sub_14113e200
 *   0x141145512 sub_14116e700
 *   0x1411455a6 sub_1411236e0
 *   0x1411455c0 (indirect)
 *   0x1411455d1 sub_141124330
 *   0x141145600 sub_141123040
 *   0x141145793 sub_14116b0e0
 *   0x141145801 sub_14117cde0
 *   0x141145816 (indirect)
 *   0x141145888 sub_14116d9c0
 *   0x1411458b2 sub_14116b0e0
 *   0x1411458f3 sub_1411237a0
 *   0x141145900 (indirect)
 *   0x141145936 sub_1411237a0
 *   0x141145960 sub_1411237a0
 *   0x14114596a (indirect)
 *   0x1411459ab sub_141175260
 *   0x1411459e0 (indirect)
 *   0x141145a29 (indirect)
 *   0x141145a40 __security_check_cookie
 * structure: 116 ifs, 0 switches, 31 loops, 10 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475c8 "oo2::rrScopeArenaAlloc::rrScopeArenaAlloc"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 *   0x141f47a68 "OODLE ERROR : newLZ chunk needs too much scratch for decoder..."
 *   0x141f48108 "v:\\devel\\projects\\oodle2\\core\\newlzhc.cpp"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_141143f40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48 (unused), i64 a9@stack+0x50, i32 a10@stack+0x58, i64 a11@stack+0x60, i32 a12@stack+0x68, i64 a13@stack+0x70, i32 a14@stack+0x78)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 84 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141143f40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411236e0_0 * */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143f40_0) == 80, "");

struct s_141143f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143f40_32) == 76, "");

struct s_141143f40_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143f40_33) == 24, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14116db40_0; /* likely: accessed elsewhere (types.h) */

struct s_141143f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52232];
    uint32_t f0xcc08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143f40_34) == 52236, "");

struct s_141143f40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143f40_35) == 56, "");

struct s_141143f40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143f40_36) == 80, "");

struct s_141143f40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143f40_37) == 160, "");

struct s_141143f40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143f40_38) == 160, "");

struct s_141143f40_39 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143f40_39) == 1, "");

struct s_141143f40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143f40_40) == 168, "");

struct s_141143f40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[50180];
    uint8_t f0xc404_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143f40_41) == 50181, "");

struct s_141143f40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143f40_42) == 152, "");

// 0x141143f40 sub_141143f40 (7000 bytes)
// likely: the result (heuristic)
uint64_t sub_141143f40(struct s_141143f40_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint64_t a12, uint32_t a13, uint64_t a14, uint32_t a15)
{
    uint64_t v1, v5, v13, v16, v17, v18, v19, v27, v31, v44, v46, v47, v48, v65, v66, v73, v75, v77, v79,
        v81, v83, v88, v91, v95, v96, v99, v100, v104, v105, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v128, v130, v133, v137, v139, v141, v142, v143, v144, v145, v148, v149, v151, v153,
        v162, v163, v164, v165, v166, v168, v169, v170, v171, v172, v173, v175, v177, v180, v184, v186,
        v188, v189, v190, v191, v192, v193, v195, v196, v197, v198, v199, v200, v202, v206, v211, v213,
        v220, v222, v223, v224, v226, v229, v231, v232, v234, v238, v239, v240, v243, v251, v252, v253,
        v254, v255, v256, v257, v258, v259, v260, v262, v265, v273, v276, v278, v279, v283, v294, v295;
    struct s_141143f40_32 *v2;
    struct s_141143f40_33 *v3;
    float v4, v71, v86, v87, v92, v101, v107, v108, v109, v110, v112, v113, v114, v115, v116, v117, v246,
        v247, v285;
    int32_t v6, v10, v12, v14, v15, v25, v32, v40, v41, v63, v127, v135, v150, v156, v174, v182, v201,
        v208, v225, v227, v235, v250, v266, v268, v270;
    struct s_1411236e0_0 *v7;
    int64_t v8, v11, v50, v55, v59, v61, v64, v67, v68, v69, v70, v94, v98, v103, v136, v157, v167, v183,
        v194, v209, v219, v236, v263, v281, v284, v287, v288, v291, v292;
    void *v9, *v20, *v21, *v22, *v23, *v24, *v26, *v29, *v45, *v49, *v51, *v56, *v72, *v74, *v76, *v78,
        *v80, *v90, *v93, *v97, *v102, *v131, *v134, *v138, *v140, *v146, *v147, *v154, *v158, *v160,
        *v178, *v181, *v185, *v187, *v204, *v207, *v210, *v212, *v216, *v217, *v221, *v228, *v230, *v233,
        *v237, *v241, *v242, *v244, *v248, *v261, *v267, *v269, *v274, *v275, *v277, *v280, *v290;
    uint32_t v28, v30, v33, v36, v37, v38, v39, v82, v84, v89, v129, v132, v152, v155, v159, v161, v176,
        v179, v203, v205, v215, v218, v264, v271;
    uint8_t v34, v35, v272;
    bool v42, v43, v52;
    struct s_1411236e0_0 *v53;
    struct s_14116db40_0 *v54;
    struct s_141143f40_34 *v57;
    struct s_141143f40_35 *v58;
    struct s_14116db40_0 *v60;
    uint128_t v62, v85, v111, v214, v286, v293;
    struct s_141143f40_37 *v106;
    struct s_141143f40_38 *v245;
    struct s_141143f40_39 *v249;
    struct s_141143f40_40 *v282;
    struct s_141143f40_41 *v289;
    uint64_t local_9f8;
    uint8_t local_9f0[8];
    uint8_t local_9e8[8];
    uint64_t local_9e0;
    uint64_t local_9d8;
    uint64_t local_9d0;
    uint8_t local_9c8[8];
    uint32_t local_988;
    uint32_t local_984;
    uint32_t local_980;
    uint64_t local_978;
    uint64_t local_970;
    uint64_t local_968;
    uint32_t local_960;
    uint64_t local_958;
    uint64_t local_950;
    uint64_t local_948;
    uint64_t local_940;
    uint32_t local_938;
    uint8_t local_930[8];
    uint64_t local_928;
    uint64_t local_920;
    uint32_t local_918;
    uint64_t local_910;
    uint32_t local_908;
    uint64_t local_900;
    uint64_t local_8f8;
    uint32_t local_8f0;
    uint8_t local_8e8[8];
    uint64_t local_8e0;
    uint64_t local_8d8;
    uint64_t local_8d0;
    uint64_t local_8c8;
    uint64_t local_8c0;
    uint64_t local_8b8;
    uint64_t local_8b0;
    uint64_t local_8a8;
    uint64_t local_8a0;
    uint64_t local_898;
    uint64_t local_890;
    uint64_t local_888;
    uint64_t local_880;
    uint64_t local_878;
    uint64_t local_870;
    uint64_t local_868;
    uint64_t local_860;
    uint64_t local_858;
    uint64_t local_850;
    uint64_t local_848;
    uint64_t local_840;
    uint64_t local_838;
    uint64_t local_830;
    uint64_t local_828;
    uint64_t local_820;
    uint64_t local_818;
    uint64_t local_810;
    uint64_t local_808;
    uint64_t local_800;
    uint64_t local_7f8;
    uint64_t local_7f0;
    uint64_t local_7e8;
    uint64_t local_7d8;
    uint64_t local_7d0;
    uint64_t local_7c8;
    uint64_t local_7c0;
    uint64_t local_7b8;
    uint64_t local_7b0;
    uint64_t local_7a8;
    uint64_t local_7a0;
    uint64_t local_798;
    uint64_t local_790;
    uint64_t local_788;
    uint64_t local_780;
    uint8_t local_778[128];
    uint8_t local_6f8[128];
    uint8_t local_678[128];
    uint8_t local_5f8[128];
    uint8_t local_578[128];
    uint8_t local_4f8[4];
    uint8_t local_4f4[4];
    uint8_t local_4f0[4];
    uint8_t local_4ec[1012];

    local_860 = 0xfffffffffffffffe;
    local_940 = a4;
    local_8c8 = (uint64_t)a3;
    local_888 = (uint64_t)a2;
    v1 = a5;
    local_8d0 = v1;
    local_890 = a7;
    local_958 = a8;
    v2 = (struct s_141143f40_32 *)a10;
    local_8d8 = (uint64_t)v2;
    v3 = (struct s_141143f40_33 *)a12;
    *(ptr_u *)local_930 = v3;
    local_970 = a14;
    v4 = v2->f0x44_f32;
    local_980 = v2->f0x48_32;
    local_984 = v2->f0x4_32;
    local_950 = v2->f0x8_64;
    *(uint32_u *)a2 = 0x4e800000;
    local_900 = *(uint32_u *)a3;
    v5 = v3->f0x10_64;
    *(uint64_u *)local_8e8 = v5;
    v6 = a6;
    v7 = (struct s_1411236e0_0 *)a1->f0x0_64;
    local_920 = (uint64_t)v7;
    v8 = (v6 >> 4) + 256 + v6;
    local_8b8 = v8;
    sub_14112e4a0((void *)a1 + 72, v8, v7);
    local_968 = a1->f0x48_64;
    v9 = (void *)local_890;
    local_928 = (uint64_t)v9;
    v10 = a13;
    local_910 = v10;
    if (v10 >= 1) {
        v11 = 0;
        do {
            *(uint8_t *)v9 = *(uint8_t *)(v1 + v11);
            v9 = v9 + 1;
            v11 = v11 + 1;
        } while (v11 < v10);
        local_928 = (uint64_t)v9;
    }
    local_8f0 = 0x4e800000;
    local_918 = 0x4e800000;
    local_938 = 0;
    v12 = v6 / 3;
    v13 = (int32_t)((int32_t)v5 >= v12 ? (uint32_t)v12 : (uint32_t)v5);
    v14 = v5 << 1;
    v15 = v6 / 5;
    v16 = v14 >= v15 ? v15 : v14;
    v17 = v16 + v13;
    v18 = v17 + ((v17 + 4) << 2);
    local_880 = v18;
    local_878 = (uint64_t)v7;
    local_868 = v18;
    if (v7 == NULL) {
        v19 = ((fn_t)*(uint64_u *)&g_142398520)(v18, 16, (int64_t)v10, 0) /* likely */;
        local_8e0 = v19;
        if (v19 == 0) {
            sub_141124330(v18);
        }
        local_870 = v19;
    } else {
        v19 = sub_1411236e0(v7, v18, 0);
        local_8e0 = v19;
        local_870 = v19;
    }
    if (v19 == 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    local_908 = 0;
    v20 = (void *)(v13 + v19);
    local_8b0 = (uint64_t)v20;
    v21 = v20 + v16;
    local_948 = (uint64_t)v21;
    v22 = (void *)(((uint64_t)v21 + 3) & 0xfffffffffffffffc);
    local_898 = (uint64_t)v22;
    v23 = v22 + (v13 << 2);
    local_8a0 = (uint64_t)v23;
    v24 = v23 + (v16 << 2);
    local_978 = (uint64_t)v24;
    v25 = *(uint32_u *)local_8e8;
    if (v25 < 1) {
        v26 = v21;
        v27 = 0;
    } else {
        local_8f8 = v25;
        v28 = a15;
        v27 = 0;
        v29 = (void *)local_8e0;
        v30 = 0;
        do {
            v31 = v27 + v3->f0x0_64;
            v32 = *(uint32_u *)(v31 + 12);
            if (v32 >= 1) {
                *(uint32_u *)v22 = v32;
                if (v28 != 1) {
                    if (v32 > 8388359) {
                        v33 = v32 + -8322816;
                        v34 = v32 == 8322816 ? (uint64_t)v33 : (uint64_t)(31 - clz32(v33));
                        v35 = v34 | 0xf0;
                    } else {
                        v36 = v32 + 248;
                        v37 = (uint32_t)(v32 == -248 ? (uint64_t)v36 : (uint64_t)(31 - clz32(v36))) - 8;
                        v35 = ((uint8_t)v37 << 4) | (uint8_t)(v36 & 0xf);
                    }
                    *(uint8_t *)v29 = v35;
                }
                v22 = v22 + 4;
                v29 = v29 + 1;
                v30 = v30 + 1;
            }
            v38 = *(uint32_u *)(v31 + 4);
            v39 = *(uint32_u *)(v31 + 8);
            v40 = v39 - 9;
            v41 = v38 - 3;
            if (v41 >= 0) {
                v42 = v41 < 255;
                *(uint8_t *)v20 = v42 ? (uint32_t)(uint8_t)v41 : 255;
                v20 = v20 + 1;
                if (!v42) {
                    *(uint32_u *)v23 = v38 - 258;
                    v23 = v23 + 4;
                }
            }
            if (v40 < 0) goto continue_b27;
            v21 = v21 - 1;
            v43 = v40 < 255;
            *(uint8_t *)v21 = v43 ? (uint32_t)(uint8_t)v40 : 255;
            if (!v43) {
                v24 = v24 - 4;
                *(uint32_u *)v24 = v39 - 264;
            }
        continue_b27:
            v27 = v27 + 16;
            v44 = local_8f8;
            local_8f8 = v44 - 1;
        } while (v44 != 1);
        local_938 = v30;
        v26 = v21;
        v1 = local_8d0;
        a3 = (void *)local_8c8;
        v21 = (void *)local_948;
    }
    v45 = v20 - local_8b0;
    local_8c8 = (uint64_t)v45;
    v46 = (uint64_t)v21 - (uint64_t)v26;
    local_948 = v46;
    memmove(v20, v26, v46, v27) /* likely */;
    local_8f8 = local_948 + (uint64_t)v45;
    v47 = (int64_t)((uint64_t)v23 - local_8a0) >> 2;
    v48 = (int64_t)(local_978 - (uint64_t)v24) >> 2;
    local_978 = v48;
    memmove(v23, v24, v48 << 2) /* likely */;
    local_8d0 = local_978 + v47;
    v49 = (void *)local_970;
    v50 = local_8c8;
    v51 = (void *)local_8b0;
    v52 = v49 == NULL;
    if (!v52) {
        sub_14116b0e0(v51, v50, v49 + 0xc808, 256, 0);
        sub_14116b0e0(v20, local_948, v49 + 0xc408, 256, 0);
    }
    v53 = (struct s_1411236e0_0 *)local_920;
    v54 = (struct s_14116db40_0 *)local_928;
    v55 = sub_1411749e0(v54, local_958, local_8e0, local_898, local_938, local_980, v4, local_950, &local_8f0, 0x53800000, a15, 1, &local_908, v53, local_984, v52 ? 0 : (uint64_t)v49 + 0xcc0c, v52 ? 0 : (uint64_t)v49 + 0xd00c);
    if (v55 > -1) {
        v56 = (void *)v54 + v55;
        v57 = (struct s_141143f40_34 *)local_970;
        if (v57 != NULL) {
            v57->f0xcc08_32 = local_908;
        }
        v58 = (struct s_141143f40_35 *)local_950;
        v59 = sub_14117aea0(v56, local_958, v51, local_8f8, local_980, v4, v58, &local_918, v53, local_984, 0, v50);
        if (v59 > -1) {
            v60 = v56 + v59;
            local_928 = (uint64_t)v60;
            v61 = local_8f8;
            v62 = ((fn_t)v58->f0x30_64)(v61, local_8d0) /* likely */;
            local_918 = as_u32(as_f32(local_918) + as_f32((uint32_t)v62) * v4);
            v63 = local_938;
            v64 = (int32_t)*(uint64_u *)local_8e8;
            v65 = local_900;
            v66 = v64 + (v63 << 2) + ((v61 + 8) << 2) + v65;
            v67 = v63 <= v61 ? v61 : (int64_t)v63;
            if (v67 <= (int64_t)((int64_t)v65 <= v64 ? (uint64_t)v64 : v65)) {
                v67 = (int64_t)v65 > v64 ? v65 : (uint64_t)v64;
            }
            v68 = (int64_t)(v63 << 1) + 49152 + v66 + v61 + v67;
            v69 = (int32_t)a6;
            local_978 = v69;
            v70 = v69 + v66;
            if ((v68 > v70 ? v68 : v70) + 4096 <= (int64_t)sub_1411207a0(*(uint32_u *)local_8d8, v69)) {
                local_988 = 0x4e800000;
                v71 = (float)(int64_t)v65 + 3.0f;
                local_948 = 0xffffffffffffffff;
                if (v65 > 31) {
                    v72 = a3 + 1028;
                    v73 = (uint64_t)local_4f4 - (uint64_t)a3;
                    v74 = v72;
                    v75 = 64;
                    do {
                        *(uint32_u *)(local_4f8 - (uint64_t)a3 + (uint64_t)v74 - 1028) = *(uint32_u *)(v74 + 1024) + *(uint32_u *)v74;
                        *(uint32_u *)(v74 + v73 - 1028) = *(uint32_u *)(v74 + 1028) + *(uint32_u *)(v74 + 4);
                        *(uint32_u *)(local_4f0 - (uint64_t)a3 + (uint64_t)v74 - 1028) = *(uint32_u *)(v74 + 1032) + *(uint32_u *)(v74 + 8);
                        *(uint32_u *)(local_4ec - (uint64_t)a3 + (uint64_t)v74 - 1028) = *(uint32_u *)(v74 + 1036) + *(uint32_u *)(v74 + 12);
                        v74 = v74 + 16;
                        v75 = v75 - 1;
                    } while (v75 != 0);
                    v76 = (void *)local_970;
                    if (v76 != NULL) {
                        if (a3 != v76) {
                            memcpy(v76, a3, 0x9c04, v73) /* likely */;
                        }
                        v77 = (uint64_t)local_4f8;
                        v78 = v76 + 0x9c04;
                        v79 = 8;
                        do {
                            *(uint128_u *)v78 = *(uint128_u *)v77;
                            *(uint128_u *)(v78 + 16) = *(uint128_u *)(v77 + 16);
                            *(uint128_u *)(v78 + 32) = *(uint128_u *)(v77 + 32);
                            *(uint128_u *)(v78 + 48) = *(uint128_u *)(v77 + 48);
                            *(uint128_u *)(v78 + 64) = *(uint128_u *)(v77 + 64);
                            *(uint128_u *)(v78 + 80) = *(uint128_u *)(v77 + 80);
                            *(uint128_u *)(v78 + 96) = *(uint128_u *)(v77 + 96);
                            *(uint128_u *)(v78 + 112) = *(uint128_u *)(v77 + 112);
                            v77 = v77 + 128;
                            v78 = v78 + 128;
                            v79 = v79 - 1;
                        } while (v79 != 0);
                    }
                    v80 = a3 + 4;
                    local_8d8 = (uint64_t)v80;
                    v81 = sub_1411883c0(v80, 256);
                    v82 = (uint32_t)(sub_141171e00(v80, 256, (uint32_t)v81) + 7) >> 3;
                    v83 = sub_1411883c0(local_4f8, 256);
                    v84 = (uint32_t)(sub_141171e00(local_4f8, 256, (uint32_t)v83) + 7) >> 3;
                    v85 = ((fn_t)*(uint64_u *)(local_950 + 72))(0, 128, 20, 6.0f) /* likely */;
                    v86 = as_f32((uint32_t)v85) * v4;
                    v87 = (float)(int64_t)(uint64_t)v82 + v86;
                    v88 = sub_1411883c0(v72, 256);
                    v89 = (uint32_t)(sub_141171e00(v72, 256, (uint32_t)v88) + 7) >> 3;
                    v90 = a3 + 2052;
                    v91 = sub_1411883c0(v90, 256);
                    v92 = v86 + v86 + (float)(int64_t)(uint64_t)((((uint32_t)sub_141171e00(v90, 256, (uint32_t)v91) + 7) >> 3) + v89);
                    v93 = a3 + 0x4c04;
                    v94 = 0;
                    v95 = 4;
                    do {
                        v96 = sub_1411883c0(v93, 256);
                        v94 = (uint32_t)v94 + (((uint32_t)sub_141171e00(v93, 256, (uint32_t)v96) + 7) >> 3);
                        v93 = v93 + 1024;
                        v95 = v95 - 1;
                    } while (v95 != 0);
                    v97 = a3 + 0x5c04;
                    v98 = 0;
                    v99 = 16;
                    do {
                        v100 = sub_1411883c0(v97, 256);
                        v98 = (uint32_t)v98 + (((uint32_t)sub_141171e00(v97, 256, (uint32_t)v100) + 7) >> 3);
                        v97 = v97 + 1024;
                        v99 = v99 - 1;
                    } while (v99 != 0);
                    v101 = v86 * 16.0f;
                    v102 = a3 + 3076;
                    v103 = 0;
                    v104 = 16;
                    do {
                        v105 = sub_1411883c0(v102, 256);
                        v103 = (uint32_t)v103 + (((uint32_t)sub_141171e00(v102, 256, (uint32_t)v105) + 7) >> 3);
                        v102 = v102 + 1024;
                        v104 = v104 - 1;
                    } while (v104 != 0);
                    v106 = (struct s_141143f40_37 *)local_950;
                    v107 = (float)(int64_t)(uint64_t)v84 + v86 + as_f32((uint32_t)((fn_t)v106->f0x98_64)(v65, 0) /* likely */) * v4;
                    v108 = v92 + as_f32((uint32_t)((fn_t)v106->f0x98_64)(v65, 2) /* likely */) * v4;
                    v109 = v86 * 4.0f + (float)v94 + as_f32((uint32_t)((fn_t)v106->f0x98_64)(v65, 3) /* likely */) * v4;
                    v110 = (float)v98 + v101 + as_f32((uint32_t)((fn_t)v106->f0x98_64)(v65, 5) /* likely */) * v4;
                    v111 = ((fn_t)v106->f0x98_64)(v65, 4) /* likely */;
                    v112 = as_f32((uint32_t)v111) * v4 + ((float)v103 + v101);
                    v113 = f32_min_x86(v108, v109);
                    v114 = f32_min_x86(v110, v112);
                    if (v114 > v113) {
                        v115 = v113;
                    } else {
                        v115 = v114;
                    }
                    if (a15 != 1) {
                        v116 = v110;
                        v117 = f32_min_x86(v87, v107);
                    } else {
                        v115 = v112;
                        v109 = 1073741800.0f;
                        v116 = 1073741800.0f;
                        v108 = 1073741800.0f;
                        v117 = v87;
                        v107 = 1073741800.0f;
                    }
                    if (v71 > v115) {
                        if (f32_unordered(v115, v112) || f32_lessgreater(v115, v112)) {
                            if (!f32_unordered(v115, v109) && !f32_lessgreater(v115, v109)) {
                                v118 = 0;
                                v119 = (uint64_t)&local_7f8;
                                v120 = 4;
                                do {
                                    *(uint64_u *)v119 = (uint32_t)sub_1411883c0(a3 + ((v118 << 10) + 0x4c04), 256);
                                    v118 = v118 + 1;
                                    v119 = v119 + 8;
                                    v120 = v120 - 1;
                                } while (v120 != 0);
                                *(uint32_u *)local_940 = 3;
                                v121 = local_968;
                                local_7d8 = v121;
                                local_858 = v121;
                                v122 = v121 + local_7f8;
                                local_7d0 = v122;
                                local_850 = v122;
                                v123 = v122 + local_7f0;
                                local_7c8 = v123;
                                local_848 = v123;
                                v124 = v123 + local_7e8;
                                local_7c0 = v124;
                                local_840 = v124;
                                v125 = local_910;
                                v3 = *(ptr_u *)local_930;
                                if ((int32_t)v3->f0x10_32 >= 1) {
                                    v126 = 0;
                                    v127 = 0;
                                    do {
                                        v128 = v126 + v3->f0x0_64;
                                        v129 = *(uint32_u *)(v128 + 4);
                                        if (v129 == 0) goto continue_141144da6;
                                        v130 = *(int32_u *)v128;
                                        v131 = (void *)(v125 + v1);
                                        v132 = v129;
                                        do {
                                            v133 = (uint64_t)&local_908 + ((uint64_t)((uint32_t)((uint64_t)v131 - v1) & 3) << 3) + 176;
                                            v134 = *(ptr_u *)v133;
                                            *(uint8_t *)v134 = *(uint8_t *)v131 - *(uint8_t *)(v131 - v130);
                                            *(ptr_u *)v133 = v134 + 1;
                                            v131 = v131 + 1;
                                            v132 = v132 - 1;
                                        } while (v132 != 0);
                                    continue_141144da6:
                                        v125 = v125 + (int32_t)(*(uint32_u *)(v128 + 8) + v129);
                                        v135 = v127 + 1;
                                        v126 = v126 + 16;
                                        v127 = v135;
                                    } while (v127 < (int32_t)v3->f0x10_32);
                                }
                                v136 = local_978 - v125;
                                if (v136 >= 1) {
                                    v137 = (int32_t)a11;
                                    if ((uint32_t)v136 != 0) {
                                        v138 = (void *)(v125 + v1);
                                        for (;;) {
                                            v139 = (uint64_t)&local_908 + ((uint64_t)((uint32_t)((uint64_t)v138 - v1) & 3) << 3) + 176;
                                            v140 = *(ptr_u *)v139;
                                            *(uint8_t *)v140 = *(uint8_t *)v138 - *(uint8_t *)(v138 - v137);
                                            *(ptr_u *)v139 = v140 + 1;
                                            if ((uint32_t)v136 != 1) {
                                                v138 = v138 + 1;
                                                v136 = (uint32_t)v136 - 1;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                                *(uint32_u *)local_9c8 = local_984;
                                local_9d0 = local_920;
                                local_9d8 = (uint64_t)&local_988;
                                v106 = (struct s_141143f40_37 *)local_950;
                                local_9e0 = (uint64_t)v106;
                                *(float_u *)local_9e8 = v4;
                                *(uint32_u *)local_9f0 = local_980;
                                local_9f8 = 4;
                                v141 = (uint64_t)&local_7d8;
                                v142 = (uint64_t)&local_7f8;
                                v143 = sub_14117cde0(local_928, local_958, v141, v142, local_9f8, *(uint64_u *)local_9f0, *(uint64_u *)local_9e8, local_9e0, local_9d8, local_9d0, *(uint64_u *)local_9c8);
                                v65 = local_900;
                                local_948 = v143;
                                goto L_b134;
                            }
                            if (f32_unordered(v115, v116) || f32_lessgreater(v115, v116)) {
                                if (f32_unordered(v115, v108) || f32_lessgreater(v115, v108)) goto L_b134;
                                v144 = (uint32_t)sub_1411883c0(v72, 256);
                                *(uint32_u *)local_940 = 2;
                                v145 = v65 - v144;
                                local_8c8 = v145;
                                local_8c0 = v144;
                                v146 = (void *)local_968;
                                local_8b0 = (uint64_t)v146;
                                v147 = v146 + v145;
                                local_8a8 = (uint64_t)v147;
                                v148 = local_910;
                                v3 = *(ptr_u *)local_930;
                                if ((int32_t)v3->f0x10_32 >= 1) {
                                    v149 = 0;
                                    v150 = 0;
                                    do {
                                        v151 = v149 + v3->f0x0_64;
                                        v152 = *(uint32_u *)(v151 + 4);
                                        if (v152 == 0) goto continue_b126;
                                        v153 = *(int32_u *)v151;
                                        *(uint8_t *)v147 = *(uint8_t *)(v148 + v1) - *(uint8_t *)(v148 - v153 + v1);
                                        v147 = v147 + 1;
                                        if (v152 == 1) goto continue_b126;
                                        v154 = (void *)(v1 + 1 + v148);
                                        v155 = v152 - 1;
                                        do {
                                            *(uint8_t *)v146 = *(uint8_t *)v154 - *(uint8_t *)(v154 - v153);
                                            v146 = v146 + 1;
                                            v154 = v154 + 1;
                                            v155 = v155 - 1;
                                        } while (v155 != 0);
                                    continue_b126:
                                        v148 = v148 + (int32_t)(*(uint32_u *)(v151 + 8) + v152);
                                        v156 = v150 + 1;
                                        v149 = v149 + 16;
                                        v150 = v156;
                                    } while (v150 < (int32_t)v3->f0x10_32);
                                    v106 = (struct s_141143f40_37 *)local_950;
                                    v65 = local_900;
                                }
                                v157 = local_978 - v148;
                                if (v157 >= 1) {
                                    v158 = (void *)(v1 - (int32_t)a11);
                                    *(uint8_t *)v147 = *(uint8_t *)(v148 + v1) - *(uint8_t *)(v158 + v148);
                                    v159 = v157 - 1;
                                    v160 = (void *)(v1 + 1 + v148);
                                    v161 = v159;
                                    while (v161 != 0) {
                                        *(uint8_t *)v146 = *(uint8_t *)v160 - *(uint8_t *)(v158 - v1 + (uint64_t)v160);
                                        v160 = v160 + 1;
                                        v146 = v146 + 1;
                                        v161 = v161 - 1;
                                    }
                                }
                                v162 = sub_14117cde0(local_928, local_958, &local_8b0, &local_8c8, 2, local_980, v4, v106, &local_988, local_920, local_984);
                                local_948 = v162;
                                goto L_b134;
                            }
                            v163 = 0;
                            v164 = (uint64_t)local_678;
                            v165 = 16;
                            do {
                                *(uint64_u *)v164 = (uint32_t)sub_1411883c0(a3 + ((v163 << 10) + 0x5c04), 256);
                                v163 = v163 + 1;
                                v164 = v164 + 8;
                                v165 = v165 - 1;
                            } while (v165 != 0);
                            *(uint32_u *)local_940 = 5;
                            v166 = local_968;
                            v167 = 0;
                            do {
                                v168 = (uint64_t)&local_908 + v167;
                                *(uint64_u *)(v168 + 912) = v166;
                                *(uint64_u *)(v168 + 400) = v166;
                                v169 = v166 + *(uint64_u *)(v168 + 656);
                                *(uint64_u *)(v168 + 920) = v169;
                                *(uint64_u *)(v168 + 408) = v169;
                                v170 = v169 + *(uint64_u *)(v168 + 664);
                                *(uint64_u *)(v168 + 928) = v170;
                                *(uint64_u *)(v168 + 416) = v170;
                                v171 = v170 + *(uint64_u *)(v168 + 672);
                                *(uint64_u *)(v168 + 936) = v171;
                                *(uint64_u *)(v168 + 424) = v171;
                                v167 = v167 + 32;
                                v166 = v171 + *(uint64_u *)(v168 + 680);
                            } while (v167 < 128);
                            v172 = local_910;
                            v3 = *(ptr_u *)local_930;
                            if ((int32_t)v3->f0x10_32 >= 1) {
                                v173 = 0;
                                v174 = 0;
                                do {
                                    v175 = v173 + v3->f0x0_64;
                                    v176 = *(uint32_u *)(v175 + 4);
                                    if (v176 == 0) goto continue_141144f95;
                                    v177 = *(int32_u *)v175;
                                    v178 = (void *)(v172 + v1);
                                    v179 = v176;
                                    do {
                                        v180 = (uint64_t)&local_908 + ((uint64_t)((uint32_t)((uint64_t)v178 - v1) & 0xf) << 3) + 400;
                                        v181 = *(ptr_u *)v180;
                                        *(uint8_t *)v181 = *(uint8_t *)v178 - *(uint8_t *)(v178 - v177);
                                        *(ptr_u *)v180 = v181 + 1;
                                        v178 = v178 + 1;
                                        v179 = v179 - 1;
                                    } while (v179 != 0);
                                continue_141144f95:
                                    v172 = v172 + (int32_t)(*(uint32_u *)(v175 + 8) + v176);
                                    v182 = v174 + 1;
                                    v173 = v173 + 16;
                                    v174 = v182;
                                } while (v174 < (int32_t)v3->f0x10_32);
                            }
                            v183 = local_978 - v172;
                            if (v183 >= 1) {
                                v184 = (int32_t)a11;
                                if ((uint32_t)v183 != 0) {
                                    v185 = (void *)(v172 + v1);
                                    for (;;) {
                                        v186 = (uint64_t)&local_908 + ((uint64_t)((uint32_t)((uint64_t)v185 - v1) & 0xf) << 3) + 400;
                                        v187 = *(ptr_u *)v186;
                                        *(uint8_t *)v187 = *(uint8_t *)v185 - *(uint8_t *)(v185 - v184);
                                        *(ptr_u *)v186 = v187 + 1;
                                        if ((uint32_t)v183 != 1) {
                                            v185 = v185 + 1;
                                            v183 = (uint32_t)v183 - 1;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                            v188 = (uint64_t)local_578;
                            v189 = (uint64_t)local_678;
                        } else {
                            v190 = 0;
                            v191 = (uint64_t)local_6f8;
                            v192 = 16;
                            do {
                                *(uint64_u *)v191 = (uint32_t)sub_1411883c0(a3 + ((v190 << 10) + 3076), 256);
                                v190 = v190 + 1;
                                v191 = v191 + 8;
                                v192 = v192 - 1;
                            } while (v192 != 0);
                            *(uint32_u *)local_940 = 4;
                            v193 = local_968;
                            v194 = 0;
                            do {
                                v195 = (uint64_t)&local_908 + v194;
                                *(uint64_u *)(v195 + 784) = v193;
                                *(uint64_u *)(v195 + 400) = v193;
                                v196 = v193 + *(uint64_u *)(v195 + 528);
                                *(uint64_u *)(v195 + 792) = v196;
                                *(uint64_u *)(v195 + 408) = v196;
                                v197 = v196 + *(uint64_u *)(v195 + 536);
                                *(uint64_u *)(v195 + 800) = v197;
                                *(uint64_u *)(v195 + 416) = v197;
                                v198 = v197 + *(uint64_u *)(v195 + 544);
                                *(uint64_u *)(v195 + 808) = v198;
                                *(uint64_u *)(v195 + 424) = v198;
                                v194 = v194 + 32;
                                v193 = v198 + *(uint64_u *)(v195 + 552);
                            } while (v194 < 128);
                            v199 = local_910;
                            v3 = *(ptr_u *)local_930;
                            if ((int32_t)v3->f0x10_32 >= 1) {
                                v200 = 0;
                                v201 = 0;
                                do {
                                    v202 = v200 + v3->f0x0_64;
                                    v203 = *(uint32_u *)(v202 + 4);
                                    if (v203 == 0) goto continue_141144bd3;
                                    v204 = (void *)(v199 + v1);
                                    v205 = v203;
                                    do {
                                        v206 = (uint64_t)&local_908 + ((uint64_t)*(uint8_t *)(v204 - 1) >> 4 << 3) + 400;
                                        v207 = *(ptr_u *)v206;
                                        *(uint8_t *)v207 = *(uint8_t *)v204;
                                        *(ptr_u *)v206 = v207 + 1;
                                        v204 = v204 + 1;
                                        v205 = v205 - 1;
                                    } while (v205 != 0);
                                continue_141144bd3:
                                    v199 = v199 + (int32_t)(*(uint32_u *)(v202 + 8) + v203);
                                    v208 = v201 + 1;
                                    v200 = v200 + 16;
                                    v201 = v208;
                                } while (v201 < (int32_t)v3->f0x10_32);
                            }
                            v209 = local_978 - v199;
                            if (v209 >= 1 && (uint32_t)v209 != 0) {
                                v210 = (void *)(v199 + v1);
                                for (;;) {
                                    v211 = (uint64_t)&local_908 + ((uint64_t)*(uint8_t *)(v210 - 1) >> 4 << 3) + 400;
                                    v212 = *(ptr_u *)v211;
                                    *(uint8_t *)v212 = *(uint8_t *)v210;
                                    *(ptr_u *)v211 = v212 + 1;
                                    if ((uint32_t)v209 != 1) {
                                        v210 = v210 + 1;
                                        v209 = (uint32_t)v209 - 1;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            v188 = (uint64_t)local_5f8;
                            v189 = (uint64_t)local_6f8;
                        }
                        *(uint32_u *)local_9c8 = local_984;
                        local_9d0 = local_920;
                        local_9d8 = (uint64_t)&local_988;
                        v106 = (struct s_141143f40_37 *)local_950;
                        local_9e0 = (uint64_t)v106;
                        *(float_u *)local_9e8 = v4;
                        *(uint32_u *)local_9f0 = local_980;
                        local_9f8 = 16;
                        v213 = sub_14117cde0(local_928, local_958, v188, v189, local_9f8, *(uint64_u *)local_9f0, *(uint64_u *)local_9e8, local_9e0, local_9d8, local_9d0, *(uint64_u *)local_9c8);
                        v65 = local_900;
                        local_948 = v213;
                    L_b134:
                        v214 = ((fn_t)v106->f0x98_64)(v65, *(uint32_u *)local_940) /* likely */;
                        local_988 = as_u32(as_f32(local_988) + as_f32((uint32_t)v214) * v4);
                    }
                    if (f32_unordered(v117, v107) || f32_lessgreater(v117, v107)) {
                        v215 = a11;
                        v216 = (void *)local_968;
                        v69 = local_978;
                        if (f32_unordered(v117, v87) || f32_lessgreater(v117, v87)) {
                            v217 = (void *)local_940;
                            v218 = v215;
                            v60 = (struct s_14116db40_0 *)local_928;
                            v219 = local_948;
                        } else {
                            sub_14113e200(v1, v69, local_910, v216, v65, v3, v215) /* likely */;
                            v60 = (struct s_14116db40_0 *)local_928;
                            v219 = sub_14116db40(v60, local_958, v216, v65, local_8d8, local_980, v4, local_950, &local_988, 0x53800000, local_920, local_984);
                            v217 = (void *)local_940;
                            if (v219 < 1) {
                                v218 = v215;
                                v219 = local_948;
                            } else {
                                *(uint32_u *)v217 = 1;
                                v218 = v215;
                            }
                        }
                    } else {
                        v216 = (void *)local_968;
                        v220 = local_910;
                        *(uint32_u *)local_930 = 0;
                        if ((int32_t)v3->f0x10_32 < 1) {
                            v221 = v216;
                            v222 = __clobbered_r8;
                            v223 = 0;
                        } else {
                            v224 = 0;
                            v221 = v216;
                            v225 = 0;
                            v222 = __clobbered_r8;
                            do {
                                v226 = v224 + v3->f0x0_64;
                                v227 = *(uint32_u *)(v226 + 4);
                                if (v227 == 0) goto continue_b148;
                                v228 = (void *)(v220 + v1);
                                v229 = *(int32_u *)v226;
                                if (v227 < 16) {
                                    v222 = v227;
                                    v230 = v221;
                                } else {
                                    v231 = (uint64_t)v227 >> 4;
                                    v230 = v221;
                                    v232 = v231;
                                    do {
                                        *(uint128_u *)v230 = v_sub8x16(*(uint128_u *)v228, *(uint128_u *)(v228 - v229));
                                        v228 = v228 + 16;
                                        v230 = v230 + 16;
                                        v232 = v232 - 1;
                                    } while (v232 != 0);
                                    v222 = v227 + (-v231 << 4);
                                    v225 = *(uint32_u *)local_930;
                                }
                                if (v222 != 0) {
                                    v233 = v228;
                                    for (;;) {
                                        *(uint8_t *)(v230 - (uint64_t)v228 + (uint64_t)v233) = *(uint8_t *)v233 - *(uint8_t *)(v233 - v229);
                                        v234 = v222 - 1;
                                        if (v222 != 1) {
                                            v233 = v233 + 1;
                                            v222 = v234;
                                        } else {
                                            v222 = v234;
                                            break;
                                        }
                                    }
                                }
                                v221 = v221 + v227;
                            continue_b148:
                                v220 = v220 + (int32_t)(*(uint32_u *)(v226 + 8) + v227);
                                v235 = v225 + 1;
                                *(uint32_u *)local_930 = v235;
                                v224 = v224 + 16;
                                v225 = v235;
                            } while (v225 < (int32_t)v3->f0x10_32);
                            v223 = (uint32_t)v235;
                        }
                        v69 = local_978;
                        v236 = v69 - v220;
                        if (v236 >= 1) {
                            v237 = (void *)(v220 + v1);
                            v238 = (int32_t)v236;
                            v239 = (int32_t)a11;
                            v223 = -v239;
                            if ((int32_t)v236 >= 16) {
                                v240 = v238 >> 4;
                                v241 = v221;
                                v242 = v237;
                                v243 = v240;
                                for (;;) {
                                    *(uint128_u *)v241 = v_sub8x16(*(uint128_u *)v242, *(uint128_u *)(v237 + (v223 - (uint64_t)v221) + (uint64_t)v241));
                                    v242 = v242 + 16;
                                    v241 = v241 + 16;
                                    v222 = v243 - 1;
                                    if (v243 != 1) {
                                        v243 = v222;
                                    } else {
                                        v238 = v238 + (-v240 << 4);
                                        v221 = v241;
                                        v237 = v242;
                                        break;
                                    }
                                }
                            }
                            v244 = v237;
                            while (v238 != 0) {
                                *(uint8_t *)(v221 - (uint64_t)v237 + (uint64_t)v244) = *(uint8_t *)v244 - *(uint8_t *)(v244 - v239);
                                v244 = v244 + 1;
                                v238 = v238 - 1;
                            }
                        }
                        v65 = local_900;
                        v245 = (struct s_141143f40_38 *)local_950;
                        v246 = as_f32((uint32_t)((fn_t)v245->f0x98_64)(v65, 0, v222, v223) /* likely */) * v4;
                        local_988 = as_u32(as_f32(local_988) - v246);
                        v60 = (struct s_14116db40_0 *)local_928;
                        v219 = sub_14116db40(v60, local_958, v216, v65, local_4f8, local_980, v4, v245, &local_988, 0x53800000, local_920, local_984);
                        local_988 = as_u32(as_f32(local_988) + v246);
                        v217 = (void *)local_940;
                        v218 = a11;
                        if (v219 < 1) {
                            v219 = local_948;
                        } else {
                            *(uint32_u *)v217 = 0;
                        }
                    }
                    if (v219 < (int64_t)v65) {
                        if (!(as_f32(local_988) >= v71)) goto L_b171;
                    }
                    if (*(uint32_u *)v217 == 1) {
                        v247 = as_f32(local_988);
                        if (!f32_unordered(v247, v71) && !f32_lessgreater(v247, v71) && (uint64_t)v219 == v65 + 3) goto L_b171;
                    }
                    *(uint32_u *)v217 = 1;
                    sub_14113e200(v1, v69, local_910, v216, v65, v3, v218) /* likely */;
                    v219 = sub_14116e700(v60, local_958, v216, v65);
                    local_988 = as_u32(v71);
                L_b171:
                    if (v219 <= -1) {
                        local_970 = v69;
                        v53 = (struct s_1411236e0_0 *)local_920;
                        goto L_b210;
                    }
                    v53 = (struct s_1411236e0_0 *)local_920;
                } else {
                    *(uint32_u *)local_940 = 1;
                    v248 = (void *)local_968;
                    if (v65 != 0) {
                        sub_14113e200(v1, v69, local_910, v248, v65, v3, a11) /* likely */;
                    }
                    v53 = (struct s_1411236e0_0 *)local_920;
                    v219 = sub_14116d9c0(v60, local_958, v248, v65, local_980, v4, local_950, &local_988, 0x53800000, v53, local_984, 0);
                    if (v219 <= -1) {
                        local_970 = v69;
                        goto L_b210;
                    }
                    local_988 = as_u32(v71);
                }
                v249 = (void *)v60 + v219;
                local_8d8 = (uint64_t)v249;
                local_960 = 0x4e800000;
                v250 = *(uint64_u *)local_8e8;
                if ((int64_t)local_8b8 >= v250) {
                    v251 = (int32_t)(a6 + 7) / 8;
                    local_8b8 = v251;
                    v252 = v251 << 3;
                    local_858 = (uint64_t)v53;
                    local_848 = v252;
                    if (v53 == NULL) {
                        v253 = ((fn_t)*(uint64_u *)&g_142398520)(v252, 16) /* likely */;
                        if (v253 == 0) {
                            sub_141124330(v252);
                        }
                        local_850 = v253;
                    } else {
                        v253 = sub_1411236e0(v53, v252, 0);
                        local_850 = v253;
                    }
                    if (v253 == 0) {
                        if ((uint32_t)sub_141123040() != 0) {
                            __trap("bp");
                        }
                    }
                    local_7b8 = v253;
                    v254 = v253 + v251;
                    local_838 = v253;
                    local_7b0 = v254;
                    v255 = v254 + v251;
                    local_830 = v254;
                    local_7a8 = v255;
                    v256 = v255 + v251;
                    local_828 = v255;
                    local_7a0 = v256;
                    v257 = v256 + v251;
                    local_820 = v256;
                    local_798 = v257;
                    v258 = v257 + v251;
                    local_818 = v257;
                    local_790 = v258;
                    v259 = v258 + v251;
                    local_810 = v258;
                    local_788 = v259;
                    v260 = v259 + v251;
                    local_808 = v259;
                    local_780 = v260;
                    local_800 = v260;
                    if (v250 >= 1) {
                        v261 = (void *)local_968;
                        v262 = 0;
                        v263 = 0;
                        v264 = a13;
                        do {
                            v265 = v262 + v3->f0x0_64;
                            v266 = *(uint32_u *)(v265 + 12);
                            v267 = (void *)(v265 + 4);
                            v268 = *(uint32_u *)v267;
                            v269 = (void *)(v265 + 8);
                            v270 = *(uint32_u *)v269 - 2;
                            if (v266 > 0) {
                                v271 = 224;
                            } else {
                                v271 = -v266 << 5;
                            }
                            v272 = v271 + (uint32_t)((uint32_t)(v270 > 7 ? 7 : v270) + ((uint64_t)(uint32_t)(v268 > 3 ? 3 : v268) << 3));
                            *(uint8_t *)(v261 + v263) = v272;
                            v273 = (uint64_t)&local_908 + ((uint64_t)(v264 & 7) << 3) + 208;
                            v274 = *(ptr_u *)v273;
                            *(uint8_t *)v274 = v272;
                            *(ptr_u *)v273 = v274 + 1;
                            v263 = v263 + 1;
                            v262 = v262 + 16;
                            v264 = v264 + (*(uint32_u *)v269 + *(uint32_u *)v267);
                        } while (v263 < v250);
                        v249 = (struct s_141143f40_39 *)local_8d8;
                        v252 = local_8b8 << 3;
                    }
                    v275 = (void *)local_970;
                    v276 = 0;
                    v277 = v275 + 0xa404;
                    v278 = 8;
                    do {
                        v279 = (uint64_t)&local_908 + v276;
                        v280 = *(ptr_u *)(v279 + 336);
                        v281 = *(uint64_u *)(v279 + 208) - (uint64_t)v280;
                        *(uint64_u *)(v279 + 400) = v281;
                        if (v275 != NULL) {
                            sub_14116b0e0(v280, v281, v277, 256, 0);
                            v275 = (void *)local_970;
                        }
                        v276 = v276 + 8;
                        v277 = v277 + 1024;
                        v278 = v278 - 1;
                    } while (v278 != 0);
                    v249->f0x0_8 = 131;
                    v53 = (struct s_1411236e0_0 *)local_920;
                    v282 = (struct s_141143f40_40 *)local_950;
                    v283 = sub_14117cde0((void *)v249 + 1, local_958, &local_7b8, local_778, 8, local_980, v4, v282, &local_960, v53, local_984);
                    v284 = *(int32_u *)local_8e8;
                    if (v283 == -1) {
                        v285 = as_f32(local_960);
                    } else {
                        v286 = ((fn_t)v282->f0xa0_64)(v284) /* likely */;
                        v285 = as_f32(local_960) + as_f32((uint32_t)v286) * v4;
                    }
                    v287 = v283 + 1;
                    local_960 = as_u32(v285 + 1.0f);
                    v288 = sub_14116d9c0(v249, local_958, local_968, v284, local_980, v4, v282, &local_960, 0x53800000, v53, local_984, 0);
                    v289 = (struct s_141143f40_41 *)local_970;
                    if (v289 != NULL) {
                        sub_14116b0e0(local_968, v284, (void *)v289 + 0xa004, 256, 0);
                        v289 = (struct s_141143f40_41 *)local_970;
                        v289->f0xc404_8 = 0;
                    }
                    if (v288 <= -1) {
                        if (v289 != NULL) {
                            v289->f0xc404_8 = 1;
                        }
                        if (v287 <= -1) {
                            if (v253 == 0) {
                                v69 = local_978;
                                goto L_b210;
                            }
                            if (v53 == NULL) {
                                ((fn_t)*(uint64_u *)&g_142398528)(v253) /* likely */;
                                v69 = local_978;
                                goto L_b210;
                            }
                            sub_1411237a0(v53, v253, v252);
                            v69 = local_978;
                            goto L_b210;
                        }
                        v288 = v287;
                    }
                    v290 = (void *)v249 + v288;
                    if (v253 != 0) {
                        if (v53 == NULL) {
                            ((fn_t)*(uint64_u *)&g_142398528)(v253) /* likely */;
                        } else {
                            sub_1411237a0(v53, v253, v252);
                        }
                    }
                    v291 = sub_141175260(v290, local_958, local_8e0, local_898, local_938, local_908, local_8a0, (uint32_t)local_8d0, 0, 0);
                    if (v291 < 0) {
                        v69 = local_978;
                    } else {
                        v69 = (uint64_t)v290 + v291 - local_890;
                        v292 = local_978;
                        if (v69 >= v292) {
                            v69 = v292;
                        } else {
                            v293 = ((fn_t)*(uint64_u *)(local_950 + 144))(v292, v284, local_8f8) /* likely */;
                            *(float_u *)local_888 = as_f32(local_960) + as_f32(local_988) + as_f32(local_8f0) + as_f32(local_918) + (as_f32((uint32_t)v293) * v4 + (float)(int64_t)(local_910 + v291));
                        }
                    }
                } else {
                    local_970 = 0xffffffffffffffff;
                    v53 = (struct s_1411236e0_0 *)local_920;
                    v69 = 0xffffffffffffffff;
                }
            } else {
                sub_141123260();
                v294 = *(uint64_u *)&g_142398538;
                if (v294 != 0) {
                    ((fn_t)v294)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc.cpp", 1758, "OODLE ERROR : newLZ chunk needs too much scratch for decoder!\n") /* likely */;
                }
                sub_141123240();
                local_970 = v69;
                v53 = (struct s_1411236e0_0 *)local_920;
            }
        } else {
            v69 = (int32_t)a6;
            local_970 = v69;
            v53 = (struct s_1411236e0_0 *)local_920;
        }
    } else {
        local_970 = 0xffffffffffffffff;
        v69 = local_970;
    }
L_b210:
    v295 = local_8e0;
    if (v295 != 0) {
        if (v53 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v295) /* likely */;
        } else {
            sub_1411237a0(v53, v295, local_880);
        }
    }
    return v69;
}
