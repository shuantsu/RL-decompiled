/* sub_1407710e0 @ 0x1407710e0
 * 5084 bytes, 271 blocks, 1245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407711cf sub_140762820
 *   0x1407711e6 sub_140324820
 *   0x140771243 sub_1404abf20
 *   0x140771267 sub_1402d7bd0
 *   0x14077128b sub_140324c10
 *   0x140771321 sub_1402d86e0
 *   0x140771388 sub_140324820
 *   0x1407713ab sub_140324820
 *   0x1407713ce sub_140324820
 *   0x1407713eb sub_140324820
 *   0x140771404 sub_140324820
 *   0x140771414 sub_1417096b8
 *   0x140771425 sub_1402d86e0
 *   0x14077144b sub_140494f90
 *   0x140771456 sub_14076a560
 *   0x140771497 sub_140324c10
 *   0x1407714c7 sub_1402d7bd0
 *   0x1407714ec sub_140324c10
 *   0x140771505 memset (import)
 *   0x140771531 sub_140324c10
 *   0x1407719b5 sub_14038f5c0
 *   0x1407719d5 memset (import)
 *   0x140771aaf sub_1402d7bd0
 *   0x140771ad3 sub_140324c10
 *   0x140771b56 sub_1402d7bd0
 *   0x140771b7b sub_140324c10
 *   0x140771cf1 sub_140324820
 *   0x140771d14 sub_140324820
 *   0x140771d37 sub_140324820
 *   0x140771d54 sub_140324820
 *   0x140771d6d sub_140324820
 *   0x140771d7d sub_1417096b8
 *   0x140771da5 sub_14038f5c0
 *   0x140771dc1 memset (import)
 *   0x140771e29 sub_1407625b0
 *   0x140771ec9 sub_1402d7bd0
 *   0x140771eed sub_140324c10
 *   0x140771fd7 sub_1402d7bd0
 *   0x140771ffc sub_140324c10
 *   0x140772087 sub_1402d7bd0
 *   0x1407720ab sub_140324c10
 *   0x140772197 sub_1402d7bd0
 *   0x1407721bc sub_140324c10
 *   0x14077222c sub_1407625b0
 *   0x1407722b4 sub_1402d7bd0
 *   0x1407722d5 sub_140324c10
 *   0x1407723a8 sub_1402d7bd0
 *   0x1407723ca sub_140324c10
 *   0x140772434 sub_140324820
 *   0x140772447 sub_140324820
 *   0x140772463 sub_140324820
 *   0x140772473 sub_140468890
 *   0x140772482 __security_check_cookie
 * structure: 148 ifs, 0 switches, 27 loops, 23 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fdac8 g_1424fdac8 read 1
 *   0x1424fdacc g_1424fdacc read 4
 * interface:
 *   signature: void sub_1407710e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407710e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_2) == 12, "");

struct s_1407710e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_1) == 236, "");

struct s_1407710e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    uint64_t f0x570_64; /* struct s_1407710e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_0) == 1400, "");

struct s_1407710e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_32) == 356, "");

struct s_1407710e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_33) == 232, "");

struct s_1404abf20_1; /* likely: accessed elsewhere (types.h) */

struct s_1407710e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[84];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[64];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[1048];
    uint32_t f0x530_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_34) == 1332, "");

struct s_1407710e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_35) == 28, "");

struct s_1407710e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[216];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_36) == 296, "");

struct s_1407710e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_37) == 56, "");

struct s_1407710e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_38) == 400, "");

struct s_1407710e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_39) == 400, "");

struct s_1407710e0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_40) == 36, "");

struct s_1407710e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[88];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[64];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_41) == 280, "");

struct s_1407710e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_42) == 232, "");

struct s_1407710e0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_43) == 400, "");

struct s_1407710e0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_44) == 68, "");

struct s_1407710e0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_45) == 136, "");

struct s_1407710e0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_46) == 8, "");

struct s_1407710e0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[216];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_47) == 296, "");

struct s_1407710e0_48 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[220];
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_48) == 296, "");

struct s_1407710e0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[1176];
    uint64_t f0x508_64; /* pointer */
    uint8_t _pad_0x510[24];
    uint64_t f0x528_64;
    uint8_t _pad_0x530[8];
    uint32_t f0x538_32;
    uint32_t f0x53c_32;
    uint8_t _pad_0x540[8];
    uint64_t f0x548_64;
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_49) == 1364, "");

struct s_1407710e0_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[216];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_50) == 296, "");

struct s_1407710e0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_51) == 232, "");

struct s_1407710e0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_52) == 400, "");

struct s_1407710e0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_53) == 112, "");

struct s_1407710e0_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_54) == 36, "");

struct s_1407710e0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_55) == 112, "");

struct s_1407710e0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407710e0_56) == 400, "");

// 0x1407710e0 sub_1407710e0 (5084 bytes)
// likely: that there is no result (heuristic)
void sub_1407710e0(struct s_1407710e0_0 *a1, struct s_1407710e0_1 *a2, struct s_1407710e0_2 *a3)
{
    int32_t v1, v7, v11, v12, v14, v18, v19, v22, v30, v32, v35, v37, v41, v43, v47, v53, v61, v69, v92,
        v93, v94, v101, v103, v104, v105, v108, v110, v112, v115, v116, v117, v118, v121, v122, v124,
        v125, v132, v135, v140, v146, v148, v155, v157, v160, v161, v166, v171, v176, v178, v182, v183,
        v184, v185, v188, v189, v191, v194, v195, v199, v204, v209, v211, v215, v216, v217, v218, v221,
        v222, v223, v224, v227, v229, v234, v238, v239, v243, v248, v253, v255, v258, v259, v260, v261,
        v264, v265;
    uint64_t v2, v3, v4, v6, v9, v15, v17, v24, v25, v26, v27, v28, v36, v39, v42, v44, v45, v48, v49,
        v50, v52, v54, v66, v74, v75, v78, v79, v86, v95, v100, v106, v107, v109, v113, v119, v120, v123,
        v126, v127, v128, v133, v136, v141, v144, v145, v150, v151, v152, v153, v154, v156, v158, v159,
        v163, v164, v167, v168, v173, v175, v179, v181, v186, v187, v190, v192, v193, v196, v197, v200,
        v201, v206, v208, v212, v214, v219, v220, v228, v232, v233, v235, v236, v240, v241, v244, v245,
        v250, v252, v256, v262, v263, v266, v267, v268;
    void *v5, *v10, *v13, *v16, *v21, *v31, *v34, *v46, *v64, *v70, *v85, *v87, *v91, *v102, *v111, *v114,
        *v129, *v131, *v137, *v138, *v147, *v149, *v170, *v174, *v177, *v180, *v203, *v207, *v210, *v213,
        *v226, *v237, *v247, *v251, *v254, *v257;
    struct s_1407710e0_32 *v8;
    struct s_1407710e0_34 *v20;
    struct s_1407710e0_36 *v23;
    struct s_1407710e0_37 *v29;
    uint32_t v33, v73, v89, v90, v98, v130, v134, v139, v142, v143, v162, v169, v172, v202, v205, v246,
        v249;
    bool v38, v63, v68;
    int64_t v40;
    struct s_1407710e0_39 *v51;
    float v55, v56, v57, v58, v59, v60, v77, v81, v82, v84;
    struct s_1407710e0_40 *v62;
    struct s_1407710e0_41 *v65;
    uint8_t v67, v83, v88;
    uint16_t v71, v165, v198, v242;
    struct s_1407710e0_43 *v72;
    uint128_t v76;
    struct s_1407710e0_44 *v80;
    struct s_1407710e0_50 *v96;
    struct s_1407710e0_49 *v97;
    struct s_1407710e0_48 *v99;
    struct s_1407710e0_46 *v225;
    struct s_1407710e0_47 *v230;
    struct s_1407710e0_54 *v231;
    uint32_t local_248;
    uint32_t local_244;
    uint64_t local_240;
    uint64_t local_238;
    uint32_t local_230;
    uint64_t local_228;
    uint8_t local_220[8];
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1e0[8];
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint8_t local_178[16];
    uint8_t local_168[8];
    uint32_t local_160;
    uint64_t local_158;
    uint8_t local_140[8];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_e0;

    local_1f8 = (uint64_t)a2;
    local_218 = (uint64_t)a1;
    a1->f0x570_64 = (uint64_t)a2;
    local_1c0 = (uint64_t)&local_128;
    local_128 = 0;
    local_120 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_230 = 0;
    if ((int32_t)a2->f0xe8_32 >= 1) {
        local_1e8 = 0;
        *(uint64_u *)local_1e0 = 0;
        local_210 = 0;
        v1 = 0;
        v2 = 0;
        do {
            local_1d8 = v1;
            local_1d0 = 0;
            local_1c8 = 0;
            sub_140762820(&local_128, &local_244, &local_1d8, 0);
            local_1c8 = 0;
            v3 = local_1d0;
            if (v3 != 0) {
                sub_140324820(v3) /* likely */;
            }
            v4 = (int64_t)(int32_t)local_244 << 5;
            v5 = (void *)local_128;
            if ((int32_t)a3->f0x8_32 < 1) goto continue_b15;
            v6 = 0;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + a3->f0x0_64);
                if ((v8->f0x160_32 & 0x401) == 1024) goto continue_b13;
                if ((uint32_t)sub_1404abf20(v8, *(uint64_u *)(*(uint64_u *)(local_1f8 + 224) + v2), 1) == 0) goto continue_b13;
                v9 = v4 + (uint64_t)v5;
                v10 = (void *)(v9 + 16);
                v11 = *(uint32_u *)v10;
                v12 = v11 + 1;
                *(uint32_u *)v10 = v12;
                v13 = (void *)(v9 + 20);
                v14 = *(uint32_u *)v13;
                if (v12 > v14) {
                    v15 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v14, 8);
                    *(uint32_u *)v13 = v15;
                    v16 = (void *)(v9 + 8);
                    v17 = *(uint64_u *)v16;
                    if (v17 != 0 || (int32_t)v15 >= 1) {
                        *(uint64_u *)v16 = sub_140324c10(v17, (uint32_t)(v15 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(*(uint64_u *)(v9 + 8) + ((int64_t)v11 << 3)) = v8;
                v2 = local_210;
            continue_b13:
                v18 = v7 + 1;
                v6 = v6 + 8;
                v7 = v18;
            } while (v7 < (int32_t)a3->f0x8_32);
            a2 = (struct s_1407710e0_1 *)local_1f8;
        continue_b15:
            v19 = local_230 + 1;
            local_230 = v19;
            v2 = v2 + 8;
            local_210 = v2;
            v1 = v19;
        } while (v1 < (int32_t)a2->f0xe8_32);
    }
    v20 = (struct s_1407710e0_34 *)local_218;
    v21 = (void *)v20 + 1288;
    local_1b8 = (uint64_t)v21;
    local_1b0 = 0;
    local_1ac = 1;
    local_1a8 = (uint64_t)v20 + 1304;
    local_1a0 = 0xffffffff;
    local_19c = 0;
    local_198 = 0;
    if (v20->f0x530_32 == 0) {
        v22 = 0;
    } else {
        sub_1402d86e0(&local_1b0);
        v22 = local_19c;
    }
    local_190 = (uint64_t)v21;
    local_188 = (uint64_t)v21;
    *(uint64_u *)local_180 = 0;
    for (;;) {
        if (v22 < 0) break;
        if (v22 >= *(int32_u *)(local_1a8 + 24)) break;
        v23 = *(ptr_u *)(*(uint64_u *)local_1b8 + (int64_t)v22 * 24 + 8);
        if (v23 == NULL) goto continue_b34;
        v23->f0x120_64 = 0;
        v24 = v23->f0x118_64;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            v23->f0x118_64 = 0;
        }
        v23->f0x110_64 = 0;
        v25 = v23->f0x108_64;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            v23->f0x108_64 = 0;
        }
        v23->f0x100_64 = 0;
        v26 = v23->f0xf8_64;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
            v23->f0xf8_64 = 0;
        }
        v23->f0x18_64 = 0;
        v27 = v23->f0x10_64;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
            v23->f0x10_64 = 0;
        }
        v23->f0x8_64 = 0;
        v28 = v23->f0x0_64;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            v23->f0x0_64 = 0;
        }
        sub_14038f780();
    continue_b34:
        local_1a0 = local_1a0 & ~local_1ac;
        sub_1402d86e0(&local_1b0);
        v22 = local_19c;
    }
    if (*(uint32_u *)local_180 != 0 && *(uint32_u *)&local_180[4] != 0) {
        v29 = (struct s_1407710e0_37 *)local_188;
        sub_140494f90(v29, v29->f0x8_32 - v29->f0x34_32, 1);
    }
    sub_14076a560(v21, 0);
    local_228 = 0;
    *(uint64_u *)local_220 = 0;
    v30 = v20->f0x70_32;
    if (v30 == 0) {
        v31 = NULL;
        v32 = 0;
        v33 = 0;
        v34 = NULL;
    } else {
        *(uint32_u *)&local_220[4] = v30;
        if (v30 < 1) {
            v31 = NULL;
            v32 = v30;
            v33 = v30;
            v34 = NULL;
        } else {
            v31 = (void *)sub_140324c10(0, (uint32_t)(v30 << 3), 8) /* likely */;
            local_228 = (uint64_t)v31;
            v32 = v30;
            v33 = v30;
            v34 = v31;
        }
    }
    v35 = v20->f0x70_32;
    local_230 = v35;
    *(uint32_u *)local_220 = v35;
    if (v35 > v32) {
        v36 = sub_1402d7bd0((uint32_t)v35, v33, 8);
        *(uint32_u *)&local_220[4] = v36;
        if (v31 != NULL || (int32_t)v36 >= 1) {
            v31 = (void *)sub_140324c10(v31, (uint32_t)(v36 << 3), 8) /* likely */;
            local_228 = (uint64_t)v31;
            v34 = v31;
        } else {
            v31 = NULL;
        }
    }
    memset(v31, 0, (int64_t)v35 << 3) /* likely */;
    v37 = a2->f0xe8_32;
    local_1e8 = 0;
    *(uint32_u *)local_1e0 = v37;
    *(uint32_u *)&local_1e0[4] = v37;
    v38 = v37 < 1;
    if (v38) {
        v39 = 0;
    } else {
        v39 = sub_140324c10(0, (uint32_t)(v37 << 2), 8) /* likely */;
        local_1e8 = v39;
    }
    if (!v38) {
        v40 = 0;
        do {
            *(uint32_u *)(v39 + (v40 << 2)) = *(uint32_u *)(*(uint64_u *)(a2->f0xe0_64 + (v40 << 3)) + 396) >> 31;
            v40 = v40 + 1;
        } while (v40 < v37);
    }
    local_248 = 0;
    v41 = v20->f0x70_32;
    if (v41 >= 1) {
        local_240 = 0;
        v42 = 0;
        v43 = v41;
        v44 = 0;
        for (;;) {
            v45 = v42 << 6;
            local_210 = v45;
            v46 = (void *)v20->f0x68_64;
            local_1f0 = (uint64_t)v46;
            v47 = v43;
            v48 = v45 + (uint64_t)v46;
            if (*(uint8_t *)(v48 + 54) != 0) {
                v49 = (int64_t)*(int32_u *)(v48 + 20) * 96 + v20->f0xc8_64;
                local_1c0 = v49;
                v50 = *(uint16_u *)(v48 + 28);
                v51 = *(ptr_u *)(a2->f0xe0_64 + (v50 << 3));
                local_238 = (uint64_t)v51;
                if (*(uint32_u *)(v39 + (v50 << 2)) != 0) {
                    v52 = (int64_t)*(int32_u *)(v49 + 72) * 28 + v20->f0x110_64;
                    *(uint128_u *)local_178 = *(uint128_u *)v52;
                    *(uint64_u *)local_168 = *(uint64_u *)(v52 + 16);
                    local_160 = *(uint32_u *)(v52 + 24);
                    v53 = v44 + 1;
                    local_244 = v53;
                    v54 = v42 + 1;
                    local_208 = v54;
                    if (v53 < v43) {
                        v55 = as_f32(local_160);
                        v56 = *(float_u *)&local_168[4];
                        v57 = *(float_u *)local_168;
                        v58 = *(float_u *)&local_178[12];
                        v59 = *(float_u *)&local_178[8];
                        v60 = *(float_u *)&local_178[4];
                        v61 = v53;
                        do {
                            v62 = *(ptr_u *)(v34 + (v42 << 3));
                            v63 = v62 == NULL;
                            if (!v63) {
                                v64 = *(ptr_u *)(v34 + (v54 << 3));
                                if (v64 != NULL && v62 == v64) goto continue_b93;
                            }
                            v65 = (struct s_1407710e0_41 *)local_218;
                            v66 = (v54 << 6) + v65->f0x68_64;
                            v67 = *(uint8_t *)(v66 + 54);
                            v68 = v67 == 0;
                            if (v68) {
                                v34 = (void *)local_228;
                            } else {
                                v69 = *(uint32_u *)(v66 + 20);
                                v70 = (void *)v65->f0xc8_64;
                                v71 = *(uint16_u *)(v66 + 28);
                                v72 = *(ptr_u *)(*(uint64_u *)(local_1f8 + 224) + ((uint64_t)v71 << 3));
                                if (*(uint32_u *)(local_1e8 + ((uint64_t)v71 << 2)) != 0) {
                                    v73 = v51->f0x18c_32 ^ v72->f0x18c_32;
                                    if (!((v73 >> 28) & 1)) {
                                        v74 = (int64_t)v69 * 96 + (uint64_t)v70;
                                        v75 = (int64_t)*(int32_u *)(v74 + 72) * 28 + v65->f0x110_64;
                                        v76 = *(uint128_u *)v75;
                                        *(uint64_u *)local_140 = *(uint64_u *)(v75 + 16);
                                        v77 = *(float_u *)(v75 + 24);
                                        if ((*(uint8_t *)&g_1424fdac8 & 4) == 0) {
                                            v78 = local_210;
                                            v79 = v78 + local_1f0;
                                            if (*(uint32_u *)(v79 + 20) != (uint32_t)v69 || *(uint16_u *)(v79 + 28) != v71) goto L_b89;
                                        } else {
                                            v80 = (struct s_1407710e0_44 *)local_1c0;
                                            v81 = v80->f0x40_f32;
                                            v82 = *(float_u *)(v74 + 64);
                                            if (f32_unordered(v81, v82) || f32_lessgreater(v81, v82) || (v73 >> 20) & 1) goto L_b89;
                                            v83 = (uint32_t)v76 ^ *(uint32_u *)local_178;
                                            if ((v83 & 1) != 0 || (v83 & 2) != 0 || (v83 & 4) != 0) goto L_b89;
                                            if (as_f32((uint32_t)((uint128_t)as_u32(v60 - as_f32((uint32_t)v_shuffle32x4(v76, v76, 1, 1, 5, 5))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) goto L_b89;
                                            if (as_f32((uint32_t)((uint128_t)as_u32(v59 - as_f32((uint32_t)v_shuffle32x4(v76, v76, 2, 2, 6, 6))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) goto L_b89;
                                            if (as_f32((uint32_t)((uint128_t)as_u32(v58 - as_f32((uint32_t)v_shuffle32x4(v76, v76, 3, 3, 7, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) goto L_b89;
                                            if (as_f32((uint32_t)((uint128_t)as_u32(v57 - *(float_u *)local_140) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) goto L_b89;
                                            if (as_f32((uint32_t)((uint128_t)as_u32(v56 - *(float_u *)&local_140[4]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) goto L_b89;
                                            if (as_f32((uint32_t)((uint128_t)as_u32(v55 - v77) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) goto L_b89;
                                            v84 = *(float_u *)&g_1424fdacc;
                                            if (!(v84 > as_f32((uint32_t)((uint128_t)as_u32(v80->f0x30_f32 - *(float_u *)(v74 + 48)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto L_b89;
                                            if (!(v84 > as_f32((uint32_t)((uint128_t)as_u32(v80->f0x34_f32 - *(float_u *)(v74 + 52)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto L_b89;
                                            if (!(v84 > as_f32((uint32_t)((uint128_t)as_u32(v80->f0x38_f32 - *(float_u *)(v74 + 56)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto L_b89;
                                            if (!(v84 > as_f32((uint32_t)((uint128_t)as_u32(v80->f0x3c_f32 - *(float_u *)(v74 + 60)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto L_b89;
                                            v85 = *(ptr_u *)(local_218 + 128);
                                            v78 = local_210;
                                            v86 = v78 + local_1f0;
                                            v87 = v85 + (int64_t)*(int32_u *)(v86 + 16) * 24;
                                            v88 = *(uint8_t *)(v86 + 54);
                                            if (v88 == 0) goto L_b89;
                                            v89 = 0;
                                            v90 = 0;
                                            while (v89 == 0) {
                                                v91 = v85 + (int64_t)*(int32_u *)(v66 + 16) * 24;
                                                if (v68) goto continue_b87;
                                                v92 = 0;
                                                do {
                                                    if (v89 != 0) break;
                                                    v89 = *(uint32_u *)v87 == *(uint32_u *)v91 ? 1 : v89;
                                                    v93 = v92 + 1;
                                                    v91 = v91 + 24;
                                                    v92 = v93;
                                                } while (v92 < v67);
                                            continue_b87:
                                                v94 = v90 + 1;
                                                if (v94 >= v88) {
                                                    if (v89 != 0) break;
                                                    goto L_b89;
                                                }
                                                v87 = v87 + 24;
                                                v90 = v94;
                                            }
                                        }
                                        v95 = local_208;
                                        v34 = (void *)local_228;
                                        if (v63) {
                                            v62 = *(ptr_u *)(v34 + (v95 << 3));
                                            if (v62 == NULL) {
                                                v96 = (struct s_1407710e0_50 *)sub_14038f5c0(304) /* likely */;
                                                local_158 = (uint64_t)v96;
                                                if (v96 != NULL) {
                                                    memset(v96, 0, 304) /* likely */;
                                                    v96->f0x0_64 = 0;
                                                    v96->f0x8_64 = 0;
                                                    v96->f0x10_64 = 0;
                                                    v96->f0x18_64 = 0;
                                                    v96->f0xf8_64 = 0;
                                                    v96->f0x100_64 = 0;
                                                    v96->f0x108_64 = 0;
                                                    v96->f0x110_64 = 0;
                                                    v96->f0x118_64 = 0;
                                                    v96->f0x120_64 = 0;
                                                }
                                                local_1d8 = local_248;
                                                local_1d0 = (uint64_t)v96;
                                                v97 = (struct s_1407710e0_49 *)local_218;
                                                sub_1407625b0((void *)v97 + 1288, &local_200, &local_1d8, 0);
                                                v62 = *(ptr_u *)(v97->f0x508_64 + (int64_t)(int32_t)local_200 * 24 + 8);
                                                v98 = (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(local_1f8 + 224) + ((uint64_t)*(uint16_u *)(v97->f0x68_64 + v78 + 28) << 3)) + 396) >> 20) & 1;
                                                v62->f0x20_32 = v98;
                                            } else {
                                                v97 = (struct s_1407710e0_49 *)local_218;
                                            }
                                        } else {
                                            v99 = *(ptr_u *)(v34 + (v95 << 3));
                                            if (v99 == NULL) {
                                                v97 = (struct s_1407710e0_49 *)local_218;
                                            } else {
                                                if ((int32_t)v99->f0x8_32 >= 1) {
                                                    v100 = 0;
                                                    v101 = 0;
                                                    do {
                                                        v102 = (void *)v99->f0x0_64;
                                                        v103 = v62->f0x8_32;
                                                        v104 = v103 + 1;
                                                        v62->f0x8_32 = v104;
                                                        v105 = v62->f0xc_32;
                                                        if (v104 <= v105) goto continue_b113;
                                                        v106 = sub_1402d7bd0((uint32_t)v104, (uint32_t)v105, 4);
                                                        v62->f0xc_32 = v106;
                                                        v107 = v62->f0x0_64;
                                                        if (v107 != 0 || (int32_t)v106 >= 1) {
                                                            v62->f0x0_64 = sub_140324c10(v107, (uint32_t)(v106 << 2), 8) /* likely */;
                                                        }
                                                    continue_b113:
                                                        *(uint32_u *)(v62->f0x0_64 + ((int64_t)v103 << 2)) = *(uint32_u *)(v102 + v100);
                                                        v108 = v101 + 1;
                                                        v100 = v100 + 4;
                                                        v101 = v108;
                                                    } while (v101 < (int32_t)v99->f0x8_32);
                                                }
                                                if ((int32_t)v99->f0x18_32 >= 1) {
                                                    v109 = 0;
                                                    v110 = 0;
                                                    do {
                                                        v111 = (void *)v99->f0x10_64;
                                                        v112 = v62->f0x18_32;
                                                        if (v112 >= 1) {
                                                            v113 = *(uint64_u *)(v111 + v109);
                                                            v114 = (void *)v62->f0x10_64;
                                                            v115 = 0;
                                                            do {
                                                                if (*(uint64_u *)v114 == v113) goto continue_b125;
                                                                v116 = v115 + 1;
                                                                v114 = v114 + 8;
                                                                v115 = v116;
                                                            } while (v115 < v112);
                                                        }
                                                        v117 = v112 + 1;
                                                        v62->f0x18_32 = v117;
                                                        v118 = v62->f0x1c_32;
                                                        if (v117 <= v118) {
                                                            *(uint64_u *)(v62->f0x10_64 + ((int64_t)v112 << 3)) = *(uint64_u *)(v111 + v109);
                                                        } else {
                                                            v119 = sub_1402d7bd0((uint32_t)v117, (uint32_t)v118, 8);
                                                            v62->f0x1c_32 = v119;
                                                            v120 = v62->f0x10_64;
                                                            if (v120 != 0 || (int32_t)v119 >= 1) {
                                                                v62->f0x10_64 = sub_140324c10(v120, (uint32_t)(v119 << 3), 8) /* likely */;
                                                                *(uint64_u *)(v62->f0x10_64 + ((int64_t)v112 << 3)) = *(uint64_u *)(v111 + v109);
                                                            } else {
                                                                *(uint64_u *)(v62->f0x10_64 + ((int64_t)v112 << 3)) = *(uint64_u *)(v111 + v109);
                                                            }
                                                        }
                                                    continue_b125:
                                                        v121 = v110 + 1;
                                                        v109 = v109 + 8;
                                                        v110 = v121;
                                                    } while (v110 < (int32_t)v99->f0x18_32);
                                                    v34 = (void *)local_228;
                                                }
                                                v122 = local_230;
                                                if (v122 >= 1) {
                                                    v123 = (uint32_t)v122;
                                                    do {
                                                        if (*(uint64_u *)v34 == (uint64_t)v99) {
                                                            *(ptr_u *)v34 = v62;
                                                        }
                                                        v34 = v34 + 8;
                                                        v123 = v123 - 1;
                                                    } while (v123 != 0);
                                                }
                                                v124 = *(uint32_u *)v99->f0x0_64;
                                                v97 = (struct s_1407710e0_49 *)local_218;
                                                v125 = v97->f0x550_32;
                                                if (v125 != 0) {
                                                    v126 = v97->f0x548_64;
                                                    v127 = (v126 == 0 ? (uint64_t)v97 + 1344 : 0) | v126;
                                                    v128 = (int64_t)v125 - 1;
                                                    v129 = (void *)(v127 + ((v124 & v128) << 2));
                                                    v130 = *(uint32_u *)v129;
                                                    if (v130 != -1) {
                                                        v131 = (void *)v97->f0x508_64;
                                                        v132 = v130;
                                                        for (;;) {
                                                            v133 = (int64_t)v132 * 24;
                                                            if (*(uint32_u *)(v131 + v133) == (uint32_t)v124) break;
                                                            v129 = v131 + 16 + v133;
                                                            v134 = *(uint32_u *)v129;
                                                            if (v134 == -1) goto L_b149;
                                                            v132 = v134;
                                                        }
                                                        v135 = *(uint32_u *)v129;
                                                        v136 = (int64_t)v135 * 24;
                                                        v137 = v131 + v136;
                                                        v138 = (void *)(v127 + ((*(int32_u *)(v137 + 20) & v128) << 2));
                                                        v139 = *(uint32_u *)v138;
                                                        v140 = v139;
                                                        while (v140 != -1) {
                                                            if (v140 == v135) {
                                                                *(uint32_u *)v138 = *(uint32_u *)(v137 + 16);
                                                                break;
                                                            }
                                                            v141 = v140;
                                                            v138 = v131 + ((v141 + ((v141 + 1) << 1)) << 3);
                                                            v142 = *(uint32_u *)v138;
                                                            v140 = v142;
                                                        }
                                                        if ((int32_t)v97->f0x53c_32 < 1) {
                                                            v143 = 0xffffffff;
                                                        } else {
                                                            v143 = v97->f0x538_32;
                                                        }
                                                        *(uint32_u *)(v97->f0x508_64 + v136) = v143;
                                                        v97->f0x538_32 = v135;
                                                        v97->f0x53c_32 = v97->f0x53c_32 + 1;
                                                        v144 = v97->f0x528_64;
                                                        v145 = (v144 == 0 ? (uint64_t)v97 + 1304 : 0) | v144;
                                                        if (v135 > -1) {
                                                            v146 = v135;
                                                            v147 = (void *)(v145 + ((int64_t)(v146 >> 5) << 2));
                                                            *(uint32_u *)v147 = *(uint32_u *)v147 & ~((uint32_t)1 << ((uint8_t)v135 & 0x1f));
                                                        } else {
                                                            v148 = v135 + 31;
                                                            v149 = (void *)(v145 + ((int64_t)(v148 >> 5) << 2));
                                                            *(uint32_u *)v149 = *(uint32_u *)v149 & ~((uint32_t)1 << ((uint8_t)v135 & 0x1f));
                                                        }
                                                    }
                                                }
                                            L_b149:
                                                v99->f0x120_64 = 0;
                                                v150 = v99->f0x118_64;
                                                if (v150 != 0) {
                                                    sub_140324820(v150) /* likely */;
                                                    v99->f0x118_64 = 0;
                                                }
                                                v99->f0x110_64 = 0;
                                                v151 = v99->f0x108_64;
                                                if (v151 != 0) {
                                                    sub_140324820(v151) /* likely */;
                                                    v99->f0x108_64 = 0;
                                                }
                                                v99->f0x100_64 = 0;
                                                v152 = v99->f0xf8_64;
                                                if (v152 != 0) {
                                                    sub_140324820(v152) /* likely */;
                                                    v99->f0xf8_64 = 0;
                                                }
                                                v99->f0x18_64 = 0;
                                                v153 = v99->f0x10_64;
                                                if (v153 != 0) {
                                                    sub_140324820(v153) /* likely */;
                                                    v99->f0x10_64 = 0;
                                                }
                                                v99->f0x8_64 = 0;
                                                v154 = v99->f0x0_64;
                                                if (v154 != 0) {
                                                    sub_140324820(v154) /* likely */;
                                                    v99->f0x0_64 = 0;
                                                }
                                                sub_14038f780();
                                                v34 = (void *)local_228;
                                            }
                                        }
                                        v155 = local_248;
                                        *(ptr_u *)(v34 + ((int64_t)v155 << 3)) = v62;
                                        v156 = v62->f0x0_64;
                                        v157 = v62->f0x8_32;
                                        v158 = (int64_t)v157 << 2;
                                        v159 = v156 + v158;
                                        while (v156 < v159) {
                                            if (*(uint32_u *)v156 == (uint32_t)v155) {
                                                if ((uint32_t)((v156 - v62->f0x0_64) >> 2) == -1) break;
                                                v44 = v155;
                                                goto L_b196;
                                            }
                                            v156 = v156 + 4;
                                        }
                                        v160 = v157 + 1;
                                        v62->f0x8_32 = v160;
                                        v161 = v62->f0xc_32;
                                        if (v160 <= v161) {
                                            v162 = v155;
                                        } else {
                                            v163 = sub_1402d7bd0((uint32_t)v160, (uint32_t)v161, 4);
                                            v62->f0xc_32 = v163;
                                            v164 = v62->f0x0_64;
                                            if (v164 != 0 || (int32_t)v163 >= 1) {
                                                v62->f0x0_64 = sub_140324c10(v164, (uint32_t)(v163 << 2), 8) /* likely */;
                                            }
                                            v162 = local_248;
                                        }
                                        *(uint32_u *)(v62->f0x0_64 + v158) = v162;
                                        v165 = *(uint16_u *)(((int64_t)v155 << 6) + v97->f0x68_64 + 28);
                                        v166 = local_e0;
                                        if (v166 == 0) {
                                            v167 = 0;
                                        } else {
                                            v168 = local_e8;
                                            v169 = *(uint32_u *)(((v168 != 0 ? 0 : (uint64_t)local_f0) | v168) + ((((int64_t)v166 - 1) & (uint64_t)v165) << 2));
                                            if (v169 == -1) {
                                                v167 = 0;
                                            } else {
                                                v170 = (void *)local_128;
                                                v171 = v169;
                                                for (;;) {
                                                    v167 = ((int64_t)v171 << 5) + (uint64_t)v170;
                                                    if (*(uint32_u *)v167 == v165) break;
                                                    v172 = *(uint32_u *)(v167 + 24);
                                                    if (v172 == -1) {
                                                        v167 = 0;
                                                        break;
                                                    }
                                                    v171 = v172;
                                                }
                                            }
                                        }
                                        v173 = v167 == 0 ? 0 : v167 + 8;
                                        v174 = (void *)(v173 + 8);
                                        if (*(int32_u *)v174 < 1) {
                                            v44 = local_248;
                                        } else {
                                            v175 = 0;
                                            v176 = 0;
                                            do {
                                                v177 = *(ptr_u *)v173;
                                                v178 = v62->f0x18_32;
                                                if (v178 >= 1) {
                                                    v179 = *(uint64_u *)(v177 + v175);
                                                    v180 = (void *)v62->f0x10_64;
                                                    v181 = 0;
                                                    v182 = 0;
                                                    do {
                                                        if (*(uint64_u *)(v180 + v181) == v179) goto continue_b193;
                                                        v183 = v182 + 1;
                                                        v181 = v181 + 8;
                                                        v182 = v183;
                                                    } while (v182 < v178);
                                                }
                                                v184 = v178 + 1;
                                                v62->f0x18_32 = v184;
                                                v185 = v62->f0x1c_32;
                                                if (v184 <= v185) {
                                                    *(uint64_u *)(v62->f0x10_64 + ((int64_t)v178 << 3)) = *(uint64_u *)(v177 + v175);
                                                } else {
                                                    v186 = sub_1402d7bd0((uint32_t)v184, (uint32_t)v185, 8);
                                                    v62->f0x1c_32 = v186;
                                                    v187 = v62->f0x10_64;
                                                    if (v187 != 0 || (int32_t)v186 >= 1) {
                                                        v62->f0x10_64 = sub_140324c10(v187, (uint32_t)(v186 << 3), 8) /* likely */;
                                                        *(uint64_u *)(v62->f0x10_64 + ((int64_t)v178 << 3)) = *(uint64_u *)(v177 + v175);
                                                    } else {
                                                        *(uint64_u *)(v62->f0x10_64 + ((int64_t)v178 << 3)) = *(uint64_u *)(v177 + v175);
                                                    }
                                                }
                                            continue_b193:
                                                v188 = v176 + 1;
                                                v175 = v175 + 8;
                                                v176 = v188;
                                            } while (v176 < *(int32_u *)v174);
                                            v34 = (void *)local_228;
                                            v44 = local_248;
                                        }
                                    L_b196:
                                        v189 = local_244;
                                        *(ptr_u *)(v34 + ((int64_t)v189 << 3)) = v62;
                                        v190 = v62->f0x0_64;
                                        v191 = v62->f0x8_32;
                                        v192 = (int64_t)v191 << 2;
                                        v193 = v190 + v192;
                                        while (v190 < v193) {
                                            if (*(uint32_u *)v190 != (uint32_t)v189) goto continue_140772054;
                                            if ((uint32_t)((v190 - v62->f0x0_64) >> 2) == -1) break;
                                            v61 = local_244;
                                            v42 = local_240;
                                            v51 = (struct s_1407710e0_39 *)local_238;
                                            goto continue_b93;
                                        continue_140772054:
                                            v190 = v190 + 4;
                                        }
                                        v194 = v191 + 1;
                                        v62->f0x8_32 = v194;
                                        v195 = v62->f0xc_32;
                                        if (v194 > v195) {
                                            v196 = sub_1402d7bd0((uint32_t)v194, (uint32_t)v195, 4);
                                            v62->f0xc_32 = v196;
                                            v197 = v62->f0x0_64;
                                            if (v197 != 0 || (int32_t)v196 >= 1) {
                                                v62->f0x0_64 = sub_140324c10(v197, (uint32_t)(v196 << 2), 8) /* likely */;
                                            }
                                        }
                                        *(uint32_u *)(v62->f0x0_64 + v192) = v189;
                                        v198 = *(uint16_u *)(((int64_t)v189 << 6) + *(uint64_u *)(local_218 + 104) + 28);
                                        v199 = local_e0;
                                        if (v199 == 0) {
                                            v200 = 0;
                                        } else {
                                            v201 = local_e8;
                                            v202 = *(uint32_u *)(((v201 != 0 ? 0 : (uint64_t)local_f0) | v201) + ((((int64_t)v199 - 1) & (uint64_t)v198) << 2));
                                            if (v202 == -1) {
                                                v200 = 0;
                                            } else {
                                                v203 = (void *)local_128;
                                                v204 = v202;
                                                for (;;) {
                                                    v200 = ((int64_t)v204 << 5) + (uint64_t)v203;
                                                    if (*(uint32_u *)v200 == v198) break;
                                                    v205 = *(uint32_u *)(v200 + 24);
                                                    if (v205 == -1) {
                                                        v200 = 0;
                                                        break;
                                                    }
                                                    v204 = v205;
                                                }
                                            }
                                        }
                                        v206 = v200 == 0 ? 0 : v200 + 8;
                                        v207 = (void *)(v206 + 8);
                                        if (*(int32_u *)v207 >= 1) {
                                            v208 = 0;
                                            v209 = 0;
                                            do {
                                                v210 = *(ptr_u *)v206;
                                                v211 = v62->f0x18_32;
                                                if (v211 >= 1) {
                                                    v212 = *(uint64_u *)(v210 + v208);
                                                    v213 = (void *)v62->f0x10_64;
                                                    v214 = 0;
                                                    v215 = 0;
                                                    do {
                                                        if (*(uint64_u *)(v213 + v214) == v212) goto continue_b222;
                                                        v216 = v215 + 1;
                                                        v214 = v214 + 8;
                                                        v215 = v216;
                                                    } while (v215 < v211);
                                                }
                                                v217 = v211 + 1;
                                                v62->f0x18_32 = v217;
                                                v218 = v62->f0x1c_32;
                                                if (v217 <= v218) {
                                                    *(uint64_u *)(v62->f0x10_64 + ((int64_t)v211 << 3)) = *(uint64_u *)(v210 + v208);
                                                } else {
                                                    v219 = sub_1402d7bd0((uint32_t)v217, (uint32_t)v218, 8);
                                                    v62->f0x1c_32 = v219;
                                                    v220 = v62->f0x10_64;
                                                    if (v220 != 0 || (int32_t)v219 >= 1) {
                                                        v62->f0x10_64 = sub_140324c10(v220, (uint32_t)(v219 << 3), 8) /* likely */;
                                                    }
                                                    *(uint64_u *)(v62->f0x10_64 + ((int64_t)v211 << 3)) = *(uint64_u *)(v210 + v208);
                                                }
                                            continue_b222:
                                                v221 = v209 + 1;
                                                v208 = v208 + 8;
                                                v209 = v221;
                                            } while (v209 < *(int32_u *)v207);
                                        }
                                        v61 = local_244;
                                        v42 = local_240;
                                        v51 = (struct s_1407710e0_39 *)local_238;
                                        v44 = local_248;
                                        goto continue_b93;
                                    L_b89:
                                        v61 = local_244;
                                    }
                                    v51 = (struct s_1407710e0_39 *)local_238;
                                }
                                v42 = local_240;
                                v44 = local_248;
                                v34 = (void *)local_228;
                            }
                        continue_b93:
                            v222 = v61 + 1;
                            local_244 = v222;
                            local_208 = local_208 + 1;
                            v20 = (struct s_1407710e0_34 *)local_218;
                            v223 = v20->f0x70_32;
                            v54 = local_208;
                            v61 = v222;
                        } while (v61 < v223);
                        v47 = v223;
                        a2 = (struct s_1407710e0_1 *)local_1f8;
                    }
                }
            }
            v224 = (uint32_t)v44 + 1;
            local_248 = v224;
            v42 = v42 + 1;
            local_240 = v42;
            if (v224 >= v47) break;
            v43 = v47;
            v39 = local_1e8;
            v44 = (uint32_t)v224;
        }
    }
    if ((int32_t)local_230 >= 1) {
        v225 = (void *)v20 + 1288;
        local_210 = (uint64_t)v225;
        local_208 = 0;
        v226 = (void *)local_228;
        local_1f0 = (uint64_t)v226;
        v227 = 0;
        v228 = 0;
        v229 = local_230;
        do {
            if (*(uint64_u *)v226 != 0) goto continue_b257;
            v230 = (struct s_1407710e0_47 *)sub_14038f5c0(304) /* likely */;
            local_158 = (uint64_t)v230;
            if (v230 != NULL) {
                memset(v230, 0, 304) /* likely */;
                v230->f0x0_64 = 0;
                v230->f0x8_64 = 0;
                v230->f0x10_64 = 0;
                v230->f0x18_64 = 0;
                v230->f0xf8_64 = 0;
                v230->f0x100_64 = 0;
                v230->f0x108_64 = 0;
                v230->f0x110_64 = 0;
                v230->f0x118_64 = 0;
                v230->f0x120_64 = 0;
            }
            local_1d8 = v227;
            local_1d0 = (uint64_t)v230;
            sub_1407625b0(v225, &local_200, &local_1d8, 0);
            v231 = *(ptr_u *)(v225->f0x0_64 + (int64_t)(int32_t)local_200 * 24 + 8);
            v232 = local_218 + 104;
            v231->f0x20_32 = (*(uint32_u *)(*(uint64_u *)(a2->f0xe0_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)v232 + v228 + 28) << 3)) + 396) >> 20) & 1;
            v233 = v231->f0x0_64;
            v234 = v231->f0x8_32;
            v235 = (int64_t)v234 << 2;
            v236 = v233 + v235;
            v237 = (void *)v233;
            while ((uint64_t)v237 < v236) {
                if (*(uint32_u *)v237 != (uint32_t)v227) goto continue_140772285;
                if ((uint32_t)(((uint64_t)v237 - v233) >> 2) == -1) break;
                v229 = local_230;
                v225 = (struct s_1407710e0_46 *)local_210;
                goto continue_b257;
            continue_140772285:
                v237 = v237 + 4;
            }
            v238 = v234 + 1;
            v231->f0x8_32 = v238;
            v239 = v231->f0xc_32;
            if (v238 > v239) {
                v240 = sub_1402d7bd0((uint32_t)v238, (uint32_t)v239, 4);
                v231->f0xc_32 = v240;
                v241 = v231->f0x0_64;
                if (v241 != 0 || (int32_t)v240 >= 1) {
                    v231->f0x0_64 = sub_140324c10(v241, (uint32_t)(v240 << 2), 8) /* likely */;
                }
            }
            *(uint32_u *)(v231->f0x0_64 + v235) = v227;
            v242 = *(uint16_u *)(*(uint64_u *)v232 + v228 + 28);
            v243 = local_e0;
            if (v243 == 0) {
                v244 = 0;
            } else {
                v245 = local_e8;
                v246 = *(uint32_u *)(((v245 != 0 ? 0 : (uint64_t)local_f0) | v245) + ((((int64_t)v243 - 1) & (uint64_t)v242) << 2));
                if (v246 == -1) {
                    v244 = 0;
                } else {
                    v247 = (void *)local_128;
                    v248 = v246;
                    for (;;) {
                        v244 = ((int64_t)v248 << 5) + (uint64_t)v247;
                        if (*(uint32_u *)v244 == v242) break;
                        v249 = *(uint32_u *)(v244 + 24);
                        if (v249 == -1) {
                            v244 = 0;
                            break;
                        }
                        v248 = v249;
                    }
                }
            }
            v250 = v244 == 0 ? 0 : v244 + 8;
            v251 = (void *)(v250 + 8);
            if (*(int32_u *)v251 < 1) {
                v229 = local_230;
                v225 = (struct s_1407710e0_46 *)local_210;
            } else {
                v252 = 0;
                v253 = 0;
                do {
                    v254 = *(ptr_u *)v250;
                    v255 = v231->f0x18_32;
                    if (v255 >= 1) {
                        v256 = *(uint64_u *)(v254 + v252);
                        v257 = (void *)v231->f0x10_64;
                        v258 = 0;
                        do {
                            if (*(uint64_u *)v257 == v256) goto continue_b254;
                            v259 = v258 + 1;
                            v257 = v257 + 8;
                            v258 = v259;
                        } while (v258 < v255);
                    }
                    v260 = v255 + 1;
                    v231->f0x18_32 = v260;
                    v261 = v231->f0x1c_32;
                    if (v260 <= v261) {
                        *(uint64_u *)(v231->f0x10_64 + ((int64_t)v255 << 3)) = *(uint64_u *)(v254 + v252);
                    } else {
                        v262 = sub_1402d7bd0((uint32_t)v260, (uint32_t)v261, 8);
                        v231->f0x1c_32 = v262;
                        v263 = v231->f0x10_64;
                        if (v263 != 0 || (int32_t)v262 >= 1) {
                            v231->f0x10_64 = sub_140324c10(v263, (uint32_t)(v262 << 3), 8) /* likely */;
                        }
                        *(uint64_u *)(v231->f0x10_64 + ((int64_t)v255 << 3)) = *(uint64_u *)(v254 + v252);
                    }
                continue_b254:
                    v264 = v253 + 1;
                    v252 = v252 + 8;
                    v253 = v264;
                } while (v253 < *(int32_u *)v251);
                v226 = (void *)local_1f0;
                v228 = local_208;
                v229 = local_230;
                v225 = (struct s_1407710e0_46 *)local_210;
            }
        continue_b257:
            v265 = v227 + 1;
            v226 = v226 + 8;
            local_1f0 = (uint64_t)v226;
            v228 = v228 + 64;
            local_208 = v228;
            v227 = v265;
            a2 = (struct s_1407710e0_1 *)local_1f8;
        } while (v227 < v229);
    }
    v266 = local_1e8;
    if (v266 != 0) {
        sub_140324820(v266) /* likely */;
    }
    v267 = local_228;
    if (v267 != 0) {
        sub_140324820(v267) /* likely */;
    }
    local_e0 = 0;
    v268 = local_e8;
    if (v268 != 0) {
        sub_140324820(v268) /* likely */;
        local_e8 = 0;
    }
    sub_140468890(&local_128);
    return;
}
