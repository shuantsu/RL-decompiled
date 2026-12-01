/* sub_14142c330 @ 0x14142c330
 * 7811 bytes, 318 blocks, 1949 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142c3cf sub_141421f20
 *   0x14142c4b8 sub_141420cf0
 *   0x14142c4dd sub_141420cf0
 *   0x14142c4f9 sub_141420cf0
 *   0x14142c53d sub_141420cf0
 *   0x14142c579 sub_141420cf0
 *   0x14142c6c9 sub_141422cc0
 *   0x14142c6d3 sub_141423870
 *   0x14142c70a sub_141421ca0
 *   0x14142c7a0 sub_141421ca0
 *   0x14142c867 sub_141422cc0
 *   0x14142c89e sub_141421ca0
 *   0x14142c928 sub_141421ca0
 *   0x14142c99a sub_141424120
 *   0x14142c9ab sub_141420f40
 *   0x14142cacd sub_141422cc0
 *   0x14142cad7 sub_141423870
 *   0x14142cb0e sub_141421ca0
 *   0x14142cba0 sub_141421ca0
 *   0x14142cc12 sub_14142bfe0
 *   0x14142ccbc sub_141422cc0
 *   0x14142ccc6 sub_141423870
 *   0x14142ccfb sub_141421ca0
 *   0x14142cd89 sub_141421ca0
 *   0x14142ce57 sub_141422cc0
 *   0x14142ce61 sub_141423870
 *   0x14142ce96 sub_141421ca0
 *   0x14142cf24 sub_141421ca0
 *   0x14142cf91 sub_141424120
 *   0x14142d0a7 sub_14142bfe0
 *   0x14142d132 sub_141422cc0
 *   0x14142d14d sub_141423870
 *   0x14142d193 sub_141421ca0
 *   0x14142d235 sub_141421ca0
 *   0x14142d34c sub_141422cc0
 *   0x14142d383 sub_141421ca0
 *   0x14142d414 sub_141421ca0
 *   0x14142d4ff sub_141422cc0
 *   0x14142d51c sub_141423870
 *   0x14142d568 sub_141421ca0
 *   0x14142d611 sub_141421ca0
 *   0x14142d6fe sub_141422cc0
 *   0x14142d733 sub_141421ca0
 *   0x14142d7c5 sub_141421ca0
 *   0x14142d8b6 sub_141422cc0
 *   0x14142d8c0 sub_141423870
 *   0x14142d8f5 sub_141421ca0
 *   0x14142d982 sub_141421ca0
 *   0x14142d9fd sub_14142bfe0
 *   0x14142da20 sub_141424120
 *   0x14142db09 sub_141422cc0
 *   0x14142db13 sub_141423870
 *   0x14142db4a sub_141421ca0
 *   0x14142dbdc sub_141421ca0
 *   0x14142dc4a sub_14142bfe0
 *   0x14142dd0b sub_141422cc0
 *   0x14142dd15 sub_141423870
 *   0x14142dd4c sub_141421ca0
 *   0x14142ddde sub_141421ca0
 *   0x14142dea2 sub_141422cc0
 *   0x14142dedc sub_141421ca0
 *   0x14142df67 sub_141421ca0
 *   0x14142dfd5 sub_141424120
 *   0x14142dfe8 sub_141420f40
 *   0x14142e085 sub_141385ce0
 *   0x14142e0a2 memcpy (import)
 *   0x14142e0d1 sub_141385ce0
 *   0x14142e0e9 sub_141385ce0
 * structure: 158 ifs, 0 switches, 8 loops, 11 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14142c330(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142c330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_1) == 40, "");

struct s_14142c330_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[528];
            uint32_t f0x210_32;
            uint8_t _pad_0x214[20];
            uint64_t f0x228_64; /* struct s_141385ce0_0 * */
            uint32_t f0x230_32;
            uint8_t _pad_0x234[4];
            uint64_t f0x238_64;
            uint64_t f0x240_64;
            uint64_t f0x248_64; /* pointer */
            uint8_t _pad_0x250[8];
            uint32_t f0x258_32;
            uint8_t _pad_0x25c[4];
            uint64_t f0x260_64;
            uint8_t _pad_0x268[8];
            uint64_t f0x270_64; /* pointer */
            uint8_t _pad_0x278[128];
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[4];
            uint64_t f0x300_64;
            uint8_t _pad_0x308[8];
            uint64_t f0x310_64; /* pointer */
            uint8_t _pad_0x318[32];
            uint64_t f0x338_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[560];
            uint64_t f0x230_64;
            uint8_t _pad1_0x238[32];
            uint64_t f0x258_64;
            uint8_t _pad1_0x260[152];
            uint64_t f0x2f8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_0) == 832, "");

struct s_14142c330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[17];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_32) == 44, "");

struct s_14142c330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_33) == 44, "");

struct s_14142c330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_34) == 44, "");

struct s_141420cf0_1; /* likely: accessed elsewhere (types.h) */

struct s_14142c330_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14142c330_49 * */
    uint64_t f0x8_64; /* struct s_14142c330_39 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_35) == 20, "");

struct s_14142c330_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14142c330_50 * */
    uint64_t f0x8_64; /* struct s_14142c330_42 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_36) == 20, "");

struct s_14142c330_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_37) == 44, "");

struct s_14142c330_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_38) == 44, "");

struct s_14142c330_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* struct s_14142c330_40 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_39) == 32, "");

struct s_14142c330_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_40) == 16, "");

struct s_14142c330_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[30];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_41) == 32, "");

struct s_14142c330_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_14142c330_43 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_42) == 32, "");

struct s_14142c330_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_43) == 16, "");

struct s_14142c330_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_44) == 20, "");

struct s_14142c330_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_45) == 20, "");

struct s_14142c330_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14142c330_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_46) == 16, "");

struct s_14142c330_47 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_14142c330_48 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_47) == 32, "");

struct s_14142c330_48 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_48) == 16, "");

struct s_14142c330_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_49) == 34, "");

struct s_14142c330_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_50) == 36, "");

struct s_14142c330_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14142c330_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_51) == 16, "");

struct s_14142c330_52 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_14142c330_53 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_52) == 32, "");

struct s_14142c330_53 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_53) == 16, "");

struct s_14142c330_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14142c330_55 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_54) == 16, "");

struct s_14142c330_55 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_14142c330_56 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_55) == 32, "");

struct s_14142c330_56 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_56) == 16, "");

struct s_14142c330_57 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_14142c330_58 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_57) == 32, "");

struct s_14142c330_58 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_58) == 16, "");

struct s_141420f40_1; /* likely: accessed elsewhere (types.h) */

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_14142c330_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_59) == 40, "");

struct s_14142c330_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[4];
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c330_60) == 36, "");

// 0x14142c330 sub_14142c330 (7811 bytes)
// likely: that there is no result (heuristic)
void sub_14142c330(struct s_14142c330_0 *a1, struct s_14142c330_1 *a2, uint128_t a3)
{
    uint64_t v1, v4, v5, v6, v9, v11, v13, v15, v20, v21, v27, v29, v33, v44, v46, v47, v48, v50, v51,
        v59, v61, v62, v63, v65, v66, v74, v76, v77, v78, v79, v80, v84, v85, v86, v87, v89, v91, v92,
        v93, v94, v96, v98, v99, v106, v108, v109, v110, v112, v113, v121, v123, v124, v125, v126, v127,
        v135, v137, v138, v139, v141, v142, v150, v152, v153, v154, v155, v156, v162, v164, v165, v166,
        v167, v168, v180, v182, v193, v194, v195, v197, v198, v199, v207, v209, v210, v211, v212, v213,
        v219, v220, v221, v223, v224, v225, v232, v234, v235, v236, v237, v238, v245, v247, v248, v249,
        v250, v251, v256, v257;
    struct s_14142c330_32 *v2;
    uint8_t v3;
    uint32_t v7, v8, v17, v18, v19, v22, v23, v24, v35, v37, v45, v49, v52, v54, v56, v60, v64, v67, v69,
        v72, v75, v82, v107, v111, v114, v116, v119, v122, v129, v136, v140, v143, v145, v147, v151, v158,
        v163, v170, v172, v173, v174, v175, v176, v177, v178, v179, v186, v191, v196, v201, v202, v203,
        v208, v215, v222, v227, v229, v233, v240, v246, v253, v255;
    bool v10, v28, v184;
    void *v12, *v32, *v88, *v95, *v187, *v200;
    struct s_14142c330_33 *v14;
    struct s_14142c330_34 *v16;
    struct s_14142c330_35 *v25, *v30, *v102, *v204;
    struct s_14142c330_36 *v26;
    int32_t v31, v34, v103, v132;
    struct s_14142c330_39 *v36, *v57, *v71, *v104, *v148, *v205, *v217, *v230;
    struct s_14142c330_41 *v38;
    struct s_14142c330_42 *v39, *v42, *v160;
    struct s_14142c330_43 *v40, *v43, *v161;
    float v41, v53, v55, v68, v70, v81, v83, v115, v117, v128, v130, v144, v146, v157, v159, v169, v171,
        v190, v192, v214, v216, v226, v228, v239, v241, v252, v254;
    struct s_14142c330_40 *v58, *v73, *v105, *v149, *v206, *v218, *v231;
    struct s_141385ce0_0 *v90;
    struct s_14142c330_59 *v97;
    struct s_14142c330_60 *v100;
    uint16_t v101;
    struct s_14142c330_57 *v118;
    struct s_14142c330_58 *v120;
    struct s_14142c330_54 *v131;
    struct s_14142c330_55 *v133;
    struct s_14142c330_56 *v134;
    struct s_14142c330_44 *v181;
    struct s_14142c330_45 *v183;
    struct s_14142c330_46 *v185;
    struct s_14142c330_47 *v188;
    struct s_14142c330_48 *v189;
    struct s_14142c330_51 *v242;
    struct s_14142c330_52 *v243;
    struct s_14142c330_53 *v244;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[8];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    a1->f0x210_32 = 0xf149f2ca;
    a1->f0x258_64 = 0;
    if (a2->f0x8_64 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + (v1 >> 4 << 3)) + ((uint64_t)((uint32_t)v1 & 0xf) << 3));
            v3 = v2->f0x16_8 & 4;
            v2->f0x28_32 = v1;
            if (v3 == 0) goto continue_b6;
            *(ptr_u *)local_138 = v2;
            v4 = a1->f0x258_64 >> 4;
            *(uint64_u *)&local_138[8] = 0;
            *(uint32_u *)local_128 = 0xffffffff;
            if (v4 >= a1->f0x260_64) {
                sub_141421f20((void *)a1 + 592, v4);
                a2 = (struct s_14142c330_1 *)shadow_1;
            }
            v5 = *(uint64_u *)local_128;
            v6 = *(uint64_u *)(a1->f0x270_64 + (v4 << 3)) + (uint64_t)(a1->f0x258_32 & 0xf) * 24;
            *(uint128_u *)v6 = *(uint128_u *)local_138;
            *(uint64_u *)(v6 + 16) = v5;
            a1->f0x258_64 = a1->f0x258_64 + 1;
        continue_b6:
            v1 = v1 + 1;
        } while (v1 < a2->f0x8_64);
    }
    local_158 = a3;
    shadow_3 = 0xffffffff;
    local_160 = 0;
    local_144 = 0;
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = v7;
        v10 = v9 >= a1->f0x230_64;
        if (!v10) {
            v11 = v8;
            if (v11 < a1->f0x258_64) {
                v12 = *(ptr_u *)(a1->f0x270_64 + (v11 >> 4 << 3));
                v13 = *(uint64_u *)(a1->f0x248_64 + (v9 >> 4 << 3)) + (uint64_t)(v7 & 0xf) * 24;
                v14 = *(ptr_u *)v13;
                *(ptr_u *)shadow_0 = v12;
                v15 = (uint64_t)(v8 & 0xf) * 24;
                v16 = *(ptr_u *)(v12 + v15);
                v17 = v14->f0x28_32;
                v18 = v16->f0x28_32;
                if (v18 == v17) {
                    v19 = (uint32_t)sub_141420cf0(a1, v16, a3, 0);
                    *(uint32_u *)(*(uint64_u *)shadow_0 + v15 + 16) = v19;
                    *(uint32_u *)(v13 + 16) = v19;
                    v7 = v7 + 1;
                    v8 = v8 + 1;
                    continue;
                }
                if (v18 >= v17) {
                    *(uint32_u *)(v13 + 16) = (uint32_t)sub_141420cf0(a1, v14, a3, 1);
                    v7 = v7 + 1;
                    continue;
                }
                v20 = sub_141420cf0(a1, v16, a3, 1);
                *(uint32_u *)(*(uint64_u *)shadow_0 + v15 + 16) = v20;
                v8 = v8 + 1;
                continue;
            }
        }
        v21 = v8;
        if (v21 >= a1->f0x258_64) {
            if (v10) {
                v22 = shadow_3;
                *(uint32_u *)shadow_0 = 0;
                v23 = 0;
                v24 = 0;
                v25 = NULL;
                v26 = NULL;
                for (;;) {
                continue_b20:
                    shadow_2 = v23;
                    for (;;) {
                        v27 = v23;
                        v28 = v27 >= a1->f0x230_64;
                        if (!v28) {
                            v29 = v24;
                            if (v29 < a1->f0x258_64) {
                                v30 = (struct s_14142c330_35 *)(*(uint64_u *)(a1->f0x248_64 + (v27 >> 4 << 3)) + (uint64_t)(v23 & 0xf) * 24);
                                v31 = v30->f0x10_32;
                                v32 = (void *)a1->f0x270_64;
                                local_170 = (uint64_t)v30;
                                v33 = *(uint64_u *)(v32 + (v29 >> 4 << 3)) + (uint64_t)(v24 & 0xf) * 24;
                                v34 = *(uint32_u *)(v33 + 16);
                                local_168 = v33;
                                if (v31 == v34) {
                                    v35 = 1;
                                } else {
                                    v35 = (int32_t)-(int32_t)(*(uint32_u *)(*(uint64_u *)v33 + 40) < *(uint32_u *)(v30->f0x0_64 + 40)) + 3;
                                    v33 = local_168;
                                }
                                if (v35 == 1) break;
                                if (v35 == 2) {
                                    if (v25 != NULL) {
                                        v36 = (struct s_14142c330_39 *)v25->f0x8_64;
                                        if (v36 != NULL && v36->f0x14_32 != 0) {
                                            v37 = local_144;
                                            if (v37 == 0) {
                                                v38 = *(ptr_u *)v33;
                                                local_148 = v24;
                                                local_144 = 1;
                                                local_140 = v22;
                                                local_154 = v38->f0x1e_16;
                                            } else {
                                                local_144 = v37 + 1;
                                            }
                                            if (v26 != NULL) {
                                                v39 = (struct s_14142c330_42 *)v26->f0x8_64;
                                                if (v39 != NULL) {
                                                    v40 = (struct s_14142c330_43 *)v39->f0x18_64;
                                                    if (v40 != NULL) {
                                                        v41 = v40->f0x0_f32;
                                                        if (!f32_unordered(v41, as_f32((uint32_t)a3))) {
                                                            v26 = (struct s_14142c330_36 *)local_168;
                                                            if (f32_lessgreater(v41, as_f32((uint32_t)a3))) goto L_b97;
                                                            v40->f0xc_32 = v34;
                                                            goto L_b97;
                                                        }
                                                    }
                                                }
                                            }
                                            v26 = (struct s_14142c330_36 *)local_168;
                                            goto L_b97;
                                        }
                                    }
                                    if (v26 == NULL) {
                                        v26 = (struct s_14142c330_36 *)local_168;
                                        sub_14142bfe0(a1, v26, v26->f0x10_32 | 0x80000000);
                                        v24 = *(uint32_u *)shadow_0;
                                        v22 = shadow_3;
                                    } else {
                                        v42 = (struct s_14142c330_42 *)v26->f0x8_64;
                                        if (v42 == NULL) {
                                            v26 = (struct s_14142c330_36 *)local_168;
                                            sub_14142bfe0(a1, v26, v26->f0x10_32 | 0x80000000);
                                            v24 = *(uint32_u *)shadow_0;
                                            v22 = shadow_3;
                                        } else {
                                            v43 = (struct s_14142c330_43 *)v42->f0x18_64;
                                            if (v43 == NULL) {
                                                v44 = v42->f0x0_64;
                                                *(uint64_u *)&local_100[8] = 0;
                                                *(uint32_u *)local_100 = v34;
                                                *(uint32_u *)&local_100[4] = v34;
                                                if (v44 != 0) {
                                                    v45 = v42->f0x8_32;
                                                    v46 = ((uint64_t)(v45 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v45 >> 4 << 3));
                                                    if (*(uint32_u *)v46 == (uint32_t)v34) {
                                                        v26 = (struct s_14142c330_36 *)local_168;
                                                        sub_14142bfe0(a1, v26, v26->f0x10_32 | 0x80000000);
                                                        v24 = *(uint32_u *)shadow_0;
                                                        v22 = shadow_3;
                                                    } else {
                                                        v47 = a1->f0x2f8_64 >> 4;
                                                        if (v47 >= a1->f0x300_64) {
                                                            sub_141421ca0((void *)a1 + 752, v47);
                                                        }
                                                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v47 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_100;
                                                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                                        v48 = a1->f0x2f8_64 - 1;
                                                        *(uint64_u *)(v46 + 8) = ((uint64_t)((uint32_t)v48 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v48 >> 4 << 3));
                                                        v42->f0x10_32 = v42->f0xc_32;
                                                        v42->f0xc_32 = v42->f0x8_32;
                                                        v49 = a1->f0x2f8_32 - 1;
                                                        v42->f0x8_32 = v49;
                                                        v26 = (struct s_14142c330_36 *)local_168;
                                                        sub_14142bfe0(a1, v26, v26->f0x10_32 | 0x80000000);
                                                        v24 = *(uint32_u *)shadow_0;
                                                        v22 = shadow_3;
                                                    }
                                                } else {
                                                    v50 = a1->f0x2f8_64 >> 4;
                                                    if (v50 >= a1->f0x300_64) {
                                                        sub_141421ca0((void *)a1 + 752, v50);
                                                    }
                                                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v50 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_100;
                                                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                                    v51 = a1->f0x2f8_64 - 1;
                                                    v42->f0x0_64 = ((uint64_t)((uint32_t)v51 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v51 >> 4 << 3));
                                                    v42->f0xc_64 = 0xffffffffffffffff;
                                                    v52 = a1->f0x2f8_32 - 1;
                                                    v42->f0x8_32 = v52;
                                                    v26 = (struct s_14142c330_36 *)local_168;
                                                    sub_14142bfe0(a1, v26, v26->f0x10_32 | 0x80000000);
                                                    v24 = *(uint32_u *)shadow_0;
                                                    v22 = shadow_3;
                                                }
                                            } else {
                                                v53 = v43->f0x0_f32;
                                                v54 = (uint32_t)v34 & 0xfffffff;
                                                v55 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v54 >> 4 << 3)) + (uint64_t)((uint32_t)v34 & 0xf) * 20 + 4);
                                                if (f32_unordered(v53, v55) || f32_lessgreater(v53, v55)) {
                                                    if (v34 > -1) {
                                                        sub_141423870(a1, v26, (uint32_t)v34);
                                                        v26 = (struct s_14142c330_36 *)local_168;
                                                        sub_14142bfe0(a1, v26, v26->f0x10_32 | 0x80000000);
                                                        v24 = *(uint32_u *)shadow_0;
                                                        v22 = shadow_3;
                                                    } else {
                                                        sub_141422cc0(a1, v26, (uint32_t)v34);
                                                        v26 = (struct s_14142c330_36 *)local_168;
                                                        sub_14142bfe0(a1, v26, v26->f0x10_32 | 0x80000000);
                                                        v24 = *(uint32_u *)shadow_0;
                                                        v22 = shadow_3;
                                                    }
                                                } else {
                                                    v43->f0xc_32 = v54;
                                                    v26 = (struct s_14142c330_36 *)local_168;
                                                    sub_14142bfe0(a1, v26, v26->f0x10_32 | 0x80000000);
                                                    v24 = *(uint32_u *)shadow_0;
                                                    v22 = shadow_3;
                                                }
                                            }
                                        }
                                    }
                                L_b97:
                                    v23 = shadow_2;
                                    v56 = v24 + 1;
                                    *(uint32_u *)shadow_0 = v56;
                                    local_160 = (uint64_t)v26;
                                    v24 = v56;
                                    continue;
                                }
                                if (v35 != 3) {
                                    v23 = shadow_2;
                                    continue;
                                }
                                if (v25 != NULL) {
                                    v57 = (struct s_14142c330_39 *)v25->f0x8_64;
                                    if (v57 != NULL) {
                                        v58 = (struct s_14142c330_40 *)v57->f0x18_64;
                                        if (v58 == NULL) {
                                            v59 = v57->f0x0_64;
                                            *(uint64_u *)&local_120[8] = 0;
                                            *(uint32_u *)local_120 = v31;
                                            *(uint32_u *)&local_120[4] = v31;
                                            if (v59 != 0) {
                                                v60 = v57->f0x8_32;
                                                v61 = ((uint64_t)(v60 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v60 >> 4 << 3));
                                                if (*(uint32_u *)v61 != (uint32_t)v31) {
                                                    v62 = a1->f0x2f8_64 >> 4;
                                                    if (v62 >= a1->f0x300_64) {
                                                        sub_141421ca0((void *)a1 + 752, v62);
                                                    }
                                                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v62 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_120;
                                                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                                    v63 = a1->f0x2f8_64 - 1;
                                                    *(uint64_u *)(v61 + 8) = ((uint64_t)((uint32_t)v63 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v63 >> 4 << 3));
                                                    v57->f0x10_32 = v57->f0xc_32;
                                                    v57->f0xc_32 = v57->f0x8_32;
                                                    v64 = a1->f0x2f8_32 - 1;
                                                    v57->f0x8_32 = v64;
                                                }
                                                v30 = (struct s_14142c330_35 *)local_170;
                                            } else {
                                                v65 = a1->f0x2f8_64 >> 4;
                                                if (v65 >= a1->f0x300_64) {
                                                    sub_141421ca0((void *)a1 + 752, v65);
                                                }
                                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v65 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_120;
                                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                                v66 = a1->f0x2f8_64 - 1;
                                                v57->f0x0_64 = ((uint64_t)((uint32_t)v66 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v66 >> 4 << 3));
                                                v57->f0xc_64 = 0xffffffffffffffff;
                                                v67 = a1->f0x2f8_32 - 1;
                                                v57->f0x8_32 = v67;
                                                v30 = (struct s_14142c330_35 *)local_170;
                                            }
                                        } else {
                                            v68 = v58->f0x0_f32;
                                            v69 = (uint32_t)v31 & 0xfffffff;
                                            v70 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v69 >> 4 << 3)) + (uint64_t)((uint32_t)v31 & 0xf) * 20 + 4);
                                            if (f32_unordered(v68, v70) || f32_lessgreater(v68, v70)) {
                                                if (v31 > -1) {
                                                    sub_141423870(a1, v25, (uint32_t)v31);
                                                } else {
                                                    sub_141422cc0(a1, v25, (uint32_t)v31);
                                                }
                                            } else {
                                                v58->f0xc_32 = v69;
                                            }
                                        }
                                    }
                                }
                                v71 = (struct s_14142c330_39 *)v30->f0x8_64;
                                v72 = v30->f0x10_32 | 0x80000000;
                                if (v71 != NULL) {
                                    v73 = (struct s_14142c330_40 *)v71->f0x18_64;
                                    if (v73 == NULL) {
                                        v74 = v71->f0x0_64;
                                        *(uint64_u *)&local_110[8] = 0;
                                        *(uint32_u *)local_110 = v72;
                                        *(uint32_u *)&local_110[4] = v72;
                                        if (v74 != 0) {
                                            v75 = v71->f0x8_32;
                                            v76 = ((uint64_t)(v75 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v75 >> 4 << 3));
                                            if (*(uint32_u *)v76 != v72) {
                                                v77 = a1->f0x2f8_64 >> 4;
                                                if (v77 >= a1->f0x300_64) {
                                                    sub_141421ca0((void *)a1 + 752, v77);
                                                }
                                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v77 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_110;
                                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                                v78 = a1->f0x2f8_64 - 1;
                                                *(uint64_u *)(v76 + 8) = ((uint64_t)((uint32_t)v78 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v78 >> 4 << 3));
                                                v71->f0x10_32 = v71->f0xc_32;
                                                v71->f0xc_32 = v71->f0x8_32;
                                                v30 = (struct s_14142c330_35 *)local_170;
                                                v71->f0x8_32 = a1->f0x2f8_32 - 1;
                                            }
                                        } else {
                                            v79 = a1->f0x2f8_64 >> 4;
                                            if (v79 >= a1->f0x300_64) {
                                                sub_141421ca0((void *)a1 + 752, v79);
                                            }
                                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v79 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_110;
                                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                            v80 = a1->f0x2f8_64 - 1;
                                            v71->f0x0_64 = ((uint64_t)((uint32_t)v80 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v80 >> 4 << 3));
                                            v71->f0xc_64 = 0xffffffffffffffff;
                                            v30 = (struct s_14142c330_35 *)local_170;
                                            v71->f0x8_32 = a1->f0x2f8_32 - 1;
                                        }
                                    } else {
                                        v81 = v73->f0x0_f32;
                                        v82 = v72 & 0xfffffff;
                                        v83 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v82 >> 4 << 3)) + (uint64_t)(v72 & 0xf) * 20 + 4);
                                        if (f32_unordered(v81, v83)) {
                                            sub_141422cc0(a1, v30, v72);
                                        } else if (f32_lessgreater(v81, v83)) {
                                            sub_141422cc0(a1, v30, v72);
                                        } else {
                                            v73->f0xc_32 = v82;
                                        }
                                    }
                                }
                                if (local_144 != 0) {
                                    sub_141424120(a1, v25, &local_158);
                                }
                                sub_141420f40(a1, v26, v30, a3);
                                v24 = *(uint32_u *)shadow_0;
                                v23 = shadow_2 + 1;
                                shadow_3 = 0xffffffff;
                                v25 = v30;
                                v22 = 0xffffffff;
                                goto continue_b20;
                            }
                        }
                        v84 = v24;
                        if (v84 >= a1->f0x258_64) {
                            if (v28) {
                                v85 = a1->f0x258_64;
                                a1->f0x230_64 = 0;
                                if (v85 != 0) {
                                    v86 = 0;
                                    do {
                                        v87 = a1->f0x230_64 >> 4;
                                        v88 = *(ptr_u *)(a1->f0x270_64 + (v86 >> 4 << 3));
                                        if (v87 < a1->f0x238_64) goto continue_b312;
                                        v89 = a1->f0x240_64;
                                        if (v87 >= v89) {
                                            v90 = (struct s_141385ce0_0 *)a1->f0x228_64;
                                            if (a1->f0x248_64 == 0) {
                                                a1->f0x240_64 = 8;
                                                a1->f0x248_64 = sub_141385ce0(v90, 64);
                                            } else {
                                                v91 = sub_141385ce0(v90, v89 << 4);
                                                memcpy(v91, a1->f0x248_64, a1->f0x238_64 << 3) /* likely */;
                                                v92 = a1->f0x240_64 << 1;
                                                a1->f0x248_64 = v91;
                                                a1->f0x240_64 = v92;
                                            }
                                        }
                                        v93 = sub_141385ce0(a1->f0x228_64, 384);
                                        *(uint64_u *)(a1->f0x248_64 + (v87 << 3)) = v93;
                                        a1->f0x238_64 = a1->f0x238_64 + 1;
                                    continue_b312:
                                        v94 = v86 + 1;
                                        v95 = v88 + (uint64_t)((uint32_t)v86 & 0xf) * 24;
                                        v96 = *(uint64_u *)(a1->f0x248_64 + (v87 << 3)) + (uint64_t)(a1->f0x230_32 & 0xf) * 24;
                                        *(uint128_u *)v96 = *(uint128_u *)v95;
                                        *(uint64_u *)(v96 + 16) = *(uint64_u *)(v95 + 16);
                                        a1->f0x230_64 = a1->f0x230_64 + 1;
                                        v86 = v94;
                                    } while (v86 < a1->f0x258_64);
                                }
                                v97 = (struct s_14142c330_59 *)shadow_1;
                                if (v97->f0x8_64 != 0) {
                                    v98 = 0;
                                    do {
                                        v99 = v98 + 1;
                                        v100 = *(ptr_u *)(*(uint64_u *)(v97->f0x20_64 + (v98 >> 4 << 3)) + ((uint64_t)((uint32_t)v98 & 0xf) << 3));
                                        v101 = v100->f0x1e_16;
                                        v100->f0x16_16 = v100->f0x16_16 & 0xffef;
                                        v100->f0x1c_16 = v101;
                                        v100->f0x20_16 = v100->f0x22_16;
                                        v98 = v99;
                                    } while (v98 < v97->f0x8_64);
                                }
                                return;
                            }
                            v102 = (struct s_14142c330_35 *)(*(uint64_u *)(a1->f0x248_64 + (v27 >> 4 << 3)) + (uint64_t)(v23 & 0xf) * 24);
                            v103 = v102->f0x10_32;
                            if (v25 != NULL) {
                                v104 = (struct s_14142c330_39 *)v25->f0x8_64;
                                if (v104 != NULL) {
                                    v105 = (struct s_14142c330_40 *)v104->f0x18_64;
                                    if (v105 == NULL) {
                                        v106 = v104->f0x0_64;
                                        *(uint64_u *)&local_70[8] = 0;
                                        *(uint32_u *)local_70 = v103;
                                        *(uint32_u *)&local_70[4] = v103;
                                        if (v106 != 0) {
                                            v107 = v104->f0x8_32;
                                            v108 = ((uint64_t)(v107 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v107 >> 4 << 3));
                                            if (*(uint32_u *)v108 != (uint32_t)v103) {
                                                v109 = a1->f0x2f8_64 >> 4;
                                                if (v109 >= a1->f0x300_64) {
                                                    sub_141421ca0((void *)a1 + 752, v109);
                                                }
                                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v109 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_70;
                                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                                v110 = a1->f0x2f8_64 - 1;
                                                *(uint64_u *)(v108 + 8) = ((uint64_t)((uint32_t)v110 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v110 >> 4 << 3));
                                                v104->f0x10_32 = v104->f0xc_32;
                                                v104->f0xc_32 = v104->f0x8_32;
                                                v111 = a1->f0x2f8_32 - 1;
                                                v104->f0x8_32 = v111;
                                            }
                                        } else {
                                            v112 = a1->f0x2f8_64 >> 4;
                                            if (v112 >= a1->f0x300_64) {
                                                sub_141421ca0((void *)a1 + 752, v112);
                                            }
                                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v112 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_70;
                                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                            v113 = a1->f0x2f8_64 - 1;
                                            v104->f0x0_64 = ((uint64_t)((uint32_t)v113 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v113 >> 4 << 3));
                                            v104->f0xc_64 = 0xffffffffffffffff;
                                            v114 = a1->f0x2f8_32 - 1;
                                            v104->f0x8_32 = v114;
                                        }
                                    } else {
                                        v115 = v105->f0x0_f32;
                                        v116 = (uint32_t)v103 & 0xfffffff;
                                        v117 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v116 >> 4 << 3)) + (uint64_t)((uint32_t)v103 & 0xf) * 20 + 4);
                                        if (f32_unordered(v115, v117) || f32_lessgreater(v115, v117)) {
                                            if (v103 > -1) {
                                                sub_141423870(a1, v25, (uint32_t)v103);
                                            } else {
                                                sub_141422cc0(a1, v25, (uint32_t)v103);
                                            }
                                        } else {
                                            v105->f0xc_32 = v116;
                                        }
                                    }
                                }
                            }
                            v118 = (struct s_14142c330_57 *)v102->f0x8_64;
                            v119 = v102->f0x10_32 | 0x80000000;
                            if (v118 != NULL) {
                                v120 = (struct s_14142c330_58 *)v118->f0x18_64;
                                if (v120 == NULL) {
                                    v121 = v118->f0x0_64;
                                    *(uint64_u *)&local_138[8] = 0;
                                    *(uint32_u *)local_138 = v119;
                                    *(uint32_u *)&local_138[4] = v119;
                                    if (v121 != 0) {
                                        v122 = v118->f0x8_32;
                                        v123 = ((uint64_t)(v122 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v122 >> 4 << 3));
                                        if (*(uint32_u *)v123 != v119) {
                                            v124 = a1->f0x2f8_64 >> 4;
                                            if (v124 >= a1->f0x300_64) {
                                                sub_141421ca0((void *)a1 + 752, v124);
                                            }
                                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v124 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_138;
                                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                            v125 = a1->f0x2f8_64 - 1;
                                            *(uint64_u *)(v123 + 8) = ((uint64_t)((uint32_t)v125 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v125 >> 4 << 3));
                                            v118->f0x10_32 = v118->f0xc_32;
                                            v118->f0xc_32 = v118->f0x8_32;
                                            v118->f0x8_32 = a1->f0x2f8_32 - 1;
                                        }
                                    } else {
                                        v126 = a1->f0x2f8_64 >> 4;
                                        if (v126 >= a1->f0x300_64) {
                                            sub_141421ca0((void *)a1 + 752, v126);
                                        }
                                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v126 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_138;
                                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                        v127 = a1->f0x2f8_64 - 1;
                                        v118->f0x0_64 = ((uint64_t)((uint32_t)v127 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v127 >> 4 << 3));
                                        v118->f0xc_64 = 0xffffffffffffffff;
                                        v118->f0x8_32 = a1->f0x2f8_32 - 1;
                                    }
                                } else {
                                    v128 = v120->f0x0_f32;
                                    v129 = v119 & 0xfffffff;
                                    v130 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v129 >> 4 << 3)) + (uint64_t)(v119 & 0xf) * 20 + 4);
                                    if (f32_unordered(v128, v130)) {
                                        sub_141422cc0(a1, v102, v119);
                                    } else if (f32_lessgreater(v128, v130)) {
                                        sub_141422cc0(a1, v102, v119);
                                    } else {
                                        v120->f0xc_32 = v129;
                                    }
                                }
                            }
                            if (local_144 != 0) {
                                sub_141424120(a1, v25, &local_158);
                            }
                            sub_141420f40(a1, local_160, v102, a3);
                            v24 = *(uint32_u *)shadow_0;
                            v23 = shadow_2 + 1;
                            shadow_3 = 0xffffffff;
                            v25 = v102;
                            v22 = 0xffffffff;
                            v26 = (struct s_14142c330_36 *)local_160;
                            goto continue_b20;
                        }
                        v131 = (struct s_14142c330_54 *)local_160;
                        v26 = (struct s_14142c330_36 *)(*(uint64_u *)(a1->f0x270_64 + (v84 >> 4 << 3)) + (uint64_t)(v24 & 0xf) * 24);
                        v132 = v26->f0x10_32;
                        if (v131 != NULL) {
                            v133 = (struct s_14142c330_55 *)v131->f0x8_64;
                            if (v133 != NULL) {
                                v134 = (struct s_14142c330_56 *)v133->f0x18_64;
                                if (v134 == NULL) {
                                    v135 = v133->f0x0_64;
                                    *(uint64_u *)&local_80[8] = 0;
                                    *(uint32_u *)local_80 = v132;
                                    *(uint32_u *)&local_80[4] = v132;
                                    if (v135 != 0) {
                                        v136 = v133->f0x8_32;
                                        v137 = ((uint64_t)(v136 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v136 >> 4 << 3));
                                        if (*(uint32_u *)v137 != (uint32_t)v132) {
                                            v138 = a1->f0x2f8_64 >> 4;
                                            if (v138 >= a1->f0x300_64) {
                                                sub_141421ca0((void *)a1 + 752, v138);
                                            }
                                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v138 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_80;
                                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                            v139 = a1->f0x2f8_64 - 1;
                                            *(uint64_u *)(v137 + 8) = ((uint64_t)((uint32_t)v139 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v139 >> 4 << 3));
                                            v133->f0x10_32 = v133->f0xc_32;
                                            v133->f0xc_32 = v133->f0x8_32;
                                            v140 = a1->f0x2f8_32 - 1;
                                            v133->f0x8_32 = v140;
                                        }
                                    } else {
                                        v141 = a1->f0x2f8_64 >> 4;
                                        if (v141 >= a1->f0x300_64) {
                                            sub_141421ca0((void *)a1 + 752, v141);
                                        }
                                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v141 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_80;
                                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                        v142 = a1->f0x2f8_64 - 1;
                                        v133->f0x0_64 = ((uint64_t)((uint32_t)v142 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v142 >> 4 << 3));
                                        v133->f0xc_64 = 0xffffffffffffffff;
                                        v143 = a1->f0x2f8_32 - 1;
                                        v133->f0x8_32 = v143;
                                    }
                                } else {
                                    v144 = v134->f0x0_f32;
                                    v145 = (uint32_t)v132 & 0xfffffff;
                                    v146 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v145 >> 4 << 3)) + (uint64_t)((uint32_t)v132 & 0xf) * 20 + 4);
                                    if (f32_unordered(v144, v146) || f32_lessgreater(v144, v146)) {
                                        if (v132 > -1) {
                                            sub_141423870(a1, v131, (uint32_t)v132);
                                        } else {
                                            sub_141422cc0(a1, v131, (uint32_t)v132);
                                        }
                                    } else {
                                        v134->f0xc_32 = v145;
                                    }
                                }
                            }
                        }
                        sub_14142bfe0(a1, v26, v26->f0x10_32 | 0x80000000);
                        v22 = shadow_3;
                        v147 = *(uint32_u *)shadow_0 + 1;
                        v23 = shadow_2;
                        *(uint32_u *)shadow_0 = v147;
                        local_160 = (uint64_t)v26;
                        v24 = v147;
                    }
                    if (v31 == -1) {
                        if (local_144 == 0) {
                            v26 = (struct s_14142c330_36 *)local_168;
                            v26->f0x8_64 = v30->f0x8_64;
                            v25 = v30;
                        } else {
                            sub_141424120(a1, v25, &local_158);
                            v24 = *(uint32_u *)shadow_0;
                            v26 = (struct s_14142c330_36 *)local_168;
                            v26->f0x8_64 = v30->f0x8_64;
                            v25 = v30;
                        }
                    } else {
                        if (v25 != NULL) {
                            v148 = (struct s_14142c330_39 *)v25->f0x8_64;
                            if (v148 != NULL) {
                                v149 = (struct s_14142c330_40 *)v148->f0x18_64;
                                if (v149 == NULL) {
                                    v150 = v148->f0x0_64;
                                    *(uint64_u *)&local_f0[8] = 0;
                                    *(uint32_u *)local_f0 = v31;
                                    *(uint32_u *)&local_f0[4] = v31;
                                    if (v150 != 0) {
                                        v151 = v148->f0x8_32;
                                        v152 = ((uint64_t)(v151 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v151 >> 4 << 3));
                                        if (*(uint32_u *)v152 != (uint32_t)v31) {
                                            v153 = a1->f0x2f8_64 >> 4;
                                            if (v153 >= a1->f0x300_64) {
                                                sub_141421ca0((void *)a1 + 752, v153);
                                            }
                                            v26 = (struct s_14142c330_36 *)local_160;
                                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v153 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_f0;
                                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                            v154 = a1->f0x2f8_64 - 1;
                                            *(uint64_u *)(v152 + 8) = ((uint64_t)((uint32_t)v154 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v154 >> 4 << 3));
                                            v148->f0x10_32 = v148->f0xc_32;
                                            v148->f0xc_32 = v148->f0x8_32;
                                            v148->f0x8_32 = a1->f0x2f8_32 - 1;
                                        }
                                    } else {
                                        v155 = a1->f0x2f8_64 >> 4;
                                        if (v155 >= a1->f0x300_64) {
                                            sub_141421ca0((void *)a1 + 752, v155);
                                        }
                                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v155 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_f0;
                                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                        v156 = a1->f0x2f8_64 - 1;
                                        v148->f0x0_64 = ((uint64_t)((uint32_t)v156 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v156 >> 4 << 3));
                                        v148->f0xc_64 = 0xffffffffffffffff;
                                        v148->f0x8_32 = a1->f0x2f8_32 - 1;
                                    }
                                } else {
                                    v157 = v149->f0x0_f32;
                                    v158 = (uint32_t)v31 & 0xfffffff;
                                    v159 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v158 >> 4 << 3)) + (uint64_t)((uint32_t)v31 & 0xf) * 20 + 4);
                                    if (f32_unordered(v157, v159) || f32_lessgreater(v157, v159)) {
                                        if (v31 > -1) {
                                            sub_141423870(a1, v25, (uint32_t)v31);
                                        } else {
                                            sub_141422cc0(a1, v25, (uint32_t)v31);
                                        }
                                    } else {
                                        v149->f0xc_32 = v158;
                                    }
                                }
                            }
                        }
                        if (v26 != NULL) {
                            v160 = (struct s_14142c330_42 *)v26->f0x8_64;
                            if (v160 != NULL) {
                                v161 = (struct s_14142c330_43 *)v160->f0x18_64;
                                if (v161 == NULL) {
                                    v162 = v160->f0x0_64;
                                    *(uint64_u *)&local_e0[8] = 0;
                                    *(uint32_u *)local_e0 = v31;
                                    *(uint32_u *)&local_e0[4] = v31;
                                    if (v162 != 0) {
                                        v163 = v160->f0x8_32;
                                        v164 = ((uint64_t)(v163 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v163 >> 4 << 3));
                                        if (*(uint32_u *)v164 != (uint32_t)v31) {
                                            v165 = a1->f0x2f8_64 >> 4;
                                            if (v165 >= a1->f0x300_64) {
                                                sub_141421ca0((void *)a1 + 752, v165);
                                            }
                                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v165 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_e0;
                                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                            v166 = a1->f0x2f8_64 - 1;
                                            *(uint64_u *)(v164 + 8) = ((uint64_t)((uint32_t)v166 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v166 >> 4 << 3));
                                            v160->f0x10_32 = v160->f0xc_32;
                                            v160->f0xc_32 = v160->f0x8_32;
                                            v160->f0x8_32 = a1->f0x2f8_32 - 1;
                                        }
                                    } else {
                                        v167 = a1->f0x2f8_64 >> 4;
                                        if (v167 >= a1->f0x300_64) {
                                            sub_141421ca0((void *)a1 + 752, v167);
                                        }
                                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v167 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_e0;
                                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                        v168 = a1->f0x2f8_64 - 1;
                                        v160->f0x0_64 = ((uint64_t)((uint32_t)v168 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v168 >> 4 << 3));
                                        v160->f0xc_64 = 0xffffffffffffffff;
                                        v160->f0x8_32 = a1->f0x2f8_32 - 1;
                                    }
                                } else {
                                    v169 = v161->f0x0_f32;
                                    v170 = (uint32_t)v31 & 0xfffffff;
                                    v171 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v170 >> 4 << 3)) + (uint64_t)((uint32_t)v31 & 0xf) * 20 + 4);
                                    if (f32_unordered(v169, v171) || f32_lessgreater(v169, v171)) {
                                        if (v31 > -1) {
                                            sub_141423870(a1, v26, (uint32_t)v31);
                                        } else {
                                            sub_141422cc0(a1, v26, (uint32_t)v31);
                                        }
                                    } else {
                                        v161->f0xc_32 = v170;
                                    }
                                }
                            }
                        }
                        if (local_144 != 0) {
                            sub_141424120(a1, v25, &local_158);
                        }
                        v172 = shadow_2;
                        v173 = *(uint32_u *)shadow_0;
                        v174 = v172 + 1;
                        v175 = v173 + 1;
                        shadow_3 = v174;
                        local_178 = v175;
                        v176 = v174;
                        v177 = v175;
                        v178 = v173;
                        v179 = v172;
                        for (;;) {
                            v25 = (struct s_14142c330_35 *)local_170;
                            for (;;) {
                                v180 = v176;
                                if (v180 >= a1->f0x230_64) {
                                    v181 = NULL;
                                } else {
                                    v181 = (struct s_14142c330_44 *)(*(uint64_u *)(a1->f0x248_64 + (v180 >> 4 << 3)) + (uint64_t)(v176 & 0xf) * 24);
                                }
                                v182 = v177;
                                if (v182 >= a1->f0x258_64) {
                                    v183 = NULL;
                                } else {
                                    v183 = (struct s_14142c330_45 *)(*(uint64_u *)(a1->f0x270_64 + (v182 >> 4 << 3)) + (uint64_t)(v177 & 0xf) * 24);
                                }
                                v184 = v181 == NULL;
                                if (!v184) {
                                    if (v183 == NULL) goto L_14142d298;
                                    if (v181->f0x10_32 == v183->f0x10_32) goto break_14142d693;
                                }
                                if (v183 != NULL && v183->f0x10_32 == (uint32_t)v31) {
                                    v185 = (struct s_14142c330_46 *)local_168;
                                    v186 = v178 + 1;
                                    v187 = (void *)a1->f0x270_64;
                                    local_160 = (uint64_t)v185;
                                    *(uint32_u *)shadow_0 = v186;
                                    local_178 = v177 + 1;
                                    local_168 = *(uint64_u *)(v187 + ((uint64_t)v186 >> 4 << 3)) + (uint64_t)(v186 & 0xf) * 24;
                                    sub_14142bfe0(a1, v185, (uint32_t)v31 | 0x80000000);
                                    v176 = shadow_3;
                                    v177 = local_178;
                                    if (v185 == NULL) {
                                        v178 = v186;
                                        v179 = shadow_2;
                                        break;
                                    }
                                    v188 = (struct s_14142c330_47 *)v185->f0x8_64;
                                    if (v188 == NULL) {
                                        v178 = v186;
                                        v25 = (struct s_14142c330_35 *)local_170;
                                        goto L_b336;
                                    }
                                    v189 = (struct s_14142c330_48 *)v188->f0x18_64;
                                    if (v189 != NULL) {
                                        v190 = v189->f0x0_f32;
                                        v191 = (uint32_t)v31 & 0xfffffff;
                                        v192 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v191 >> 4 << 3)) + (uint64_t)((uint32_t)v31 & 0xf) * 20 + 4);
                                        if (!f32_unordered(v190, v192) && !f32_lessgreater(v190, v192)) {
                                            v25 = (struct s_14142c330_35 *)local_170;
                                            v189->f0xc_32 = v191;
                                            v178 = v186;
                                            v179 = shadow_2;
                                            continue;
                                        }
                                        if (v31 > -1) {
                                            sub_141423870(a1, v185, (uint32_t)v31);
                                            v176 = shadow_3;
                                            v177 = local_178;
                                            v178 = v186;
                                            v25 = (struct s_14142c330_35 *)local_170;
                                            v179 = shadow_2;
                                            continue;
                                        }
                                        sub_141422cc0(a1, v185, (uint32_t)v31);
                                        v176 = shadow_3;
                                        v177 = local_178;
                                        v178 = v186;
                                        v25 = (struct s_14142c330_35 *)local_170;
                                        v179 = shadow_2;
                                        continue;
                                    }
                                    v193 = v188->f0x0_64;
                                    *(uint64_u *)&local_d0[8] = 0;
                                    *(uint32_u *)local_d0 = v31;
                                    *(uint32_u *)&local_d0[4] = v31;
                                    if (v193 == 0) {
                                        v194 = a1->f0x2f8_64 >> 4;
                                        if (v194 >= a1->f0x300_64) {
                                            sub_141421ca0((void *)a1 + 752, v194);
                                        }
                                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v194 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_d0;
                                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                        v195 = a1->f0x2f8_64 - 1;
                                        v188->f0x0_64 = ((uint64_t)((uint32_t)v195 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v195 >> 4 << 3));
                                        v188->f0xc_64 = 0xffffffffffffffff;
                                        v188->f0x8_32 = a1->f0x2f8_32 - 1;
                                        v176 = shadow_3;
                                        v177 = local_178;
                                        v178 = *(uint32_u *)shadow_0;
                                        v25 = (struct s_14142c330_35 *)local_170;
                                        v179 = shadow_2;
                                        continue;
                                    }
                                    v196 = v188->f0x8_32;
                                    v197 = ((uint64_t)(v196 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v196 >> 4 << 3));
                                    if (*(uint32_u *)v197 == (uint32_t)v31) {
                                        v25 = (struct s_14142c330_35 *)local_170;
                                        v178 = *(uint32_u *)shadow_0;
                                        v179 = shadow_2;
                                        continue;
                                    }
                                    v198 = a1->f0x2f8_64 >> 4;
                                    if (v198 >= a1->f0x300_64) {
                                        sub_141421ca0((void *)a1 + 752, v198);
                                    }
                                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v198 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_d0;
                                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                    v199 = a1->f0x2f8_64 - 1;
                                    *(uint64_u *)(v197 + 8) = ((uint64_t)((uint32_t)v199 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v199 >> 4 << 3));
                                    v188->f0x10_32 = v188->f0xc_32;
                                    v188->f0xc_32 = v188->f0x8_32;
                                    v188->f0x8_32 = a1->f0x2f8_32 - 1;
                                    v176 = shadow_3;
                                    v177 = local_178;
                                    v178 = *(uint32_u *)shadow_0;
                                    v25 = (struct s_14142c330_35 *)local_170;
                                    goto L_b336;
                                }
                            L_14142d298:
                                if (v184 || v181->f0x10_32 != (uint32_t)v31) goto break_14142d693;
                                v200 = (void *)a1->f0x248_64;
                                v201 = v179 + 1;
                                v202 = v176 + 1;
                                shadow_2 = v201;
                                v203 = (uint32_t)v31 | 0x80000000;
                                shadow_3 = v202;
                                v204 = (struct s_14142c330_35 *)(*(uint64_u *)(v200 + ((uint64_t)v201 >> 4 << 3)) + (uint64_t)(v201 & 0xf) * 24);
                                local_170 = (uint64_t)v204;
                                if (v25 == NULL) {
                                    v176 = v202;
                                    v179 = v201;
                                    v25 = v204;
                                    continue;
                                }
                                v205 = (struct s_14142c330_39 *)v25->f0x8_64;
                                if (v205 == NULL) {
                                    v179 = v201;
                                } else {
                                    v206 = (struct s_14142c330_40 *)v205->f0x18_64;
                                    if (v206 == NULL) {
                                        v207 = v205->f0x0_64;
                                        *(uint64_u *)&local_c0[8] = 0;
                                        *(uint32_u *)local_c0 = v203;
                                        *(uint32_u *)&local_c0[4] = v203;
                                        if (v207 != 0) {
                                            v208 = v205->f0x8_32;
                                            v209 = ((uint64_t)(v208 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v208 >> 4 << 3));
                                            if (*(uint32_u *)v209 != v203) {
                                                v210 = a1->f0x2f8_64 >> 4;
                                                if (v210 >= a1->f0x300_64) {
                                                    sub_141421ca0((void *)a1 + 752, v210);
                                                }
                                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v210 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_c0;
                                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                                v204 = (struct s_14142c330_35 *)local_170;
                                                v211 = a1->f0x2f8_64 - 1;
                                                *(uint64_u *)(v209 + 8) = ((uint64_t)((uint32_t)v211 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v211 >> 4 << 3));
                                                v205->f0x10_32 = v205->f0xc_32;
                                                v205->f0xc_32 = v205->f0x8_32;
                                                v205->f0x8_32 = a1->f0x2f8_32 - 1;
                                            }
                                            v179 = shadow_2;
                                        } else {
                                            v212 = a1->f0x2f8_64 >> 4;
                                            if (v212 >= a1->f0x300_64) {
                                                sub_141421ca0((void *)a1 + 752, v212);
                                            }
                                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v212 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_c0;
                                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                            v213 = a1->f0x2f8_64 - 1;
                                            v205->f0x0_64 = ((uint64_t)((uint32_t)v213 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v213 >> 4 << 3));
                                            v205->f0xc_64 = 0xffffffffffffffff;
                                            v205->f0x8_32 = a1->f0x2f8_32 - 1;
                                            v179 = shadow_2;
                                        }
                                    } else {
                                        v214 = v206->f0x0_f32;
                                        v215 = v203 & 0xfffffff;
                                        v216 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v215 >> 4 << 3)) + (uint64_t)(v203 & 0xf) * 20 + 4);
                                        if (f32_unordered(v214, v216) || f32_lessgreater(v214, v216)) {
                                            sub_141422cc0(a1, v25, v203);
                                            v179 = v201;
                                        } else {
                                            v206->f0xc_32 = v215;
                                            v179 = v201;
                                        }
                                    }
                                }
                                v217 = (struct s_14142c330_39 *)v25->f0x8_64;
                                v176 = shadow_3;
                                v177 = local_178;
                                if (v217 != NULL) {
                                    v218 = (struct s_14142c330_40 *)v217->f0x18_64;
                                    if (v218 == NULL) {
                                        v219 = v217->f0x0_64;
                                        *(uint64_u *)&local_b0[8] = 0;
                                        *(uint32_u *)local_b0 = v31;
                                        *(uint32_u *)&local_b0[4] = v31;
                                        if (v219 == 0) {
                                            v220 = a1->f0x2f8_64 >> 4;
                                            if (v220 >= a1->f0x300_64) {
                                                sub_141421ca0((void *)a1 + 752, v220);
                                            }
                                            v176 = shadow_3;
                                            v177 = local_178;
                                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v220 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_b0;
                                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                            v221 = a1->f0x2f8_64 - 1;
                                            v217->f0x0_64 = ((uint64_t)((uint32_t)v221 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v221 >> 4 << 3));
                                            v217->f0xc_64 = 0xffffffffffffffff;
                                            v217->f0x8_32 = a1->f0x2f8_32 - 1;
                                            v178 = *(uint32_u *)shadow_0;
                                            v25 = v204;
                                            v179 = shadow_2;
                                            continue;
                                        }
                                        v222 = v217->f0x8_32;
                                        v223 = ((uint64_t)(v222 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v222 >> 4 << 3));
                                        if (*(uint32_u *)v223 == (uint32_t)v31) {
                                            v178 = *(uint32_u *)shadow_0;
                                            v25 = v204;
                                            v179 = shadow_2;
                                            continue;
                                        }
                                        v224 = a1->f0x2f8_64 >> 4;
                                        if (v224 >= a1->f0x300_64) {
                                            sub_141421ca0((void *)a1 + 752, v224);
                                        }
                                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v224 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_b0;
                                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                        v225 = a1->f0x2f8_64 - 1;
                                        *(uint64_u *)(v223 + 8) = ((uint64_t)((uint32_t)v225 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v225 >> 4 << 3));
                                        v217->f0x10_32 = v217->f0xc_32;
                                        v217->f0xc_32 = v217->f0x8_32;
                                        v217->f0x8_32 = a1->f0x2f8_32 - 1;
                                        v176 = shadow_3;
                                        v177 = local_178;
                                        v178 = *(uint32_u *)shadow_0;
                                        v25 = (struct s_14142c330_35 *)local_170;
                                        goto L_b336;
                                    }
                                    v226 = v218->f0x0_f32;
                                    v227 = (uint32_t)v31 & 0xfffffff;
                                    v228 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v227 >> 4 << 3)) + (uint64_t)((uint32_t)v31 & 0xf) * 20 + 4);
                                    if (!f32_unordered(v226, v228) && !f32_lessgreater(v226, v228)) {
                                        v178 = *(uint32_u *)shadow_0;
                                        v218->f0xc_32 = v227;
                                        v25 = v204;
                                        continue;
                                    }
                                    if (v31 <= -1) {
                                        sub_141422cc0(a1, v25, (uint32_t)v31);
                                        v176 = shadow_3;
                                        v177 = local_178;
                                        v178 = *(uint32_u *)shadow_0;
                                        v25 = v204;
                                        continue;
                                    }
                                    sub_141423870(a1, v25, (uint32_t)v31);
                                    v176 = shadow_3;
                                    v177 = local_178;
                                }
                                v178 = *(uint32_u *)shadow_0;
                                v25 = v204;
                                continue;
                            L_b336:
                                v179 = shadow_2;
                            }
                        }
                    break_14142d693:
                        v229 = (uint32_t)v31 | 0x80000000;
                        if (v25 != NULL) {
                            v230 = (struct s_14142c330_39 *)v25->f0x8_64;
                            if (v230 != NULL) {
                                v231 = (struct s_14142c330_40 *)v230->f0x18_64;
                                if (v231 == NULL) {
                                    v232 = v230->f0x0_64;
                                    *(uint64_u *)&local_a0[8] = 0;
                                    *(uint32_u *)local_a0 = v229;
                                    *(uint32_u *)&local_a0[4] = v229;
                                    if (v232 != 0) {
                                        v233 = v230->f0x8_32;
                                        v234 = ((uint64_t)(v233 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v233 >> 4 << 3));
                                        if (*(uint32_u *)v234 != v229) {
                                            v235 = a1->f0x2f8_64 >> 4;
                                            if (v235 >= a1->f0x300_64) {
                                                sub_141421ca0((void *)a1 + 752, v235);
                                            }
                                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v235 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_a0;
                                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                            v236 = a1->f0x2f8_64 - 1;
                                            *(uint64_u *)(v234 + 8) = ((uint64_t)((uint32_t)v236 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v236 >> 4 << 3));
                                            v230->f0x10_32 = v230->f0xc_32;
                                            v230->f0xc_32 = v230->f0x8_32;
                                            v25 = (struct s_14142c330_35 *)local_170;
                                            v230->f0x8_32 = a1->f0x2f8_32 - 1;
                                        }
                                    } else {
                                        v237 = a1->f0x2f8_64 >> 4;
                                        if (v237 >= a1->f0x300_64) {
                                            sub_141421ca0((void *)a1 + 752, v237);
                                        }
                                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v237 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_a0;
                                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                        v238 = a1->f0x2f8_64 - 1;
                                        v230->f0x0_64 = ((uint64_t)((uint32_t)v238 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v238 >> 4 << 3));
                                        v230->f0xc_64 = 0xffffffffffffffff;
                                        v25 = (struct s_14142c330_35 *)local_170;
                                        v230->f0x8_32 = a1->f0x2f8_32 - 1;
                                    }
                                } else {
                                    v239 = v231->f0x0_f32;
                                    v240 = v229 & 0xfffffff;
                                    v241 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v240 >> 4 << 3)) + (uint64_t)(v229 & 0xf) * 20 + 4);
                                    if (f32_unordered(v239, v241) || f32_lessgreater(v239, v241)) {
                                        sub_141422cc0(a1, v25, v229);
                                    } else {
                                        v231->f0xc_32 = v240;
                                    }
                                }
                            }
                        }
                        v26 = (struct s_14142c330_36 *)local_168;
                        if (*(uint16_u *)(v25->f0x0_64 + 32) != *(uint16_u *)(v26->f0x0_64 + 34)) {
                            sub_14142bfe0(a1, v26, v229);
                            v24 = *(uint32_u *)shadow_0;
                        } else {
                            v242 = (struct s_14142c330_51 *)local_160;
                            if (v242 == NULL) {
                                v24 = *(uint32_u *)shadow_0;
                                v26->f0x8_64 = v25->f0x8_64;
                            } else {
                                v243 = (struct s_14142c330_52 *)v242->f0x8_64;
                                if (v243 == NULL) {
                                    v24 = *(uint32_u *)shadow_0;
                                    v26->f0x8_64 = v25->f0x8_64;
                                } else {
                                    v244 = (struct s_14142c330_53 *)v243->f0x18_64;
                                    if (v244 == NULL) {
                                        v245 = v243->f0x0_64;
                                        *(uint64_u *)&local_90[8] = 0;
                                        *(uint32_u *)local_90 = v31;
                                        *(uint32_u *)&local_90[4] = v31;
                                        if (v245 != 0) {
                                            v246 = v243->f0x8_32;
                                            v247 = ((uint64_t)(v246 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v246 >> 4 << 3));
                                            if (*(uint32_u *)v247 == (uint32_t)v31) {
                                                v24 = *(uint32_u *)shadow_0;
                                                v26->f0x8_64 = v25->f0x8_64;
                                            } else {
                                                v248 = a1->f0x2f8_64 >> 4;
                                                if (v248 >= a1->f0x300_64) {
                                                    sub_141421ca0((void *)a1 + 752, v248);
                                                }
                                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v248 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_90;
                                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                                v249 = a1->f0x2f8_64 - 1;
                                                *(uint64_u *)(v247 + 8) = ((uint64_t)((uint32_t)v249 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v249 >> 4 << 3));
                                                v243->f0x10_32 = v243->f0xc_32;
                                                v243->f0xc_32 = v243->f0x8_32;
                                                v243->f0x8_32 = a1->f0x2f8_32 - 1;
                                                v24 = *(uint32_u *)shadow_0;
                                                v26->f0x8_64 = v25->f0x8_64;
                                            }
                                        } else {
                                            v250 = a1->f0x2f8_64 >> 4;
                                            if (v250 >= a1->f0x300_64) {
                                                sub_141421ca0((void *)a1 + 752, v250);
                                            }
                                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v250 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_90;
                                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                            v251 = a1->f0x2f8_64 - 1;
                                            v243->f0x0_64 = ((uint64_t)((uint32_t)v251 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v251 >> 4 << 3));
                                            v243->f0xc_64 = 0xffffffffffffffff;
                                            v243->f0x8_32 = a1->f0x2f8_32 - 1;
                                            v24 = *(uint32_u *)shadow_0;
                                            v26->f0x8_64 = v25->f0x8_64;
                                        }
                                    } else {
                                        v252 = v244->f0x0_f32;
                                        v253 = (uint32_t)v31 & 0xfffffff;
                                        v254 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v253 >> 4 << 3)) + (uint64_t)((uint32_t)v31 & 0xf) * 20 + 4);
                                        if (f32_unordered(v252, v254) || f32_lessgreater(v252, v254)) {
                                            if (v31 > -1) {
                                                sub_141423870(a1, v242, (uint32_t)v31);
                                                v24 = *(uint32_u *)shadow_0;
                                                v26->f0x8_64 = v25->f0x8_64;
                                            } else {
                                                sub_141422cc0(a1, v242, (uint32_t)v31);
                                                v24 = *(uint32_u *)shadow_0;
                                                v26->f0x8_64 = v25->f0x8_64;
                                            }
                                        } else {
                                            v244->f0xc_32 = v253;
                                            v24 = *(uint32_u *)shadow_0;
                                            v26->f0x8_64 = v25->f0x8_64;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v23 = shadow_2 + 1;
                    shadow_3 = v24;
                    v255 = v24 + 1;
                    local_160 = (uint64_t)v26;
                    *(uint32_u *)shadow_0 = v255;
                    v22 = v24;
                    v24 = v255;
                }
            }
            v256 = *(uint64_u *)(a1->f0x248_64 + (v9 >> 4 << 3)) + (uint64_t)(v7 & 0xf) * 24;
            *(uint32_u *)(v256 + 16) = (uint32_t)sub_141420cf0(a1, *(uint64_u *)v256, a3, 1);
            v7 = v7 + 1;
        } else {
            v257 = *(uint64_u *)(a1->f0x270_64 + (v21 >> 4 << 3)) + (uint64_t)(v8 & 0xf) * 24;
            *(uint32_u *)(v257 + 16) = (uint32_t)sub_141420cf0(a1, *(uint64_u *)v257, a3, 1);
            v8 = v8 + 1;
        }
    }
}
