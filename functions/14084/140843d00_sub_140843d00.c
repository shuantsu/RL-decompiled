/* sub_140843d00 @ 0x140843d00
 * 6333 bytes, 192 blocks, 1310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140843dcd (indirect)
 *   0x140843e77 sub_140810650
 *   0x140843ee6 sub_14080d020
 *   0x1408440a5 sub_14080d020
 *   0x1408440c0 sub_14080b030
 *   0x140844188 sub_140730370
 *   0x1408441bc (indirect)
 *   0x1408441f1 sub_140730370
 *   0x1408442c3 sub_140730370
 *   0x1408443fa sub_14073d160
 *   0x140844428 sub_14080d020
 *   0x1408444ea sub_140730370
 *   0x14084451d (indirect)
 *   0x140844554 sub_140730370
 *   0x140844736 sub_14073d160
 *   0x140844783 sqrt (import)
 *   0x1408447d7 sub_140324c10
 *   0x140844874 sub_140813900
 *   0x1408448b6 sub_14080d020
 *   0x140844b6a sub_14073d160
 *   0x140844c42 sub_14073d160
 *   0x140844c63 (indirect)
 *   0x140844c9b (indirect)
 *   0x140844cde sub_1408455c0
 *   0x140844d26 sub_140730370
 *   0x1408450eb (indirect)
 *   0x140845104 sub_1406bf590
 *   0x140845122 sub_1403c3700
 *   0x14084513b sub_1406bf590
 *   0x14084517e sub_14073dc20
 *   0x1408451a5 sub_140848ee0
 *   0x1408451f3 sub_140730370
 *   0x1408453f0 sub_14073d160
 *   0x14084541f (indirect)
 *   0x1408454be sub_14073d160
 *   0x1408454f4 (indirect)
 *   0x14084552c sqrt (import)
 *   0x140845552 sub_140324820
 *   0x140845565 __security_check_cookie
 * structure: 110 ifs, 0 switches, 6 loops, 12 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 14 loads from read-only memory folded
 * strings:
 *   0x141ca9988 u"Engine.DynamicAnchor"
 * globals:
 *   0x1422dc0d0 g_1422dc0d0 arg|stored
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140843d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140809d30_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140843d00_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_2) == 12, "");

struct s_140843d00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[484];
            union { uint32_t f0x280_32; float f0x280_f32; };
            uint8_t _pad_0x284[28];
            uint64_t f0x2a0_64; /* struct s_140843d00_49 * */
            uint8_t _pad_0x2a8[224];
            union { uint32_t f0x388_32; float f0x388_f32; };
            union { uint32_t f0x38c_32; float f0x38c_f32; };
            uint8_t _pad_0x390[176];
            uint64_t f0x440_64; /* struct s_140843d00_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_0) == 1096, "");

struct s_140843d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_32) == 608, "");

struct s_140843d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_33) == 448, "");

struct s_140810650_0; /* likely: accessed elsewhere (types.h) */

struct s_140843d00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140843d00_35 * */
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_34) == 57, "");

struct s_140843d00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[460];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[212];
    uint64_t f0x340_64; /* struct s_140843d00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_35) == 840, "");

struct s_140843d00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_36) == 604, "");

struct s_140843d00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140843d00_38 * */
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_37) == 57, "");

struct s_140843d00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140843d00_39 * */
    uint64_t f0x80_64; /* struct s_140843d00_40 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_38) == 173, "");

struct s_140843d00_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[540];
            uint32_t f0x2b8_32;
            uint8_t _pad_0x2bc[132];
            uint64_t f0x340_64; /* struct s_140843d00_42 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_39) == 840, "");

struct s_140843d00_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[460];
            uint32_t f0x268_32;
            uint8_t _pad_0x26c[76];
            uint32_t f0x2b8_32;
            uint8_t _pad_0x2bc[132];
            uint64_t f0x340_64; /* struct s_140843d00_43 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_40) == 840, "");

struct s_140843d00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_41) == 173, "");

struct s_140843d00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_42) == 604, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140843d00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_43) == 604, "");

struct s_140843d00_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_44) == 448, "");

struct s_140813900_0; /* likely: accessed elsewhere (types.h) */

struct s_140843d00_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140843d00_46 * */
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_45) == 57, "");

struct s_140843d00_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[460];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_46) == 620, "");

struct s_140843d00_47 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[460];
            uint32_t f0x268_32;
            uint8_t _pad_0x26c[76];
            uint32_t f0x2b8_32;
            uint8_t _pad_0x2bc[132];
            uint64_t f0x340_64; /* struct s_140843d00_48 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_47) == 840, "");

struct s_140843d00_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_48) == 604, "");

struct s_140843d00_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_49) == 8, "");

struct s_140843d00_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140843d00_51 * */
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_50) == 57, "");

struct s_140843d00_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140843d00_47 * */
    uint64_t f0x80_64; /* struct s_140843d00_47 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843d00_51) == 173, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x140843d00 sub_140843d00 (6333 bytes)
// likely: the result (heuristic)
void *sub_140843d00(struct s_140843d00_0 *a1, void *a2, struct s_140843d00_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_140843d00_32 *v1, *v2, *v19, *v40, *v61;
    float v3, v4, v5, v6, v7, v10, v17, v20, v21, v27, v28, v29, v30, v31, v32, v33, v34, v38, v41, v42,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v62, v63, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v84, v85, v86, v96, v97, v98, v131, v132, v133, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v178, v179, v180,
        v183, v184, v185, v188, v189, v190, v191, v192, v194, v195, v196, v200, v201, v202, v203, v204;
    uint64_t v8, v12, v83, v87, v88, v92, v107, v109, v110, v111, v112, v117, v118, v120, v129, v135,
        v176, v207;
    uint32_t v9, v11, v15, v26, v65, v93, v94, v95, v113, v115, v121, v124, v127, v130, v136, v141;
    struct s_140843d00_34 *v13;
    struct s_140843d00_35 *v14;
    struct s_140843d00_36 *v16;
    uint128_t v18, v39, v60, v81, v205, v206;
    struct s_140843d00_37 *v22;
    struct s_140843d00_38 *v23;
    struct s_140843d00_39 *v24, *v36, *v44, *v46, *v68;
    struct s_140843d00_40 *v25, *v45, *v57, *v66, *v67;
    struct s_140843d00_41 *v35;
    struct s_140843d00_42 *v37;
    bool v43, v64, v102;
    struct s_140843d00_43 *v58;
    int32_t v79, v82, v89, v99, v100, v101, v103, v104, v105, v106, v108, v114, v116, v119, v122, v123,
        v125, v134, v199;
    double v80;
    struct s_140843d00_45 *v90;
    struct s_140843d00_46 *v91;
    void *v126;
    struct s_140843d00_49 *v128;
    struct s_140843d00_50 *v137;
    struct s_140843d00_51 *v138;
    struct s_140843d00_47 *v139, *v140, *v177, *v181, *v182, *v186, *v187, *v193, *v198;
    struct s_14073dc20_1 *v197;
    uint32_t local_4a8;
    uint64_t local_4a0;
    uint8_t local_498[8];
    uint32_t local_490;
    uint32_t local_48c;
    uint8_t local_488[8];
    uint32_t local_480;
    uint64_t local_478;
    uint32_t local_470;
    uint8_t local_468[8];
    uint32_t local_460;
    uint8_t local_458[8];
    uint32_t local_450;
    uint32_t local_448;
    uint32_t local_444;
    uint32_t local_440;
    uint32_t local_43c;
    uint8_t local_438[8];
    uint64_t local_428;
    uint32_t local_420;
    uint64_t local_418;
    uint32_t local_410;
    uint8_t local_408[8];
    uint32_t local_400;
    uint32_t local_3f8;
    uint32_t local_3f4;
    uint32_t local_3f0;
    uint32_t local_3ec;
    uint32_t local_3e8;
    uint32_t local_3e4;
    uint8_t local_3e0;
    uint8_t local_3d8[8];
    uint32_t local_3d0;
    uint64_t local_3c8;
    uint32_t local_3c0;
    uint64_t local_3b8;
    uint32_t local_3b0;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint32_t local_390;
    uint32_t local_380;
    uint32_t local_370;
    uint64_t local_368;
    uint32_t local_360;
    uint8_t local_358[16];
    uint128_t local_348;
    uint64_t local_338;
    uint32_t local_330;
    uint32_t local_32c;
    uint128_t local_328;
    uint128_t local_318;
    uint64_t local_308;
    uint64_t local_300;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint64_t local_298;
    uint64_t local_290;
    uint32_t local_288;
    uint32_t local_284;
    uint8_t local_278[256];
    uint8_t local_178[128];
    uint32_t local_f8;

    local_4a8 = a4;
    local_3a8 = (uint64_t)a3;
    *(ptr_u *)local_438 = a2;
    local_3a0 = a6;
    v1 = (struct s_140843d00_32 *)a1->f0x440_64;
    local_448 = f32_to_i32_trunc(v1->f0x25c_f32);
    local_444 = f32_to_i32_trunc(v1->f0x258_f32);
    local_43c = f32_to_i32_trunc(a1->f0x38c_f32 * a1->f0x388_f32);
    local_440 = (uint32_t)VCALL(a1, 233)(a1) /* likely */;
    local_4a0 = 0;
    *(uint64_u *)local_498 = 0;
    v2 = (struct s_140843d00_32 *)a1->f0x440_64;
    v3 = v2->f0x258_f32;
    v4 = v2->f0x25c_f32;
    v5 = a3->f0x8_f32;
    v6 = a3->f0x4_f32;
    v7 = a3->f0x0_f32;
    local_3f8 = as_u32(v7 - v4);
    local_3f4 = as_u32(v6 - v4);
    local_3f0 = as_u32(v5 - v3);
    local_3ec = as_u32(v7 + v4);
    local_3e8 = as_u32(v6 + v4);
    local_3e4 = as_u32(v5 + v3);
    local_3e0 = 1;
    sub_140810650(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 440), &local_3f8, &local_4a0, &g_1422dc0d0);
    if (*(int32_u *)local_498 >= 1) {
        v8 = 0;
        v9 = a4;
        v10 = 3.4e38f;
        v11 = 0;
        v12 = 0;
        for (;;) {
            v13 = *(ptr_u *)(local_4a0 + v8);
            if ((v13->f0x38_8 & 1) != 0) {
                v14 = (struct s_140843d00_35 *)v13->f0x30_64;
                if (v14 != NULL) {
                    if ((uint32_t)sub_14080d020(v14, a1) != 0) {
                        v15 = v14->f0x268_32;
                        if (v9 == 0) {
                            if ((v15 & 0x208000) != 0) goto L_b13;
                        } else if ((~(v15 >> 14) & 1) == 0) goto L_b13;
                        local_418 = v14->f0x90_64;
                        local_410 = v14->f0x98_32;
                        v16 = (struct s_140843d00_36 *)v14->f0x340_64;
                        v17 = as_f32(local_410);
                        if (v16 == NULL) {
                            v18 = (uint128_t)as_u32(v17);
                        } else {
                            v18 = (uint128_t)as_u32(v17 - v16->f0x258_f32);
                        }
                        local_390 = a3->f0x8_32;
                        v19 = (struct s_140843d00_32 *)a1->f0x440_64;
                        v20 = as_f32(local_390);
                        if (v19 != NULL) {
                            v20 = v20 - v19->f0x258_f32;
                        }
                        if (a1->f0x280_f32 > as_f32((uint32_t)(insert128(v18, as_u32(as_f32((uint32_t)v18) - v20), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            v21 = 0.0f;
                            break;
                        }
                    }
                }
            }
        L_b13:
            v22 = *(ptr_u *)(local_4a0 + v8);
            if ((v22->f0x38_8 & 2) != 0) {
                v23 = (struct s_140843d00_38 *)v22->f0x30_64;
                if (v23 != NULL) {
                    v24 = (struct s_140843d00_39 *)v23->f0x78_64;
                    if (v24 != NULL) {
                        v25 = (struct s_140843d00_40 *)v23->f0x80_64;
                        if (v25 != NULL) {
                            if ((v25->f0x268_32 & 0x4400) == 0) {
                                if ((v23->f0xac_8 & 0x10) == 0) {
                                    if ((int32_t)v23->f0x98_32 >= (int32_t)local_448 && (int32_t)v23->f0x9c_32 >= (int32_t)local_444) {
                                        v26 = v23->f0xa0_32;
                                        if ((v26 & local_440) == v26 && (int32_t)v23->f0xa4_32 <= (int32_t)local_43c) {
                                            v27 = v24->f0x98_f32 - a3->f0x8_f32;
                                            v28 = v24->f0x94_f32 - a3->f0x4_f32;
                                            v29 = v24->f0x90_f32 - a3->f0x0_f32;
                                            v30 = v29 * v29 + v28 * v28 + v27 * v27;
                                            v31 = v25->f0x98_f32 - a3->f0x8_f32;
                                            v32 = v25->f0x94_f32 - a3->f0x4_f32;
                                            v33 = v25->f0x90_f32 - a3->f0x0_f32;
                                            v34 = v33 * v33 + v32 * v32 + v31 * v31;
                                            if (v34 > v30) {
                                                if ((uint32_t)sub_14080d020(v24, a1) != 0) {
                                                    v35 = (struct s_140843d00_41 *)sub_14080b030(v23->f0x80_64, v23->f0x78_64, 0);
                                                    if (v35 != NULL && (v35->f0xac_8 & 1) != 0) {
                                                        v36 = (struct s_140843d00_39 *)v23->f0x78_64;
                                                        local_380 = v36->f0x98_32;
                                                        v37 = (struct s_140843d00_42 *)v36->f0x340_64;
                                                        v38 = as_f32(local_380);
                                                        if (v37 == NULL) {
                                                            v39 = (uint128_t)as_u32(v38);
                                                        } else {
                                                            v39 = (uint128_t)as_u32(v38 - v37->f0x258_f32);
                                                        }
                                                        local_370 = a3->f0x8_32;
                                                        v40 = (struct s_140843d00_32 *)a1->f0x440_64;
                                                        v41 = as_f32(local_370);
                                                        if (v40 == NULL) {
                                                            v42 = v41;
                                                        } else {
                                                            v42 = v41 - v40->f0x258_f32;
                                                        }
                                                        local_368 = a1->f0x90_64;
                                                        local_360 = a1->f0x98_32;
                                                        v43 = a1->f0x280_f32 > as_f32((uint32_t)(insert128(v39, as_u32(as_f32((uint32_t)v39) - v42), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                        if (!v43) {
                                                            if ((uint32_t)sub_140730370(*(uint64_u *)&g_1424ffc98, a1, a3, 1, 1, v43) != 0) {
                                                                v44 = (struct s_140843d00_39 *)v23->f0x78_64;
                                                                local_3c8 = v44->f0x90_64;
                                                                local_3c0 = v44->f0x98_32;
                                                                if ((uint32_t)VCALL(a1, 225)(a1, &local_3c8, 0) /* likely */ != 0) {
                                                                    sub_140730370(*(uint64_u *)&g_1424ffc98, a1, &local_368, 1, 1, 0);
                                                                    goto L_b35;
                                                                }
                                                            }
                                                            sub_140730370(*(uint64_u *)&g_1424ffc98, a1, &local_368, 1, 1, 0);
                                                            goto L_b67;
                                                        }
                                                    L_b35:
                                                        if (!(v10 > v30) || (local_4a8 != 0 && *(uint32_u *)(v23->f0x78_64 + 696) == 0)) goto L_b67;
                                                        v45 = (struct s_140843d00_40 *)v23->f0x80_64;
                                                        v46 = (struct s_140843d00_39 *)v23->f0x78_64;
                                                        v47 = v46->f0x98_f32;
                                                        v48 = v45->f0x98_f32 - v47;
                                                        v49 = v46->f0x94_f32;
                                                        v50 = v45->f0x94_f32 - v49;
                                                        v51 = v46->f0x90_f32;
                                                        v52 = v45->f0x90_f32 - v51;
                                                        v53 = v52 * v52 + v50 * v50 + v48 * v48;
                                                        if (f32_unordered(v53, 1.0f) || f32_lessgreater(v53, 1.0f)) {
                                                            if (!(1e-8f > v53)) {
                                                                v54 = 1.0f / f32_sqrt(v53);
                                                                v52 = v52 * v54;
                                                                v55 = v50 * v54;
                                                                v48 = v48 * v54;
                                                            } else {
                                                                v52 = 0.0f;
                                                                v55 = 0.0f;
                                                                v48 = 0.0f;
                                                            }
                                                        } else {
                                                            v55 = v50;
                                                        }
                                                        v56 = (a3->f0x0_f32 - v51) * v52 + (a3->f0x4_f32 - v49) * v55 + (a3->f0x8_f32 - v47) * v48;
                                                        *(float_u *)local_408 = v52 * v56 + v51;
                                                        *(float_u *)&local_408[4] = v55 * v56 + v49;
                                                        local_400 = as_u32(v48 * v56 + v47);
                                                        local_2e8 = 0;
                                                        local_2d8 = 0;
                                                        local_2c8 = 0;
                                                        local_2c0 = 0x3f800000;
                                                        local_2bc = 0xffffffff;
                                                        local_2b8 = 0;
                                                        local_2a8 = 0;
                                                        local_298 = 0;
                                                        local_290 = 0;
                                                        local_288 = 0xffffffff;
                                                        local_284 = 0;
                                                        *(uint64_u *)local_3d8 = 0;
                                                        local_3d0 = 0;
                                                        if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_2e8, *(uint64_u *)local_438, local_408, a3, 8838, local_3d8, 0) == 0) goto L_b67;
                                                        v10 = v30;
                                                        v12 = v23->f0x78_64;
                                                        goto L_b67;
                                                    }
                                                }
                                            }
                                            if (v10 > v34) {
                                                if ((uint32_t)sub_14080d020(v23->f0x80_64, a1) != 0) {
                                                    v57 = (struct s_140843d00_40 *)v23->f0x80_64;
                                                    *(uint64_u *)local_458 = v57->f0x90_64;
                                                    local_450 = v57->f0x98_32;
                                                    v58 = (struct s_140843d00_43 *)v57->f0x340_64;
                                                    v59 = as_f32(local_450);
                                                    if (v58 == NULL) {
                                                        v60 = (uint128_t)as_u32(v59);
                                                    } else {
                                                        v60 = (uint128_t)as_u32(v59 - v58->f0x258_f32);
                                                    }
                                                    *(uint64_u *)local_488 = a3->f0x0_64;
                                                    local_480 = a3->f0x8_32;
                                                    v61 = (struct s_140843d00_32 *)a1->f0x440_64;
                                                    v62 = as_f32(local_480);
                                                    if (v61 == NULL) {
                                                        v63 = v62;
                                                    } else {
                                                        v63 = v62 - v61->f0x258_f32;
                                                    }
                                                    local_428 = a1->f0x90_64;
                                                    local_420 = a1->f0x98_32;
                                                    v64 = a1->f0x280_f32 > as_f32((uint32_t)(insert128(v60, as_u32(as_f32((uint32_t)v60) - v63), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                    if (!v64) {
                                                        if ((uint32_t)sub_140730370(*(uint64_u *)&g_1424ffc98, a1, a3, 1, 1, v64) == 0) {
                                                            v65 = 0;
                                                        } else {
                                                            v66 = (struct s_140843d00_40 *)v23->f0x80_64;
                                                            local_3b8 = v66->f0x90_64;
                                                            local_3b0 = v66->f0x98_32;
                                                            if ((uint32_t)VCALL(a1, 225)(a1, &local_3b8, 0) /* likely */ == 0) {
                                                                v65 = 0;
                                                            } else {
                                                                v65 = 1;
                                                            }
                                                        }
                                                        sub_140730370(*(uint64_u *)&g_1424ffc98, a1, &local_428, 1, 1, 0);
                                                        if (v65 == 0) goto L_b67;
                                                    }
                                                    if (local_4a8 == 0 || *(uint32_u *)(v23->f0x80_64 + 696) != 0) {
                                                        v67 = (struct s_140843d00_40 *)v23->f0x80_64;
                                                        v68 = (struct s_140843d00_39 *)v23->f0x78_64;
                                                        v69 = v68->f0x98_f32;
                                                        v70 = v67->f0x98_f32 - v69;
                                                        v71 = v68->f0x94_f32;
                                                        v72 = v67->f0x94_f32 - v71;
                                                        v73 = v68->f0x90_f32;
                                                        v74 = v67->f0x90_f32 - v73;
                                                        v75 = v74 * v74 + v72 * v72 + v70 * v70;
                                                        if (f32_unordered(v75, 1.0f) || f32_lessgreater(v75, 1.0f)) {
                                                            if (!(1e-8f > v75)) {
                                                                v76 = 1.0f / f32_sqrt(v75);
                                                                v72 = v76 * v72;
                                                                v77 = v74 * v76;
                                                                v70 = v76 * v70;
                                                            } else {
                                                                v72 = 0.0f;
                                                                v77 = 0.0f;
                                                                v70 = 0.0f;
                                                            }
                                                        } else {
                                                            v77 = v74;
                                                        }
                                                        v78 = (a3->f0x4_f32 - v71) * v72 + (a3->f0x0_f32 - v73) * v77 + (a3->f0x8_f32 - v69) * v70;
                                                        *(float_u *)local_468 = v77 * v78 + v73;
                                                        *(float_u *)&local_468[4] = v72 * v78 + v71;
                                                        local_460 = as_u32(v70 * v78 + v69);
                                                        *(uint128_u *)local_358 = 0;
                                                        local_348 = 0;
                                                        local_338 = 0;
                                                        local_330 = 0x3f800000;
                                                        local_32c = 0xffffffff;
                                                        local_328 = 0;
                                                        local_318 = 0;
                                                        local_308 = 0;
                                                        local_300 = 0;
                                                        local_2f8 = 0xffffffff;
                                                        local_2f4 = 0;
                                                        local_478 = 0;
                                                        local_470 = 0;
                                                        if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_358, *(uint64_u *)local_438, local_468, a3, 8838, &local_478, 0) != 0) {
                                                            v10 = v34;
                                                            v12 = v23->f0x80_64;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b67:
            v79 = v11 + 1;
            if (v79 < *(int32_u *)local_498) goto continue_140844758;
            if (v12 == 0) goto L_b76;
            v80 = (double)v10;
            if (0.0 > v80) {
                v81 = sqrt(v80) /* likely */;
            } else {
                v81 = v_fsqrt64x2((uint128_t)as_u64(v80));
            }
            v21 = (float)as_f64((uint64_t)v81);
            v14 = (struct s_140843d00_35 *)v12;
            break;
        continue_140844758:
            v8 = v8 + 8;
            v9 = local_4a8;
            v11 = v79;
        }
        *(float_u *)local_3a0 = v21;
        goto L_b187;
    }
L_b76:
    v82 = *(uint32_u *)local_498;
    *(uint32_u *)local_498 = 0;
    if (*(uint32_u *)&local_498[4] != (uint32_t)v82) {
        *(uint32_u *)&local_498[4] = v82;
        v83 = local_4a0;
        if (v83 != 0 || v82 >= 1) {
            local_4a0 = sub_140324c10(v83, (uint32_t)(v82 << 3), 8) /* likely */;
        }
    }
    local_f8 = 0;
    v84 = a3->f0x8_f32;
    v85 = a3->f0x4_f32;
    v86 = a3->f0x0_f32;
    local_3f8 = as_u32(v86 - 1200.0f);
    local_3f4 = as_u32(v85 - 1200.0f);
    local_3f0 = as_u32(v84 - 1200.0f);
    local_3ec = as_u32(v86 + 1200.0f);
    local_3e8 = as_u32(v85 + 1200.0f);
    local_3e4 = as_u32(v84 + 1200.0f);
    local_3e0 = 1;
    sub_140813900(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 440), a3, 1440000.0f, &local_3f8, &local_4a0, &g_1422dc0d0);
    if (*(int32_u *)local_498 < 1) {
        v14 = NULL;
    } else {
        v87 = 0;
        v88 = 0;
        v89 = 0;
        do {
            v90 = *(ptr_u *)(local_4a0 + v87);
            if ((v90->f0x38_8 & 1) != 0) {
                v91 = (struct s_140843d00_46 *)v90->f0x30_64;
                if (v91 != NULL) {
                    v92 = sub_14080d020(v91, a1);
                    v93 = local_4a8;
                    if ((uint32_t)v92 == 0) {
                        v94 = v93;
                        goto continue_b114;
                    }
                    v95 = v91->f0x268_32;
                    if (v93 == 0) {
                        if ((v95 & 0x208000) != 0) {
                            v94 = v93;
                            goto continue_b114;
                        }
                    } else if ((~(v95 >> 14) & 1) == 0) {
                        v94 = v93;
                        goto continue_b114;
                    }
                    v96 = a3->f0x8_f32 - v91->f0x98_f32;
                    v97 = a3->f0x4_f32 - v91->f0x94_f32;
                    v98 = a3->f0x0_f32 - v91->f0x90_f32;
                    v99 = f32_to_i32_trunc(v98 * v98 + v97 * v97 + v96 * v96);
                    if ((int32_t)v88 < 9) {
                        v100 = 0;
                    } else {
                        v101 = v88;
                        v102 = (int32_t)v88 > -1;
                        if (v102) {
                            v103 = v101;
                        } else {
                            v103 = v88 + 1;
                        }
                        v104 = v103 >> 1;
                        if (v99 <= *(int32_u *)(local_408 + ((int64_t)v104 << 2) + 656)) {
                            if ((int32_t)v88 < 17) {
                                v100 = 0;
                            } else {
                                if (!v102) {
                                    v101 = v88 + 3;
                                }
                                v105 = v101 >> 2;
                                v100 = v99 > *(int32_u *)(local_408 + ((int64_t)v105 << 2) + 656) ? v105 : 0;
                            }
                        } else if ((int32_t)v88 < 17) {
                            v100 = v104;
                        } else {
                            if (!v102) {
                                v101 = v88 + 3;
                            }
                            v106 = v104 + (v101 >> 2);
                            if (v99 <= *(int32_u *)(local_408 + ((int64_t)v106 << 2) + 656)) {
                                v100 = v104;
                            } else {
                                v100 = v106;
                            }
                        }
                    }
                    if (v100 < (int32_t)v88) {
                        v107 = (uint64_t)local_178 + ((int64_t)v100 << 2);
                        while (v99 > *(int32_u *)v107) {
                            v108 = v100 + 1;
                            if (v108 >= (int32_t)v88) {
                                v100 = v108;
                                break;
                            }
                            v107 = v107 + 4;
                            v100 = v108;
                        }
                    }
                    if (v100 <= 31) {
                        v109 = v100;
                        if ((uint32_t)v100 != (uint32_t)v88) {
                            v110 = (uint64_t)local_408 + (v109 << 3) + 400;
                            v111 = *(uint64_u *)v110;
                            v112 = (uint64_t)local_408 + (v109 << 2) + 656;
                            v113 = *(uint32_u *)v112;
                            *(ptr_u *)v110 = v91;
                            *(uint32_u *)v112 = v99;
                            v114 = local_f8;
                            if (v114 > 31) {
                                v88 = (uint32_t)v114;
                            } else {
                                v115 = v114 + 1;
                                local_f8 = v115;
                                v88 = v115;
                            }
                            v116 = v100 + 1;
                            if (v116 < (int32_t)v88) {
                                v117 = (uint64_t)local_278 + ((int64_t)v116 << 3);
                                v118 = (uint64_t)local_178 + ((int64_t)v116 << 2);
                                v119 = v116;
                                do {
                                    v120 = *(uint64_u *)v117;
                                    v121 = *(uint32_u *)v118;
                                    *(uint64_u *)v117 = v111;
                                    *(uint32_u *)v118 = v113;
                                    v122 = v119 + 1;
                                    v123 = local_f8;
                                    v117 = v117 + 8;
                                    v118 = v118 + 4;
                                    v111 = v120;
                                    v113 = v121;
                                    v119 = v122;
                                } while (v119 < v123);
                                v88 = (uint32_t)v123;
                            }
                        } else {
                            *(ptr_u *)(local_408 + (v109 << 3) + 400) = v91;
                            *(uint32_u *)(local_408 + (v109 << 2) + 656) = v99;
                            v124 = local_f8 + 1;
                            local_f8 = v124;
                            v88 = v124;
                        }
                    }
                }
            }
            v94 = local_4a8;
        continue_b114:
            v125 = v89 + 1;
            v87 = v87 + 8;
            v89 = v125;
        } while (v89 < *(int32_u *)local_498);
        if ((uint32_t)v88 == 0) {
            v14 = NULL;
        } else {
            if (v94 == 0) {
                v126 = *(ptr_u *)local_438;
                if (v126 == NULL) {
                    v127 = 0;
                } else {
                    v128 = (struct s_140843d00_49 *)a1->f0x2a0_64;
                    if ((uint32_t)VCALL(v128, 222)(v128, v126) /* likely */ == 0) {
                        v127 = 0;
                    } else {
                        v127 = 1;
                    }
                }
                local_428 = a3->f0x0_64;
                local_420 = a3->f0x8_32;
                v14 = (struct s_140843d00_35 *)sub_1408455c0(local_278, a1, v126, &local_428, v127, a5);
            } else {
                *(uint128_u *)local_358 = 0;
                local_348 = 0;
                local_338 = 0;
                local_330 = 0x3f800000;
                local_32c = 0xffffffff;
                local_328 = 0;
                local_318 = 0;
                local_308 = 0;
                local_300 = 0;
                local_2f8 = 0xffffffff;
                local_2f4 = 0;
                if ((int32_t)v88 < 1) {
                    v14 = NULL;
                    a3 = (struct s_140843d00_2 *)local_3a8;
                } else {
                    v129 = (uint64_t)local_278;
                    v130 = 0;
                    for (;;) {
                        *(uint64_u *)local_468 = 0;
                        local_460 = 0;
                        v14 = *(ptr_u *)v129;
                        sub_14073d160(*(uint64_u *)&g_1424ffc98, local_358, a1, (void *)v14 + 144, (void *)a1 + 144, 8838, local_468, 0);
                        if (*(uint64_u *)&local_358[8] != 0) {
                            local_478 = 0;
                            local_470 = 0;
                            v131 = a1->f0x98_f32 + *(float_u *)(a1->f0x440_64 + 600);
                            *(float_u *)local_488 = a1->f0x90_f32 + 0.0f;
                            *(float_u *)&local_488[4] = a1->f0x94_f32 + 0.0f;
                            local_480 = as_u32(v131);
                            v132 = *(float_u *)(v14->f0x340_64 + 600) + as_f32(v14->f0x98_32);
                            v133 = *(float_u *)((void *)v14 + 148) + 0.0f;
                            *(float_u *)local_458 = *(float_u *)&v14->f0x90_64 + 0.0f;
                            *(float_u *)&local_458[4] = v133;
                            local_450 = as_u32(v132);
                            sub_14073d160(*(uint64_u *)&g_1424ffc98, local_358, a1, local_458, local_488, 8838, &local_478, 0);
                            if (*(uint64_u *)&local_358[8] != 0) goto continue_140844c6d;
                        }
                        if ((uint32_t)VCALL(a1, 224)(a1, v14, 1, 0) /* likely */ != 0) break;
                    continue_140844c6d:
                        v134 = v130 + 1;
                        if (v134 >= (int32_t)v88) {
                            v14 = NULL;
                            break;
                        }
                        v129 = v129 + 8;
                        v130 = v134;
                    }
                    a3 = (struct s_140843d00_2 *)local_3a8;
                }
            }
            if (v14 == NULL) {
                *(uint64_u *)local_408 = a1->f0x90_64;
                local_400 = a1->f0x98_32;
                if ((uint32_t)sub_140730370(*(uint64_u *)&g_1424ffc98, a1, a3, 1, 1, (uint32_t)(uint64_t)v14) != 0 && *(int32_u *)local_498 >= 1) {
                    v135 = 0;
                    v136 = 0;
                    while (v14 == NULL) {
                        v137 = *(ptr_u *)(local_4a0 + v135);
                        if ((v137->f0x38_8 & 2) == 0) goto continue_b169;
                        v138 = (struct s_140843d00_51 *)v137->f0x30_64;
                        if (v138 == NULL) goto continue_b169;
                        v139 = (struct s_140843d00_47 *)v138->f0x78_64;
                        if (v139 == NULL) goto continue_b169;
                        v140 = (struct s_140843d00_47 *)v138->f0x80_64;
                        if (v140 == NULL || (v140->f0x268_32 & 0x400) != 0 || (v138->f0xac_8 & 0x10) != 0 || (int32_t)v138->f0x98_32 < (int32_t)local_448 || (int32_t)v138->f0x9c_32 < (int32_t)local_444 || (v141 = v138->f0xa0_32, (v141 & local_440) != v141) || (int32_t)v138->f0xa4_32 > (int32_t)local_43c) goto continue_b169;
                        v142 = v139->f0x98_f32;
                        v143 = v140->f0x98_f32;
                        v144 = v143 - v142;
                        v145 = v139->f0x94_f32;
                        v146 = v140->f0x94_f32;
                        v147 = v146 - v145;
                        v148 = v139->f0x90_f32;
                        v149 = v140->f0x90_f32;
                        v150 = v149 - v148;
                        v151 = v150 * v150 + v147 * v147 + v144 * v144;
                        if (f32_unordered(v151, 1.0f) || f32_lessgreater(v151, 1.0f)) {
                            if (!(1e-8f > v151)) {
                                v152 = 1.0f / f32_sqrt(v151);
                                v150 = v152 * v150;
                                local_490 = as_u32(v150);
                                v147 = v147 * v152;
                                v144 = v144 * v152;
                                v153 = v147;
                                v154 = v144;
                            } else {
                                local_490 = 0;
                                v153 = 0.0f;
                                v150 = 0.0f;
                                v144 = 0.0f;
                                v147 = 0.0f;
                                v154 = 0.0f;
                            }
                        } else {
                            *(float_u *)local_3d8 = v150;
                            *(float_u *)&local_3d8[4] = v147;
                            local_490 = *(uint32_u *)local_3d8;
                            v153 = v147;
                            v154 = v144;
                        }
                        v155 = a1->f0x98_f32;
                        *(float_u *)local_438 = v155;
                        v156 = v142 - v155;
                        v157 = a1->f0x94_f32;
                        local_48c = as_u32(v157);
                        v158 = v145 - v157;
                        v159 = a1->f0x90_f32;
                        v160 = v148 - v159;
                        v161 = v160 * v160 + v158 * v158 + v156 * v156;
                        if (f32_unordered(v161, 1.0f) || f32_lessgreater(v161, 1.0f)) {
                            if (!(1e-8f > v161)) {
                                v162 = 1.0f / f32_sqrt(v161);
                                v158 = v158 * v162;
                                v160 = v162 * v160;
                                v156 = v156 * v162;
                            } else {
                                v158 = 0.0f;
                                v160 = 0.0f;
                                v156 = 0.0f;
                            }
                        }
                        if (0.0f > v153 * v158 + v150 * v160 + v144 * v156) {
                            v163 = *(float_u *)local_438;
                            v164 = v143 - v163;
                            v165 = as_f32(local_48c);
                            v166 = v146 - v165;
                            v167 = v149 - v159;
                            v168 = v167 * v167 + v166 * v166 + v164 * v164;
                            if (f32_unordered(v168, 1.0f) || f32_lessgreater(v168, 1.0f)) {
                                if (!(1e-8f > v168)) {
                                    v169 = 1.0f / f32_sqrt(v168);
                                    v166 = v169 * v166;
                                    v167 = v169 * v167;
                                    v164 = v169 * v164;
                                } else {
                                    v166 = 0.0f;
                                    v167 = 0.0f;
                                    v164 = 0.0f;
                                }
                            }
                            v170 = as_f32(local_490);
                            if (v166 * v147 + v170 * v167 + v164 * v154 > 0.0f) {
                                v171 = v139->f0x98_f32;
                                v172 = v139->f0x94_f32;
                                v173 = v139->f0x90_f32;
                                v174 = (v159 - v173) * v170 + (v165 - v172) * v147 + (v163 - v171) * v154;
                                v175 = v174 * v154 + v171;
                                local_3b0 = as_u32(v175);
                                v176 = ((uint64_t)as_u32(v174 * v147 + v172) << 32) | as_u32(v174 * v170 + v173);
                                local_3b8 = v176;
                                local_428 = v176;
                                local_420 = as_u32(v175);
                                if ((uint32_t)VCALL(a1, 223)(a1, &local_428, 0, v171) /* likely */ == 0) {
                                    local_2e8 = 0;
                                    local_2d8 = 0;
                                    local_2c8 = 0;
                                    local_2c0 = 0x3f800000;
                                    local_2bc = 0xffffffff;
                                    local_2b8 = 0;
                                    local_2a8 = 0;
                                    local_298 = 0;
                                    local_290 = 0;
                                    local_288 = 0xffffffff;
                                    local_284 = 0;
                                    v177 = (struct s_140843d00_47 *)v138->f0x78_64;
                                    v178 = v177->f0x98_f32 - a1->f0x98_f32;
                                    v179 = v177->f0x94_f32 - a1->f0x94_f32;
                                    v180 = v177->f0x90_f32 - a1->f0x90_f32;
                                    if (v180 * v180 + v179 * v179 + v178 * v178 > 1440000.0f) {
                                        local_478 = 0;
                                        local_470 = 0;
                                        if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_2e8, a1, (void *)v177 + 144, (void *)a1 + 144, 8838, &local_478, 0) != 0) {
                                            v181 = (struct s_140843d00_47 *)v138->f0x78_64;
                                            local_3c8 = v181->f0x90_64;
                                            local_3c0 = v181->f0x98_32;
                                            if ((uint32_t)VCALL(a1, 225)(a1, &local_3c8, v181) /* likely */ != 0) {
                                                v14 = (struct s_140843d00_35 *)v138->f0x78_64;
                                                goto L_b168;
                                            }
                                        }
                                    }
                                    v182 = (struct s_140843d00_47 *)v138->f0x80_64;
                                    v183 = v182->f0x98_f32 - a1->f0x98_f32;
                                    v184 = v182->f0x94_f32 - a1->f0x94_f32;
                                    v185 = v182->f0x90_f32 - a1->f0x90_f32;
                                    if (v185 * v185 + v184 * v184 + v183 * v183 > 1440000.0f) {
                                        *(uint64_u *)local_488 = 0;
                                        local_480 = 0;
                                        if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_2e8, a1, (void *)v182 + 144, (void *)a1 + 144, 8838, local_488, 0) != 0) {
                                            v186 = (struct s_140843d00_47 *)v138->f0x80_64;
                                            *(uint64_u *)local_458 = v186->f0x90_64;
                                            local_450 = v186->f0x98_32;
                                            if ((uint32_t)VCALL(a1, 225)(a1, local_458, v186) /* likely */ != 0) {
                                                if (local_4a8 == 0) {
                                                    v14 = (struct s_140843d00_35 *)v138->f0x80_64;
                                                } else if (*(uint32_u *)(v138->f0x80_64 + 696) != 0) {
                                                    v14 = (struct s_140843d00_35 *)v138->f0x80_64;
                                                }
                                            }
                                        }
                                    }
                                } else if (local_4a8 == 0) {
                                    v187 = (struct s_140843d00_47 *)v138->f0x78_64;
                                    v188 = a1->f0x98_f32;
                                    v189 = v187->f0x98_f32 - v188;
                                    v190 = a1->f0x94_f32;
                                    v191 = v187->f0x94_f32 - v190;
                                    v192 = v187->f0x90_f32 - a1->f0x90_f32;
                                    v193 = (struct s_140843d00_47 *)v138->f0x80_64;
                                    v194 = v193->f0x98_f32 - v188;
                                    v195 = v193->f0x94_f32 - v190;
                                    v196 = v193->f0x90_f32 - a1->f0x90_f32;
                                    v14 = v196 * v196 + v195 * v195 + v194 * v194 > v192 * v192 + v191 * v191 + v189 * v189 ? (struct s_140843d00_35 *)v187 : (struct s_140843d00_35 *)v193;
                                } else {
                                    sub_1403c3700(sub_1406bf590(), 0, u"Engine.DynamicAnchor", 0, 0, 0);
                                    *(uint64_u *)local_468 = 0;
                                    local_460 = 0;
                                    local_418 = 0;
                                    v197 = (struct s_14073dc20_1 *)sub_1406bf590();
                                    v198 = (struct s_140843d00_47 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v197, local_418, &local_3b8, local_468, 0, 0, 0, 0, 0, 0, 0);
                                    if (v198 != NULL) {
                                        sub_140848ee0(v198, a1->f0x2a0_64, v138->f0x78_64, v138->f0x80_64, v138);
                                        v14 = (struct s_140843d00_35 *)v198;
                                    }
                                }
                            }
                        }
                    L_b168:
                    continue_b169:
                        v199 = v136 + 1;
                        if (v199 >= *(int32_u *)local_498) break;
                        v135 = v135 + 8;
                        v136 = v199;
                    }
                    a3 = (struct s_140843d00_2 *)local_3a8;
                }
                sub_140730370(*(uint64_u *)&g_1424ffc98, a1, local_408, 1, 1, 0);
                if (v14 == NULL) goto L_b187;
            }
            v200 = as_f32(v14->f0x98_32) - a3->f0x8_f32;
            v201 = *(float_u *)((void *)v14 + 148) - a3->f0x4_f32;
            v202 = *(float_u *)&v14->f0x90_64 - a3->f0x0_f32;
            v203 = v200 * v200;
            v204 = v202 * v202 + v201 * v201 + v203;
            v205 = v_fconvert32to64x2((uint64_t)as_u32(v204));
            if (0.0 > as_f64((uint64_t)v205)) {
                v206 = sqrt(v205, v204, v203) /* likely */;
                *(float_u *)local_3a0 = (float)as_f64((uint64_t)v206);
            } else {
                *(float_u *)local_3a0 = (float)as_f64((uint64_t)v_fsqrt64x2(v205));
            }
        }
    }
L_b187:
    *(uint64_u *)local_498 = 0;
    v207 = local_4a0;
    if (v207 != 0) {
        sub_140324820(v207) /* likely */;
    }
    return (void *)v14;
}
