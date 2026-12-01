/* sub_1407b10d0 @ 0x1407b10d0
 * 5526 bytes, 199 blocks, 1251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b1147 sub_1407c5280
 *   0x1407b1175 sub_1407d4020
 *   0x1407b1185 sub_1407cc660
 *   0x1407b11b6 atexit
 *   0x1407b11ea sub_140324820
 *   0x1407b1236 sub_140324820
 *   0x1407b1280 sub_140324c10
 *   0x1407b12c6 sub_1407a6c70
 *   0x1407b1316 (indirect)
 *   0x1407b1366 atexit
 *   0x1407b13a6 sub_140324820
 *   0x1407b13e8 sub_140324820
 *   0x1407b142b sub_140324c10
 *   0x1407b14e1 sub_1407d2e60
 *   0x1407b1538 sub_140521460
 *   0x1407b1571 atexit
 *   0x1407b15a2 sub_140324c10
 *   0x1407b15c7 sub_14078dd00
 *   0x1407b15ee (indirect)
 *   0x1407b1603 (indirect)
 *   0x1407b161b (indirect)
 *   0x1407b1645 (indirect)
 *   0x1407b1663 (indirect)
 *   0x1407b16c0 sqrt (import)
 *   0x1407b1800 atexit
 *   0x1407b1831 sub_140324c10
 *   0x1407b184a sub_1407cd9b0
 *   0x1407b1892 (indirect)
 *   0x1407b18b2 (indirect)
 *   0x1407b18fa sqrt (import)
 *   0x1407b195c (indirect)
 *   0x1407b1972 (indirect)
 *   0x1407b198f sub_1407d2e60
 *   0x1407b19d4 sub_140521460
 *   0x1407b1a0d atexit
 *   0x1407b1a3e sub_140324c10
 *   0x1407b1a65 sub_14078dd00
 *   0x1407b1a9c (indirect)
 *   0x1407b1abc (indirect)
 *   0x1407b1af5 sub_14080a340
 *   0x1407b1b4e sub_14080a340
 *   0x1407b1bb0 sub_14080a340
 *   0x1407b1c09 sub_14080a340
 *   0x1407b1c4c sub_1407d2e60
 *   0x1407b1d74 sub_1402d7bd0
 *   0x1407b1d9b sub_140324c10
 *   0x1407b1e9b sub_1402d7bd0
 *   0x1407b1ebf sub_140324c10
 *   0x1407b1f04 sub_1407d2e60
 *   0x1407b1fda sub_140324820
 *   0x1407b203f memcpy (import)
 *   0x1407b205f sub_1402d7bd0
 *   0x1407b2092 sub_140324c10
 *   0x1407b20d1 sub_1407c5280
 *   0x1407b2159 atexit
 *   0x1407b218a sub_140324c10
 *   0x1407b21bf sub_14038bc00
 *   0x1407b2282 sub_14080a340
 *   0x1407b233c sub_1407d1620
 *   0x1407b2381 sub_1407a6c70
 *   0x1407b23ba sub_1402d7bd0
 *   0x1407b23e1 sub_140324c10
 *   0x1407b2474 sub_140779f00
 *   0x1407b255d sub_14080a340
 *   0x1407b25a7 (indirect)
 *   0x1407b25d3 sub_1407e4bf0
 *   0x1407b2601 sub_140324c10
 * structure: 107 ifs, 0 switches, 14 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x141c997a8 g_141c997a8 stored
 *   0x1422dbf94 g_1422dbf94 read 4
 *   0x1424fe320 g_1424fe320 read|write|arg 8
 *   0x1424fe328 g_1424fe328 read|write 4,8
 *   0x1424fe32c g_1424fe32c read|write 4
 *   0x1424fe330 g_1424fe330 read|write 4
 *   0x1424fe338 g_1424fe338 read|write 8
 *   0x1424fe340 g_1424fe340 read|write 4,8
 *   0x1424fe344 g_1424fe344 read|write 4
 *   0x1424fe348 g_1424fe348 read|write|arg 8
 *   0x1424fe350 g_1424fe350 read|write 4,8
 *   0x1424fe354 g_1424fe354 read|write 4
 *   0x1424fe358 g_1424fe358 read|write|arg 8
 *   0x1424fe360 g_1424fe360 read|write 4,8
 *   0x1424fe364 g_1424fe364 read|write 4
 *   0x1424fe820 g_1424fe820 read|write|arg 8
 *   (3 more)
 * interface:
 *   signature: i32@rax sub_1407b10d0(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d4020_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b10d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64; /* struct s_1407b10d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_32) == 32, "");

struct s_1407b10d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_33) == 252, "");

struct s_1407b10d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b10d0_35 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_34) == 44, "");

struct s_1407b10d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_35) == 104, "");

struct s_1407b10d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[68];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_36) == 77, "");

struct s_1407b10d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b10d0_43 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_37) == 44, "");

struct s_1407b10d0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_38) == 12, "");

struct s_1407b10d0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_39) == 12, "");

struct s_1407b10d0_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_40) == 12, "");

struct s_1407b10d0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_41) == 12, "");

struct s_1407b10d0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_42) == 24, "");

struct s_1407b10d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_43) == 104, "");

struct s_1407b10d0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_44) == 24, "");

struct s_1407b10d0_45 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_45) == 12, "");

struct s_1407b10d0_46 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_46) == 12, "");

struct s_1407b10d0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_47) == 1388, "");

struct s_1407b10d0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_48) == 1388, "");

struct s_1407b10d0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_49) == 1388, "");

struct s_1407b10d0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_50) == 1388, "");

struct s_1407b10d0_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[154];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_51) == 166, "");

struct s_1407b10d0_52 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64; /* struct s_1407d1620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_52) == 32, "");

struct s_1407b10d0_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_53) == 12, "");

struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b10d0_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b10d0_55 * */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_54) == 116, "");

struct s_1407b10d0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_55) == 704, "");

struct s_1407b10d0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_56) == 1372, "");

struct s_1407a6c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1407b10d0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1420];
    union { uint32_t f0x58c_32; float f0x58c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b10d0_57) == 1424, "");

// 0x1407b10d0 sub_1407b10d0 (5526 bytes)
// likely: the result (heuristic)
int32_t sub_1407b10d0(struct s_1407d4020_0 *a1, uint16_t a2, void *a3)
{
    struct s_1407b10d0_32 *v1;
    struct s_1407b10d0_33 *v2;
    struct s_1407b10d0_34 *v3;
    uint32_t v4, v7, v24, v52, v80, v106, v114, v117, v153, v157, v165, v168, v170, v182, v183, v184;
    int32_t v5, v6, v19, v20, v21, v22, v23, v36, v39, v40, v49, v51, v53, v77, v81, v86, v99, v103, v105,
        v107, v119, v127, v128, v129, v131, v137, v138, v140, v144, v145, v149, v155, v159, v166, v167,
        v172, v173, v174, v191, v211, v212, v215;
    uint64_t v8, v9, v10, v12, v13, v14, v15, v16, v18, v25, v26, v27, v29, v30, v31, v32, v33, v35, v37,
        v38, v43, v44, v50, v54, v82, v104, v108, v122, v123, v125, v126, v132, v133, v135, v141, v143,
        v146, v147, v148, v160, v161, v162, v164, v169, v171, v175, v176, v178, v179, v187, v188, v192,
        v195, v210, v213, v216;
    void *v11, *v17, *v28, *v34, *v41, *v42, *v78, *v87, *v121, *v130, *v134, *v136, *v139, *v142, *v150,
        *v151, *v163, *v177, *v180, *v181, *v189;
    float v45, v46, v47, v48, v60, v61, v62, v63, v64, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v83, v90, v91, v92, v93, v94, v97, v124, v197, v198, v199, v200, v201, v203, v204, v209, v214;
    struct s_1407b10d0_36 *v55;
    uint16_t v56, v101, v102, v110;
    struct s_1407b10d0_37 *v57;
    struct s_1407b10d0_38 *v58;
    struct s_1407b10d0_39 *v59;
    uint128_t v65, v95, v96, v196, v202, v205, v206, v207, v208;
    double v66;
    int64_t v79, v84, v85, v154, v156, v158;
    struct s_1407b10d0_40 *v88;
    struct s_1407b10d0_41 *v89;
    bool v98;
    struct s_1407b10d0_42 *v100;
    struct s_1407b10d0_44 *v109;
    struct s_1407b10d0_45 *v111;
    struct s_1407b10d0_46 *v112;
    struct s_1407b10d0_47 *v113;
    struct s_1407b10d0_48 *v115;
    struct s_1407b10d0_49 *v116;
    struct s_1407b10d0_50 *v118;
    struct s_1407b10d0_43 *v120;
    struct s_1407b10d0_51 *v152;
    struct s_1407b10d0_52 *v185;
    struct s_1407b10d0_53 *v186;
    struct s_1407d1620_0 *v190;
    struct s_1407b10d0_54 *v193;
    struct s_1407b10d0_55 *v194;
    uint64_t local_288;
    uint32_t local_280;
    uint32_t local_27c;
    uint8_t local_278[8];
    uint32_t local_270;
    uint8_t local_268[8];
    uint32_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint8_t local_230[16];
    uint8_t local_220[8];
    uint32_t local_218;
    uint32_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint128_t local_1f8;
    uint64_t local_1e8;
    uint8_t local_1e0[4];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint16_t local_1b4;
    uint16_t local_1b2;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint8_t local_19c[8];
    uint32_t local_194;
    uint64_t local_190;
    uint32_t local_188;
    uint8_t local_184;
    uint32_t local_180;
    uint8_t local_17c;
    uint64_t local_178;
    uint128_t local_170;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148;
    uint16_t local_146;
    uint16_t local_144;
    uint8_t local_140[12];
    uint8_t local_134[12];
    uint8_t local_128[12];
    uint8_t local_11c[12];
    uint8_t local_110[12];
    uint8_t local_104[12];
    uint8_t local_f8[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1407b10d0_32 *)sub_1407c5280((void *)a1 + 432, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1407b10d0_33 *)v1->f0x18_64;
    local_200 = (uint64_t)v2;
    if (v2 == NULL) {
        return 0;
    }
    if (v1->f0x0_32 == 0) {
        return 0;
    }
    v3 = (struct s_1407b10d0_34 *)sub_1407d4020(a1, a2);
    local_288 = (uint64_t)v3;
    sub_1407cc660(v2);
    v4 = *(uint32_u *)&g_1424fe330;
    if (((uint8_t)v4 & 1) == 0) {
        *(uint32_u *)&g_1424fe330 = v4 | 1;
        *(uint64_u *)&g_1424fe320 = 0;
        *(uint64_u *)&g_1424fe328 = 0;
        atexit(sub_141a10fc0);
    }
    v5 = *(uint32_u *)&g_1424fe32c;
    v6 = *(uint32_u *)&g_1424fe328;
    if (v5 < 0) {
        if (v6 < 1) {
            v7 = v5;
        } else {
            v8 = 0;
            v9 = v6;
            do {
                v10 = v8 + *(uint64_u *)&g_1424fe320;
                *(uint64_u *)(v10 + 32) = 0;
                v11 = (void *)(v10 + 24);
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    *(uint64_u *)v11 = 0;
                }
                v8 = v8 + 136;
                v9 = v9 - 1;
            } while (v9 != 0);
            v7 = *(uint32_u *)&g_1424fe32c;
        }
        *(uint32_u *)&g_1424fe328 = 0;
        if (v7 != 0) {
            *(uint32_u *)&g_1424fe32c = 0;
            v13 = *(uint64_u *)&g_1424fe320;
            if (v13 != 0) {
                *(uint64_u *)&g_1424fe320 = sub_140324c10(v13, 0, 8) /* likely */;
            }
        }
    } else {
        if (v6 >= 1) {
            v14 = 0;
            v15 = v6;
            do {
                v16 = v14 + *(uint64_u *)&g_1424fe320;
                *(uint64_u *)(v16 + 32) = 0;
                v17 = (void *)(v16 + 24);
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                    *(uint64_u *)v17 = 0;
                }
                v14 = v14 + 136;
                v15 = v15 - 1;
            } while (v15 != 0);
        }
        *(uint32_u *)&g_1424fe328 = 0;
    }
    if ((int32_t)v2->f0xf8_32 >= 1) {
        v19 = 0;
        do {
            sub_1407a6c70(__noarg, (int64_t)v19 * 176 + v2->f0xf0_64, &g_1424fe320, 0, 1);
            v20 = v19 + 1;
            v19 = v20;
        } while (v19 < (int32_t)v2->f0xf8_32);
    }
    VCALL(v2, 82)(v2, &g_1424fe320, 0, 0, 0, (void *)v2 + 592, 0, 0xbf800000, 0xbf800000) /* likely */;
    v2->f0x70_32 = v2->f0x68_32;
    v21 = *(uint32_u *)&g_1424fe328;
    local_280 = v21;
    if (v21 >= 1) {
        local_27c = v21 - 1;
        if (((uint8_t)*(uint32_u *)&g_1424fe330 & 2) == 0) {
            *(uint32_u *)&g_1424fe330 = *(uint32_u *)&g_1424fe330 | 2;
            *(uint64_u *)&g_1424fe338 = 0;
            *(uint64_u *)&g_1424fe340 = 0;
            atexit(sub_141a108d0);
        }
        v22 = *(uint32_u *)&g_1424fe344;
        v23 = *(uint32_u *)&g_1424fe340;
        if (v22 < 0) {
            if (v23 < 1) {
                v24 = v22;
            } else {
                v25 = 0;
                v26 = v23;
                do {
                    v27 = v25 + *(uint64_u *)&g_1424fe338;
                    *(uint64_u *)(v27 + 32) = 0;
                    v28 = (void *)(v27 + 24);
                    v29 = *(uint64_u *)v28;
                    if (v29 != 0) {
                        sub_140324820(v29) /* likely */;
                        *(uint64_u *)v28 = 0;
                    }
                    v25 = v25 + 136;
                    v26 = v26 - 1;
                } while (v26 != 0);
                v24 = *(uint32_u *)&g_1424fe344;
            }
            *(uint32_u *)&g_1424fe340 = 0;
            if (v24 != 0) {
                *(uint32_u *)&g_1424fe344 = 0;
                v30 = *(uint64_u *)&g_1424fe338;
                if (v30 != 0) {
                    *(uint64_u *)&g_1424fe338 = sub_140324c10(v30, 0, 8) /* likely */;
                }
            }
        } else {
            if (v23 >= 1) {
                v31 = 0;
                v32 = v23;
                do {
                    v33 = *(uint64_u *)&g_1424fe338 + v31;
                    *(uint64_u *)(v33 + 32) = 0;
                    v34 = (void *)(v33 + 24);
                    v35 = *(uint64_u *)v34;
                    if (v35 != 0) {
                        sub_140324820(v35) /* likely */;
                        *(uint64_u *)v34 = 0;
                    }
                    v31 = v31 + 136;
                    v32 = v32 - 1;
                } while (v32 != 0);
            }
            *(uint32_u *)&g_1424fe340 = 0;
        }
        v36 = v3->f0x18_32;
        if (v36 >= 1) {
            local_258 = 0;
            v37 = 0;
            v38 = 0;
            v39 = v36;
            do {
                v40 = v37 + 1;
                local_210 = v40;
                v41 = (void *)v3->f0x10_64;
                v42 = *(ptr_u *)(v3->f0x0_64 + 96);
                v43 = (uint64_t)*(uint16_u *)(v41 + v38) * 56 + (uint64_t)v42;
                *(uint64_u *)local_278 = *(uint64_u *)v43;
                local_270 = *(uint32_u *)(v43 + 8);
                v44 = (uint64_t)*(uint16_u *)(v41 + ((int64_t)(v40 % v39) << 1)) * 56 + (uint64_t)v42;
                *(uint64_u *)local_268 = *(uint64_u *)v44;
                local_260 = *(uint32_u *)(v44 + 8);
                shadow_3 = 0;
                if ((int32_t)sub_1407d2e60(v3) < 1) {
                    v37 = (uint32_t)v40;
                    goto continue_b144;
                }
                local_208 = 0;
                v45 = as_f32(local_270);
                v46 = *(float_u *)&local_278[4];
                v47 = *(float_u *)local_278;
                v48 = as_f32(local_260);
                v49 = 0;
                v50 = 0;
                for (;;) {
                    v51 = v3->f0x28_32;
                    if (v49 >= v51) {
                        v52 = *(uint32_u *)&g_1424fe830;
                        if (((uint8_t)v52 & 1) == 0) {
                            *(uint32_u *)&g_1424fe830 = v52 | 1;
                            *(uint64_u *)&g_1424fe820 = 0;
                            *(uint64_u *)&g_1424fe828 = 0;
                            atexit(sub_141a103e0);
                        }
                        v53 = *(uint32_u *)&g_1424fe82c;
                        *(uint32_u *)&g_1424fe828 = 0;
                        if (v53 <= -1 && v53 != 0) {
                            *(uint32_u *)&g_1424fe82c = 0;
                            v54 = *(uint64_u *)&g_1424fe820;
                            if (v54 != 0) {
                                *(uint64_u *)&g_1424fe820 = sub_140324c10(v54, 0, 8) /* likely */;
                            }
                        }
                        sub_14078dd00(v3->f0x0_64 + 288, v3->f0x8_16, &g_1424fe820, 0);
                        v55 = *(ptr_u *)(*(uint64_u *)&g_1424fe820 + ((int64_t)(v49 - v51) << 3));
                    } else {
                        v56 = *(uint16_u *)(v50 + v3->f0x20_64);
                        if (v56 == 0xffff || v56 == 0xfffe) goto continue_b142;
                        v55 = (struct s_1407b10d0_36 *)sub_140521460(v3->f0x0_64, v56);
                    }
                    if (v55 == NULL) goto continue_b142;
                    if ((uint32_t)VCALL(v55, 20)(v55) /* likely */ == 0) goto continue_b142;
                    if ((uint32_t)VCALL(v55, 19)(v55) /* likely */ != 0) goto continue_b142;
                    v57 = (struct s_1407b10d0_37 *)VCALL(v55, 4)(v55, v3) /* likely */;
                    if (v57 != NULL) {
                        v58 = (struct s_1407b10d0_38 *)VCALL(v55, 11)(v55, local_140, 1, 0) /* likely */;
                        v59 = (struct s_1407b10d0_39 *)VCALL(v55, 11)(v55, local_134, 0, 0) /* likely */;
                        v60 = v48 - v45;
                        v61 = *(float_u *)&local_268[4] - v46;
                        v62 = *(float_u *)local_268 - v47;
                        v63 = v60 * v60;
                        v64 = v62 * v62 + v61 * v61 + v63;
                        v65 = v_fconvert32to64x2((uint64_t)as_u32(v64));
                        if (0.0 > as_f64((uint64_t)v65)) {
                            v66 = as_f64((uint64_t)sqrt(v65, v63, v64) /* likely */);
                        } else {
                            v66 = as_f64((uint64_t)v_fsqrt64x2(v65));
                        }
                        v67 = (float)v66;
                        v68 = 1.0f / v67;
                        v69 = v68 * v62;
                        v70 = v68 * v61;
                        v71 = v68 * v60;
                        v72 = (v59->f0x4_f32 - v46) * v70 + (v59->f0x0_f32 - v47) * v69 + (v59->f0x8_f32 - v45) * v71;
                        v73 = (v58->f0x4_f32 - v46) * v70 + (v58->f0x0_f32 - v47) * v69 + (v58->f0x8_f32 - v45) * v71;
                        v74 = *(float_u *)&g_1422dbf94;
                        v75 = as_f32((uint32_t)((uint128_t)as_u32(v74) ^ u128(0x8000000080000000, 0x8000000080000000)));
                        if (v72 > v75) {
                            v76 = v67 + v74;
                            if (v76 > v72) {
                                if (v73 > v75) {
                                    if (v76 > v73) {
                                        v77 = *(uint32_u *)&g_1424fe340 - 1;
                                        if (v77 >= 0) {
                                            v78 = (void *)(*(uint64_u *)&g_1424fe338 + 76 + (int64_t)v77 * 136);
                                            v79 = v77;
                                            do {
                                                if (*(uint64_u *)*(uint64_u *)(v78 - 52) == (uint64_t)v57 && *(uint8_t *)v78 == v55->f0x4c_8) goto continue_b142;
                                                v79 = v79 - 1;
                                                v78 = v78 - 136;
                                            } while (v79 > -1);
                                        }
                                        v80 = *(uint32_u *)&g_1424fe330;
                                        if (((uint8_t)v80 & 4) == 0) {
                                            *(uint32_u *)&g_1424fe330 = v80 | 4;
                                            *(uint64_u *)&g_1424fe348 = 0;
                                            *(uint64_u *)&g_1424fe350 = 0;
                                            atexit(sub_141a104d0);
                                        }
                                        v81 = *(uint32_u *)&g_1424fe354;
                                        *(uint32_u *)&g_1424fe350 = 0;
                                        if (v81 <= -1 && v81 != 0) {
                                            *(uint32_u *)&g_1424fe354 = 0;
                                            v82 = *(uint64_u *)&g_1424fe348;
                                            if (v82 != 0) {
                                                *(uint64_u *)&g_1424fe348 = sub_140324c10(v82, 0, 8) /* likely */;
                                            }
                                        }
                                        sub_1407cd9b0(v55, v3, &g_1424fe348);
                                        if (*(int32_u *)&g_1424fe350 < 1) {
                                            v3 = (struct s_1407b10d0_34 *)local_288;
                                        } else {
                                            v83 = 0.0f;
                                            v84 = 0;
                                            v85 = 0xffffffffffffffff;
                                            v86 = 0;
                                            do {
                                                v87 = *(ptr_u *)(*(uint64_u *)&g_1424fe348 + (v84 << 3));
                                                v88 = (struct s_1407b10d0_40 *)VCALL(v87, 11)(v87, local_128, 0, 0) /* likely */;
                                                v89 = (struct s_1407b10d0_41 *)VCALL(v87, 11)(v87, local_11c, 1, 0) /* likely */;
                                                v90 = v88->f0x8_f32 - v89->f0x8_f32;
                                                v91 = v88->f0x4_f32 - v89->f0x4_f32;
                                                v92 = v88->f0x0_f32 - v89->f0x0_f32;
                                                v93 = v90 * v90;
                                                v94 = v92 * v92 + v91 * v91 + v93;
                                                v95 = v_fconvert32to64x2((uint64_t)as_u32(v94));
                                                if (0.0 > as_f64((uint64_t)v95)) {
                                                    v96 = sqrt(v95, v94, v93) /* likely */;
                                                } else {
                                                    v96 = v_fsqrt64x2(v95);
                                                }
                                                v97 = (float)as_f64((uint64_t)v96);
                                                v98 = !(v97 > v83);
                                                if (!v98) {
                                                    v83 = v97;
                                                }
                                                v85 = v98 ? v85 : v84;
                                                v99 = v86 + 1;
                                                v84 = v84 + 1;
                                                v86 = v99;
                                            } while (v86 < *(int32_u *)&g_1424fe350);
                                            if (v85 >= 0) {
                                                v100 = *(ptr_u *)(*(uint64_u *)&g_1424fe348 + (v85 << 3));
                                                v101 = v100->f0x14_16;
                                                v102 = v100->f0x16_16;
                                                VCALL(v100, 11)(v100, &local_250, 0, 1) /* likely */;
                                                VCALL(v100, 11)(v100, &local_240, 1, 1) /* likely */;
                                                if (v57->f0x0_64 != *(uint64_u *)local_288) {
                                                    if ((int32_t)sub_1407d2e60(v57) < 1) goto L_b140;
                                                    v103 = 0;
                                                    v104 = 0;
                                                    for (;;) {
                                                        v105 = v57->f0x28_32;
                                                        if (v103 >= v105) {
                                                            v106 = *(uint32_u *)&g_1424fe830;
                                                            if (((uint8_t)v106 & 1) == 0) {
                                                                *(uint32_u *)&g_1424fe830 = v106 | 1;
                                                                *(uint64_u *)&g_1424fe820 = 0;
                                                                *(uint64_u *)&g_1424fe828 = 0;
                                                                atexit(sub_141a103e0);
                                                            }
                                                            v107 = *(uint32_u *)&g_1424fe82c;
                                                            *(uint32_u *)&g_1424fe828 = 0;
                                                            if (v107 <= -1 && v107 != 0) {
                                                                *(uint32_u *)&g_1424fe82c = 0;
                                                                v108 = *(uint64_u *)&g_1424fe820;
                                                                if (v108 != 0) {
                                                                    *(uint64_u *)&g_1424fe820 = sub_140324c10(v108, 0, 8) /* likely */;
                                                                }
                                                            }
                                                            sub_14078dd00(v57->f0x0_64 + 288, v57->f0x8_16, &g_1424fe820, 0);
                                                            v109 = *(ptr_u *)(*(uint64_u *)&g_1424fe820 + ((int64_t)(v103 - v105) << 3));
                                                        } else {
                                                            v110 = *(uint16_u *)(v104 + v57->f0x20_64);
                                                            if (v110 == 0xffff || v110 == 0xfffe) goto continue_b124;
                                                            v109 = (struct s_1407b10d0_44 *)sub_140521460(v57->f0x0_64, v110);
                                                        }
                                                        if (v109 != NULL) {
                                                            v111 = (struct s_1407b10d0_45 *)VCALL(v109, 11)(v109, local_110, 1, 1) /* likely */;
                                                            v112 = (struct s_1407b10d0_46 *)VCALL(v109, 11)(v109, local_104, 0, 1) /* likely */;
                                                            if (5.0f > as_f32(as_u32(v112->f0x0_f32 - as_f32(local_250)) & 0x7fffffff)) {
                                                                if (5.0f > as_f32((uint32_t)((uint128_t)as_u32(v112->f0x4_f32 - as_f32(local_24c)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                                    v113 = (struct s_1407b10d0_47 *)sub_14080a340();
                                                                    if (v113->f0x568_f32 > as_f32(as_u32(v112->f0x8_f32 - as_f32(local_248)) & 0x7fffffff)) {
                                                                        v114 = 1;
                                                                        goto L_b113;
                                                                    }
                                                                }
                                                            }
                                                            if (!(5.0f > as_f32(as_u32(v112->f0x0_f32 - as_f32(local_240)) & 0x7fffffff))) {
                                                                v114 = 0;
                                                            } else if (!(5.0f > as_f32((uint32_t)((uint128_t)as_u32(v112->f0x4_f32 - as_f32(local_23c)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                                                v114 = 0;
                                                            } else {
                                                                v115 = (struct s_1407b10d0_48 *)sub_14080a340();
                                                                if (!(v115->f0x568_f32 > as_f32(as_u32(v112->f0x8_f32 - as_f32(local_238)) & 0x7fffffff))) {
                                                                    v114 = 0;
                                                                } else {
                                                                    v114 = 1;
                                                                }
                                                            }
                                                        L_b113:
                                                            if (5.0f > as_f32(as_u32(v111->f0x0_f32 - as_f32(local_250)) & 0x7fffffff)) {
                                                                if (5.0f > as_f32((uint32_t)((uint128_t)as_u32(v111->f0x4_f32 - as_f32(local_24c)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                                    v116 = (struct s_1407b10d0_49 *)sub_14080a340();
                                                                    if (v116->f0x568_f32 > as_f32((uint32_t)((uint128_t)as_u32(v111->f0x8_f32 - as_f32(local_248)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                                        v117 = 1;
                                                                        goto L_b121;
                                                                    }
                                                                }
                                                            }
                                                            if (!(5.0f > as_f32((uint32_t)((uint128_t)as_u32(v111->f0x0_f32 - as_f32(local_240)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                                                v117 = 0;
                                                            } else if (!(5.0f > as_f32((uint32_t)((uint128_t)as_u32(v111->f0x4_f32 - as_f32(local_23c)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                                                v117 = 0;
                                                            } else {
                                                                v118 = (struct s_1407b10d0_50 *)sub_14080a340();
                                                                if (!(v118->f0x568_f32 > as_f32((uint32_t)((uint128_t)as_u32(v111->f0x8_f32 - as_f32(local_238)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                                                    v117 = 0;
                                                                } else {
                                                                    v117 = 1;
                                                                }
                                                            }
                                                        L_b121:
                                                            if (v114 != 0 && v117 != 0) {
                                                                v101 = v109->f0x14_16;
                                                                v102 = v109->f0x16_16;
                                                                goto L_b127;
                                                            }
                                                        }
                                                    continue_b124:
                                                        v119 = v103 + 1;
                                                        if (v119 < (int32_t)sub_1407d2e60(v57)) {
                                                            v103 = v119;
                                                            v104 = v104 + 2;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    v3 = (struct s_1407b10d0_34 *)local_288;
                                                    goto continue_b142;
                                                }
                                            L_b127:
                                                v120 = (struct s_1407b10d0_43 *)v57->f0x0_64;
                                                local_1c0 = (uint64_t)v120;
                                                local_1c8 = (uint64_t)&g_141c997a8;
                                                local_1b8 = local_1b8 & 0xfffffff0;
                                                local_1b4 = v101;
                                                local_1b2 = v102;
                                                local_1b0 = 0;
                                                local_1a8 = 0;
                                                local_184 = 0;
                                                local_180 = 0;
                                                local_17c = 255;
                                                local_178 = 0xffffffffffffffff;
                                                local_170 = 0;
                                                local_160 = 0;
                                                local_158 = 0;
                                                local_154 = 0;
                                                local_150 = 0;
                                                local_14c = 0xffffffff;
                                                local_148 = 0;
                                                if (v120 != NULL) {
                                                    v121 = (void *)v120->f0x60_64;
                                                    v122 = (uint64_t)v101 * 56 + (uint64_t)v121;
                                                    v123 = *(uint64_u *)v122;
                                                    v124 = *(float_u *)(v122 + 8);
                                                    v125 = (uint64_t)v102 * 56 + (uint64_t)v121;
                                                    v126 = *(uint64_u *)v125;
                                                    *(float_u *)local_19c = (as_f32((uint32_t)v123) + as_f32((uint32_t)v126)) * 0.5f;
                                                    *(float_u *)&local_19c[4] = (as_f32((uint32_t)(v123 >> 32)) + as_f32((uint32_t)(v126 >> 32))) * 0.5f;
                                                    local_194 = as_u32((v124 + *(float_u *)(v125 + 8)) * 0.5f);
                                                }
                                                local_1a0 = 0xbf800000;
                                                v127 = *(uint32_u *)&g_1424fe340;
                                                v128 = v127 + 1;
                                                *(uint32_u *)&g_1424fe340 = v128;
                                                v129 = *(uint32_u *)&g_1424fe344;
                                                if (v128 <= v129) {
                                                    v130 = *(ptr_u *)&g_1424fe338;
                                                } else {
                                                    v131 = (uint32_t)sub_1402d7bd0((uint32_t)v128, (uint32_t)v129, 136);
                                                    *(uint32_u *)&g_1424fe344 = v131;
                                                    v130 = *(ptr_u *)&g_1424fe338;
                                                    if (v130 != NULL || v131 >= 1) {
                                                        v130 = (void *)sub_140324c10(v130, (uint32_t)(v131 * 136), 8) /* likely */;
                                                        *(ptr_u *)&g_1424fe338 = v130;
                                                    }
                                                }
                                                v132 = (int64_t)v127 * 136;
                                                v133 = v132 + (uint64_t)v130;
                                                *(ptr_u *)(v133 + 8) = v120;
                                                *(ptr_u *)v133 = (void *)&g_141c997a8;
                                                v134 = (void *)(v133 + 16);
                                                *(uint32_u *)v134 = *(uint32_u *)v134 & 0xfffffff0;
                                                *(uint16_u *)(v133 + 20) = v101;
                                                *(uint16_u *)(v133 + 22) = v102;
                                                *(uint64_u *)(v133 + 24) = 0;
                                                *(uint64_u *)(v133 + 32) = 0;
                                                *(uint32_u *)(v133 + 40) = 0xbf800000;
                                                *(uint64_u *)(v133 + 44) = *(uint64_u *)local_19c;
                                                *(uint32_u *)(v133 + 52) = local_194;
                                                *(uint64_u *)(v133 + 56) = local_190;
                                                *(uint32_u *)(v133 + 64) = local_188;
                                                *(uint8_t *)(v133 + 68) = 0;
                                                *(uint32_u *)(v133 + 72) = 0;
                                                *(uint8_t *)(v133 + 76) = 255;
                                                *(uint64_u *)(v133 + 80) = 0xffffffffffffffff;
                                                *(uint64_u *)(v133 + 88) = 0;
                                                *(uint64_u *)(v133 + 96) = 0;
                                                *(uint64_u *)(v133 + 104) = 0;
                                                *(uint64_u *)(v133 + 112) = 0;
                                                *(uint32_u *)(v133 + 120) = 0;
                                                *(uint32_u *)(v133 + 124) = 0xffffffff;
                                                *(uint8_t *)(v133 + 128) = 0;
                                                *(uint16_u *)(v133 + 130) = local_146;
                                                *(uint16_u *)(v133 + 132) = local_144;
                                                v135 = v132 + *(uint64_u *)&g_1424fe338;
                                                v136 = (void *)(v135 + 32);
                                                v137 = *(uint32_u *)v136;
                                                v138 = v137 + 1;
                                                *(uint32_u *)v136 = v138;
                                                v139 = (void *)(v135 + 36);
                                                v140 = *(uint32_u *)v139;
                                                if (v138 > v140) {
                                                    v141 = sub_1402d7bd0((uint32_t)v138, (uint32_t)v140, 8);
                                                    *(uint32_u *)v139 = v141;
                                                    v142 = (void *)(v135 + 24);
                                                    v143 = *(uint64_u *)v142;
                                                    if (v143 != 0 || (int32_t)v141 >= 1) {
                                                        *(uint64_u *)v142 = sub_140324c10(v143, (uint32_t)(v141 << 3), 8) /* likely */;
                                                    }
                                                }
                                                *(ptr_u *)(*(uint64_u *)(v135 + 24) + ((int64_t)v137 << 3)) = v57;
                                                *(uint8_t *)(v135 + 76) = v55->f0x4c_8;
                                            }
                                        L_b140:
                                            v3 = (struct s_1407b10d0_34 *)local_288;
                                        }
                                    }
                                }
                            }
                        }
                    }
                continue_b142:
                    v144 = shadow_3 + 1;
                    shadow_3 = v144;
                    local_208 = local_208 + 2;
                    if (v144 < (int32_t)sub_1407d2e60(v3)) {
                        v49 = v144;
                        v50 = local_208;
                    } else {
                        break;
                    }
                }
                v37 = local_210;
            continue_b144:
                v145 = v3->f0x18_32;
                v38 = local_258 + 2;
                local_258 = v38;
                v39 = v145;
            } while ((int32_t)v37 < v39);
            v2 = (struct s_1407b10d0_33 *)local_200;
        }
        shadow_3 = 0;
        if (*(int32_u *)&g_1424fe340 >= 1) {
            v146 = (int32_t)local_27c;
            local_258 = v146;
            v147 = 0;
            v148 = v146;
            v149 = 0;
            do {
                v150 = *(ptr_u *)&g_1424fe338;
                v151 = v150 + 24 + v147;
                v152 = *(ptr_u *)*(uint64_u *)v151;
                v153 = *(uint32_u *)&g_1424fe328;
                if ((int32_t)v146 >= (int32_t)(v153 - 1)) {
                    v154 = *(uint32_u *)&g_1424fe32c;
                } else {
                    v155 = ~(uint32_t)v146 + v153;
                    v156 = v148 + 1;
                    v157 = local_280;
                    v158 = (int32_t)(v155 + v157);
                    if (v156 >= v158) {
                        v159 = v157;
                    } else {
                        v160 = v156 * 136;
                        v161 = v158 - v156;
                        do {
                            v162 = v160 + *(uint64_u *)&g_1424fe320;
                            *(uint64_u *)(v162 + 32) = 0;
                            v163 = (void *)(v162 + 24);
                            v164 = *(uint64_u *)v163;
                            if (v164 != 0) {
                                sub_140324820(v164) /* likely */;
                                *(uint64_u *)v163 = 0;
                            }
                            v160 = v160 + 136;
                            v161 = v161 - 1;
                        } while (v161 != 0);
                        v159 = local_280;
                    }
                    v165 = *(uint32_u *)&g_1424fe328;
                    v166 = v165 - v155 - v159;
                    v167 = v155 <= v166 ? v155 : v166;
                    if (v167 != 0) {
                        memcpy((int64_t)v159 * 136 + *(uint64_u *)&g_1424fe320, (int64_t)(int32_t)(v165 - v167) * 136 + *(uint64_u *)&g_1424fe320, (int64_t)v167 * 136) /* likely */;
                    }
                    v168 = *(uint32_u *)&g_1424fe328 - v155;
                    *(uint32_u *)&g_1424fe328 = v168;
                    v169 = sub_1402d7bd0(v168, *(uint32_u *)&g_1424fe32c, 136);
                    v170 = *(uint32_u *)&g_1424fe32c;
                    if ((uint32_t)v169 == v170) {
                        v154 = v170;
                    } else {
                        *(uint32_u *)&g_1424fe32c = v169;
                        v171 = *(uint64_u *)&g_1424fe320;
                        if (v171 != 0 || (int32_t)v169 >= 1) {
                            *(uint64_u *)&g_1424fe320 = sub_140324c10(v171, (uint32_t)v169 * 136, 8) /* likely */;
                            v154 = *(uint32_u *)&g_1424fe32c;
                        } else {
                            v154 = (uint32_t)v169;
                        }
                    }
                    v149 = shadow_3;
                }
                if (v152->f0xa4_16 == 0) {
                    v172 = *(uint32_u *)&g_1424fe328;
                    v173 = v172 + 1;
                    *(uint32_u *)&g_1424fe328 = v173;
                    if (v173 > (int32_t)v154) {
                        v174 = (uint32_t)sub_1402d7bd0((uint32_t)v173, v154, 136);
                        *(uint32_u *)&g_1424fe32c = v174;
                        v175 = *(uint64_u *)&g_1424fe320;
                        if (v175 != 0 || v174 >= 1) {
                            *(uint64_u *)&g_1424fe320 = sub_140324c10(v175, (uint32_t)(v174 * 136), 8) /* likely */;
                        }
                    }
                    v176 = (int64_t)v172 * 136;
                    v177 = *(ptr_u *)&g_1424fe320;
                    v178 = v147 + (uint64_t)v150;
                    v179 = v176 + (uint64_t)v177;
                    *(uint64_u *)(v179 + 8) = *(uint64_u *)(v178 + 8);
                    *(ptr_u *)v179 = (void *)&g_141c997a8;
                    v180 = (void *)(v179 + 16);
                    v181 = (void *)(v178 + 16);
                    v182 = ((*(uint32_u *)v180 ^ *(uint32_u *)v181) & 1) ^ *(uint32_u *)v180;
                    *(uint32_u *)v180 = v182;
                    v183 = ((v182 ^ *(uint32_u *)v181) & 2) ^ v182;
                    *(uint32_u *)v180 = v183;
                    v184 = ((v183 ^ *(uint32_u *)v181) & 4) ^ v183;
                    *(uint32_u *)v180 = v184;
                    *(uint32_u *)v180 = ((v184 ^ *(uint32_u *)v181) & 8) ^ v184;
                    *(uint16_u *)(v179 + 20) = *(uint16_u *)(v178 + 20);
                    *(uint16_u *)(v179 + 22) = *(uint16_u *)(v178 + 22);
                    sub_140779f00(v177 + 24 + v176, v151);
                    *(uint32_u *)(v179 + 40) = *(uint32_u *)(v178 + 40);
                    *(uint64_u *)(v179 + 44) = *(uint64_u *)(v178 + 44);
                    *(uint32_u *)(v179 + 52) = *(uint32_u *)(v178 + 52);
                    *(uint64_u *)(v179 + 56) = *(uint64_u *)(v178 + 56);
                    *(uint32_u *)(v179 + 64) = *(uint32_u *)(v178 + 64);
                    *(uint8_t *)(v179 + 68) = *(uint8_t *)(v178 + 68);
                    *(uint32_u *)(v179 + 72) = *(uint32_u *)(v178 + 72);
                    *(uint8_t *)(v179 + 76) = *(uint8_t *)(v178 + 76);
                    *(uint32_u *)(v179 + 80) = *(uint32_u *)(v178 + 80);
                    *(uint32_u *)(v179 + 84) = *(uint32_u *)(v178 + 84);
                    *(uint64_u *)(v179 + 88) = *(uint64_u *)(v178 + 88);
                    *(uint64_u *)(v179 + 96) = *(uint64_u *)(v178 + 96);
                    *(uint64_u *)(v179 + 104) = *(uint64_u *)(v178 + 104);
                    *(uint64_u *)(v179 + 112) = *(uint64_u *)(v178 + 112);
                    *(uint32_u *)(v179 + 120) = *(uint32_u *)(v178 + 120);
                    *(uint32_u *)(v179 + 124) = *(uint32_u *)(v178 + 124);
                    *(uint8_t *)(v179 + 128) = *(uint8_t *)(v178 + 128);
                    *(uint16_u *)(v179 + 130) = *(uint16_u *)(v178 + 130);
                    *(uint16_u *)(v179 + 132) = *(uint16_u *)(v178 + 132);
                } else {
                    v185 = (struct s_1407b10d0_52 *)sub_1407c5280(v152->f0x0_64 + 432, v152->f0x8_16);
                    if (v185 != NULL) {
                        v186 = (struct s_1407b10d0_53 *)shadow_2;
                        v187 = v186->f0x0_64;
                        v188 = v187 + ((int64_t)(int32_t)v186->f0x8_32 << 3);
                        v189 = (void *)v187;
                        while ((uint64_t)v189 < v188) {
                            if (*(uint64_u *)v189 != (uint64_t)v185) goto continue_1407b2105;
                            if ((uint32_t)(((uint64_t)v189 - v187) >> 3) == -1 || v185->f0x0_32 != 0) break;
                            goto continue_b191;
                        continue_1407b2105:
                            v189 = v189 + 8;
                        }
                        v190 = (struct s_1407d1620_0 *)v185->f0x18_64;
                        if (((uint8_t)*(uint32_u *)&g_1424fe330 & 8) == 0) {
                            *(uint32_u *)&g_1424fe330 = *(uint32_u *)&g_1424fe330 | 8;
                            *(uint64_u *)&g_1424fe358 = 0;
                            *(uint64_u *)&g_1424fe360 = 0;
                            atexit(sub_141a11080);
                        }
                        v191 = *(uint32_u *)&g_1424fe364;
                        *(uint32_u *)&g_1424fe360 = 0;
                        if (v191 <= -1 && v191 != 0) {
                            *(uint32_u *)&g_1424fe364 = 0;
                            v192 = *(uint64_u *)&g_1424fe358;
                            if (v192 != 0) {
                                *(uint64_u *)&g_1424fe358 = sub_140324c10(v192, 0, 8) /* likely */;
                            }
                        }
                        v193 = (struct s_1407b10d0_54 *)local_288;
                        v194 = (struct s_1407b10d0_55 *)v193->f0x0_64;
                        if (v194 == NULL || v194->f0x2bc_32 == 0) {
                            local_1f8 = *(uint128_u *)((void *)v193 + 88);
                            local_1e8 = v193->f0x68_64;
                            *(uint32_u *)local_1e0 = v193->f0x70_32;
                            v195 = (uint64_t)&local_1f8;
                        } else {
                            v195 = sub_14038bc00((void *)v193 + 88, local_f8, (void *)v194 + 800);
                        }
                        v196 = *(uint128_u *)v195;
                        *(uint128_u *)local_230 = v196;
                        *(uint64_u *)local_220 = *(uint64_u *)(v195 + 16);
                        v197 = *(float_u *)&g_1422dbf94;
                        v198 = v197 + as_f32((uint32_t)v_shuffle32x4(v196, v196, 3, 3, 7, 7));
                        v199 = v197 + *(float_u *)local_220;
                        v200 = v197 + *(float_u *)&local_220[4];
                        v201 = as_f32((uint32_t)v196) - v197;
                        v202 = insert128(v196, as_u32(v201), 0, 32);
                        v203 = as_f32((uint32_t)v_shuffle32x4(v196, v196, 1, 1, 5, 5)) - v197;
                        v204 = as_f32((uint32_t)v_shuffle32x4(v196, v196, 2, 2, 6, 6)) - v197;
                        *(uint8_t *)local_1e0 = 1;
                        v205 = insert128(v_shuffle32x4(v202, v202, 1, 0, 6, 7), as_u32(v203), 0, 32);
                        v206 = insert128(v_shuffle32x4(v205, v205, 2, 1, 4, 7), as_u32(v204), 0, 32);
                        v207 = insert128(v_shuffle32x4(v206, v206, 3, 1, 6, 4), as_u32(v198), 0, 32);
                        v208 = v_shuffle32x4(v207, v207, 1, 2, 7, 4);
                        local_1f8 = v208;
                        *(uint128_u *)local_230 = v208;
                        *(float_u *)local_220 = v199;
                        *(float_u *)&local_220[4] = v200;
                        local_218 = *(uint32_u *)local_1e0;
                        v209 = *(float_u *)(sub_14080a340() + 1368);
                        *(float_u *)local_268 = (v198 - v201) * 0.5f + v209;
                        *(float_u *)&local_268[4] = (v199 - v203) * 0.5f + v209;
                        local_260 = as_u32((v200 - v204) * 0.5f + v209);
                        *(float_u *)local_278 = (*(float_u *)local_230 + *(float_u *)&local_230[12]) * 0.5f;
                        *(float_u *)&local_278[4] = (*(float_u *)&local_230[4] + *(float_u *)local_220) * 0.5f;
                        local_270 = as_u32((*(float_u *)&local_230[8] + *(float_u *)&local_220[4]) * 0.5f);
                        sub_1407d1620(v190, local_278, local_268, &g_1424fe358, 1, 0, 0, 0, 0);
                        if (*(int32_u *)&g_1424fe360 < 1) goto continue_b191;
                        v210 = 0;
                        v211 = 0;
                        do {
                            sub_1407a6c70(__noarg, *(uint64_u *)(v210 + *(uint64_u *)&g_1424fe358), &g_1424fe320, local_230, 1);
                            v212 = v211 + 1;
                            v210 = v210 + 8;
                            v211 = v212;
                        } while (v211 < *(int32_u *)&g_1424fe360);
                        v149 = shadow_3;
                    }
                }
            continue_b191:
                v2 = (struct s_1407b10d0_33 *)local_200;
                v213 = *(uint64_u *)(v2->f0x0_64 + 656);
                v214 = *(float_u *)(sub_14080a340() + 1420);
                ((fn_t)v213)(v2, &g_1424fe320, 0, 1, 1, (void *)v2 + 592, 0, v214 + v214, 0xbf800000) /* likely */;
                v215 = v149 + 1;
                shadow_3 = v215;
                v147 = v147 + 136;
                v146 = local_27c;
                v148 = local_258;
                v149 = v215;
            } while (v149 < *(int32_u *)&g_1424fe340);
        }
    }
    sub_1407e4bf0(v2);
    v2->f0x80_32 = 0;
    if (v2->f0x84_32 != 0) {
        v2->f0x84_32 = 0;
        v216 = v2->f0x78_64;
        if (v216 != 0) {
            v2->f0x78_64 = sub_140324c10(v216, 0, 8) /* likely */;
        }
    }
    return 1;
}
