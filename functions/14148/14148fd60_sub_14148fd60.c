/* sub_14148fd60 @ 0x14148fd60
 * 4652 bytes, 195 blocks, 1012 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148fde0 sub_1414932d0
 *   0x14148fe39 sub_14148cb90
 *   0x14148fe5f sub_14148e530
 *   0x14148fe6f sub_14135f680
 *   0x14148fe80 (indirect)
 *   0x14148fea1 sub_141490f90
 *   0x14148ff5d sub_14135f680
 *   0x14148ffca sub_14135f680
 *   0x14148ffd8 sub_14135f700
 *   0x14148ffe8 sub_14135f700
 *   0x141490053 sub_1413f12b0
 *   0x1414900d0 sub_14148cb90
 *   0x14149010b sub_141493860
 *   0x14149011e sub_14148c980
 *   0x14149015b sub_14148c980
 *   0x141490187 sub_14148c980
 *   0x14149019f sub_14135f720
 *   0x1414901b9 sub_1414526d0
 *   0x1414901d3 sub_14148e920
 *   0x141490211 sub_1413f1220
 *   0x141490229 sub_14135f720
 *   0x1414902e4 sub_14135f680
 *   0x1414902f5 sub_14135f700
 *   0x141490328 sub_14148e530
 *   0x141490338 sub_14135f680
 *   0x141490349 sub_14135f700
 *   0x141490374 sub_141490f90
 *   0x1414903d6 (indirect)
 *   0x141490402 (indirect)
 *   0x14149044b sub_1413741d0
 *   0x14149047c sub_1413f10b0
 *   0x1414904c3 (indirect)
 *   0x1414904e7 (indirect)
 *   0x1414904f9 sub_1413741b0
 *   0x141490506 sub_141373e20
 *   0x141490539 (indirect)
 *   0x14149056a (indirect)
 *   0x14149057c (indirect)
 *   0x14149058c (indirect)
 *   0x1414905c0 sub_1413f10b0
 *   0x14149060c sub_14135f3c0
 *   0x14149063c (indirect)
 *   0x14149065f (indirect)
 *   0x14149066a sub_14135f700
 *   0x141490673 sub_1413743b0
 *   0x141490697 (indirect)
 *   0x1414906bd (indirect)
 *   0x1414906d3 (indirect)
 *   0x14149071d (indirect)
 *   0x141490858 sub_14148d230
 *   0x1414908c6 (indirect)
 *   0x1414908d2 sub_14144e820
 *   0x1414908ea (indirect)
 *   0x1414908f9 (indirect)
 *   0x141490a12 sub_141375930
 *   0x141490aef sub_14135f680
 *   0x141490bc0 (indirect)
 *   0x141490c7c sub_141494ad0
 *   0x141490cb8 sub_141375930
 *   0x141490ce2 sub_14135f680
 *   0x141490cf0 sub_14135f700
 *   0x141490d87 floor (import)
 *   0x141490dbd floor (import)
 *   0x141490e8e sub_14148cdc0
 *   0x141490f22 sub_14148de20
 *   0x141490f47 sub_141450450
 *   0x141490f5d (indirect)
 *   0x141490f70 sub_14135f720
 *   0x141490f7c __security_check_cookie
 * structure: 95 ifs, 0 switches, 1 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * strings:
 *   0x1420165d0 "Missing \"%s\" glyph '%c' (0x%x) in \"%s\".\nFont has %u glyphs, ..."
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14148fd60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14148d230_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14148fd60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14148fd60_33 * */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* struct s_14148fd60_32 * */
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* struct s_14148fd60_44 * */
            uint64_t f0x28_64; /* struct s_14148fd60_34 * */
            uint16_t f0x30_16;
            uint8_t _pad_0x32[2];
            uint32_t f0x34_32;
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64; /* pointer */
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[8];
            uint64_t f0x70_64; /* struct s_14148fd60_46 * */
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[52];
            uint64_t f0xc0_64; /* struct s_14148fd60_37 * */
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[24];
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
            uint64_t f0xf8_64; /* pointer */
            uint64_t f0x100_64; /* pointer */
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
            uint8_t _pad_0x114[4];
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint8_t _pad_0x120[4];
            uint8_t f0x124_8;
            uint8_t f0x125_8;
            uint8_t _pad_0x126[34];
            uint64_t f0x148_64; /* struct s_14148fd60_35 * */
            uint8_t _pad_0x150[8];
            uint64_t f0x158_64; /* struct s_14135f680_0 * */
            uint8_t _pad_0x160[72];
            uint64_t f0x1a8_64;
            uint8_t _pad_0x1b0[264];
            uint64_t f0x2b8_64;
            uint8_t _pad_0x2c0[464];
            union { uint32_t f0x490_32; float f0x490_f32; };
            uint32_t f0x494_32;
            uint32_t f0x498_32;
            uint16_t f0x49c_16;
            uint8_t _pad_0x49e[2];
            uint32_t f0x4a0_32;
            uint8_t _pad_0x4a4[8];
            uint8_t f0x4ac_8;
            uint8_t _pad_0x4ad[515];
            uint64_t f0x6b0_64; /* pointer */
            uint8_t _pad_0x6b8[8];
            uint64_t f0x6c0_64; /* struct s_14148fd60_41 * */
            uint64_t f0x6c8_64; /* struct s_14148fd60_40 * */
            union { uint32_t f0x6d0_32; float f0x6d0_f32; };
            uint16_t f0x6d4_16;
            uint8_t _pad_0x6d6[2];
            union { uint32_t f0x6d8_32; float f0x6d8_f32; };
            uint32_t f0x6dc_32;
            uint32_t f0x6e0_32;
            uint32_t f0x6e4_32;
            uint32_t f0x6e8_32;
            union { uint32_t f0x6ec_32; float f0x6ec_f32; };
            uint8_t f0x6f0_8;
            uint8_t f0x6f1_8;
            uint8_t _pad_0x6f2[1054];
            uint64_t f0xb10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[1128];
            uint32_t f0x49c_32;
            uint8_t _pad1_0x4a0[564];
            uint32_t f0x6d4_32;
            uint8_t _pad1_0x6d8[24];
            uint16_t f0x6f0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_0) == 2840, "");

struct s_1414932d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14148fd60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_32) == 28, "");

struct s_14148fd60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14148fd60_42 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_14148e920_0 * */
    uint8_t _pad_0x38[273];
    uint8_t f0x149_8;
    uint8_t _pad_0x14a[1];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_33) == 332, "");

struct s_14148fd60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_34) == 56, "");

struct s_14148fd60_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint16_t f0x3c_16;
            uint8_t _pad_0x3e[2];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[66];
            uint16_t f0x42_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_35) == 68, "");

struct s_14148fd60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[24];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[4];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_36) == 80, "");

struct s_14148fd60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_37) == 16, "");

struct s_14148fd60_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14148fd60_39 * */
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_38) == 18, "");

struct s_14148e920_0; /* likely: accessed elsewhere (types.h) */

struct s_14148fd60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_39) == 68, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14148fd60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14148fd60_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_40) == 56, "");

struct s_14148fd60_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_41) == 8, "");

struct s_14148fd60_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_42) == 65, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_14148fd60_43 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_43) == 18, "");

struct s_14148fd60_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_44) == 8, "");

struct s_14148fd60_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_45) == 16, "");

struct s_14148fd60_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148fd60_46) == 64, "");

// 0x14148fd60 sub_14148fd60 (4652 bytes)
// likely: that there is no result (heuristic)
void sub_14148fd60(struct s_14148fd60_0 *a1, struct s_1414932d0_1 *a2)
{
    struct s_14148fd60_32 *v1, *v24;
    uint64_t v2, v3, v6, v18, v19, v20, v21, v32, v57, v62, v67, v87, v88, v89, v90, v91, v92, v93, v125,
        v127, v135, v136, v137, v138, v148, v149;
    struct s_14148fd60_34 *v4, *v23, *v146;
    void *v5, *v7, *v11, *v14, *v15, *v16, *v27, *v68, *v70, *v74, *v77, *v78, *v80, *v81, *v82, *v84,
        *v94, *v95, *v97, *v98, *v99, *v101, *v110, *v122, *v124, *v126, *v131, *v132, *v133, *v150, *v172,
        *v173;
    uint16_t v8, v12, v13, v44, v46, v56, v130, v139, v141;
    float v9, v10, v31, v36, v39, v59, v103, v104, v108, v109, v111, v113, v128, v153, v154, v155, v157,
        v160, v164, v170;
    uint32_t v17, v22, v26, v30, v60, v71, v73, v75, v76, v79, v83, v96, v100, v107, v120, v129, v151,
        v156, v165, v168, v171;
    struct s_14148fd60_36 *v25, *v35;
    struct s_14148fd60_37 *v28;
    struct s_14148fd60_38 *v29;
    bool v33, v43, v49;
    struct s_14148fd60_39 *v34;
    uint128_t v37, v41, v54, v105, v114, v158, v159, v161, v162;
    double v38, v42, v106, v112, v115, v163;
    int32_t v40, v117, v119, v140, v166, v167;
    uint8_t v45, v64, v65, v66, v116;
    struct s_14148fd60_33 *v47, *v55;
    struct s_14148fd60_40 *v48, *v50, *v52, *v134, *v145;
    struct s_14135f680_0 *v51;
    struct s_14148fd60_41 *v53, *v58, *v61, *v85, *v86, *v102, *v142, *v143;
    struct s_14148fd60_35 *v63, *v144, *v147, *v152, *v169;
    struct s_14135f700_0 *v69;
    struct s_141373e20_1 *v72;
    struct s_14148fd60_44 *v118, *v121;
    struct s_14148fd60_45 *v123;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint8_t local_f8[16];

    local_178 = 0;
    sub_1414932d0(a1, a2);
    v1 = (struct s_14148fd60_32 *)a1->f0x10_64;
    a1->f0xec_32 = 0;
    if ((v1->f0x1a_16 & 0x8080) != 0x8080) {
        a1->f0xe8_32 = (int32_t)(int16_t)v1->f0x12_16 * 20;
    } else {
        v2 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3);
        *(uint64_u *)v2 = 0;
        v3 = *(uint64_u *)sub_14148cb90((void *)a1 + 32);
        a1->f0x148_64 = v3;
        if (v3 != 0) {
            v4 = (struct s_14148fd60_34 *)sub_14148e530(a1->f0x0_64, (void *)a1 + 320, 0);
            if (v4 != NULL) {
                sub_14135f680(v4);
            }
            v5 = (void *)v4->f0x30_64;
            v6 = VCALL(v5, 2)(v5, 8226) /* likely */;
            v7 = (void *)(v2 + 6);
            *(uint16_u *)v7 = *(uint16_u *)v7 & 0xffbf;
            v8 = *(uint16_u *)v7;
            *(uint16_u *)v2 = v6;
            *(uint16_u *)(v2 + 2) = 300;
            v9 = as_f32((uint32_t)sub_141490f90(a1));
            v10 = (v9 + v9) / 3.0f;
            if (!(256.0f > v10)) {
                v11 = (void *)(v2 + 4);
                *(uint16_u *)v11 = *(uint16_u *)v11 & 0xf000;
                v12 = v8 & 0xffef;
                v13 = f32_to_i64_trunc(v10);
            } else {
                v13 = f32_to_i64_trunc(v10 * 16.0f);
                if (((uint8_t)v13 & 0xf) == 0) {
                    v14 = (void *)(v2 + 4);
                    *(uint16_u *)v14 = *(uint16_u *)v14 & 0xf000;
                    v12 = v8 & 0xffef;
                    v13 = f32_to_i64_trunc(v10);
                } else {
                    v15 = (void *)(v2 + 4);
                    *(uint16_u *)v15 = *(uint16_u *)v15 & 0xf000;
                    v12 = v8 | 0x10;
                }
            }
            *(uint16_u *)v7 = v12;
            v16 = (void *)(v2 + 4);
            *(uint16_u *)v16 = *(uint16_u *)v16 | (v13 & 0xfff);
            *(uint16_u *)v16 = *(uint16_u *)v16 & 0xfff;
            v17 = *(uint32_u *)(a1->f0x148_64 + 56);
            v18 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
            *(uint16_u *)v18 = *(uint16_u *)v18 | 0x4000;
            v19 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
            *(uint16_u *)v19 = *(uint16_u *)v19 | 0x2000;
            *(ptr_u *)(a1->f0x100_64 + ((uint64_t)a1->f0x110_32 << 3)) = v4;
            a1->f0x110_32 = a1->f0x110_32 + 1;
            sub_14135f680(v4);
            v20 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
            *(uint16_u *)v20 = *(uint16_u *)v20 | 0x4000;
            v21 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
            *(uint16_u *)v21 = *(uint16_u *)v21 | 0x1000;
            *(uint32_u *)(a1->f0x100_64 + ((uint64_t)a1->f0x110_32 << 3)) = v17;
            a1->f0x110_32 = a1->f0x110_32 + 1;
            if (a1->f0xf8_64 != 0) {
                v22 = a1->f0x108_32;
                if (v22 < a1->f0x10c_32) {
                    a1->f0x108_32 = v22 + 1;
                }
            }
            sub_14135f680(v4);
            v23 = (struct s_14148fd60_34 *)a1->f0x28_64;
            if (v23 != NULL) {
                sub_14135f700(v23);
            }
            a1->f0x28_64 = (uint64_t)v4;
            a1->f0x40_32 = v17;
            sub_14135f700(v4);
        }
        a1->f0xec_32 = 700;
        a1->f0x78_32 = 700;
        a1->f0xe8_32 = 0xfffffed4;
    }
    v24 = (struct s_14148fd60_32 *)a1->f0x10_64;
    a1->f0xec_32 = a1->f0xec_32 + (v24->f0x16_16 + (uint32_t)v24->f0x10_16) * 20;
    a1->f0xf0_32 = (uint32_t)((uint64_t)v24->f0x18_16 * 5) << 2;
    local_138 = sub_1413f12b0(v24, (void *)a1 + 1172);
    v25 = NULL;
    v26 = 0;
    for (;;) {
        v27 = (void *)a1 + 144;
        v28 = (struct s_14148fd60_37 *)a1->f0xc0_64;
        if (v28 == NULL) break;
        if (a1->f0xc8_64 >= v28->f0x8_64) break;
        v29 = (struct s_14148fd60_38 *)sub_14148cb90((void *)a1 + 32);
        v30 = a1->f0x4a0_32;
        local_160 = (uint64_t)v29;
        if (v30 == 1) {
            if ((*(uint8_t *)(a1->f0x0_64 + 329) & 8) != 0 && v25 == NULL) {
                if ((uint8_t)sub_141493860((uint8_t)((uint64_t)v25 + 7), a1->f0x30_16, v29->f0x10_16) != 0) {
                    sub_14148c980((void *)a1 + 896, (void *)a1 + 32);
                }
            }
            if (a1->f0x4a0_32 == 1 && a1->f0x4ac_8 != 0) {
                v31 = a1->f0x490_f32;
                if (a1->f0x78_32 == 0 && a1->f0x1a8_64 == 0) {
                    sub_14148c980((void *)a1 + 352, (void *)a1 + 32);
                }
                if (as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x78_32)) > v31 * 0.5f && a1->f0x2b8_64 == 0) {
                    sub_14148c980((void *)a1 + 624, (void *)a1 + 32);
                }
            }
        }
        a1->f0x49c_32 = 1;
        if (v25 != NULL) {
            sub_14135f720(v25);
        }
        if (*(uint64_u *)(a1->f0x0_64 + 48) == 0) {
            v25 = NULL;
        } else {
            v32 = sub_1414526d0(v27, &local_158);
            v25 = (struct s_14148fd60_36 *)sub_14148e920(*(uint64_u *)(a1->f0x0_64 + 48), v32, local_158, &local_150);
            v33 = v25 == NULL;
            if (!v33) {
                v25->f0x8_32 = v25->f0x8_32 + 1;
                if (!v33) {
                    a1->f0x49c_32 = local_150;
                    goto L_b46;
                }
            }
        }
        v34 = (struct s_14148fd60_39 *)v29->f0x0_64;
        if (v34 != NULL && ((uint8_t)(v34->f0x42_16 >> 9) & 1) != 0 && v29->f0x10_16 != 0) {
            v35 = (struct s_14148fd60_36 *)sub_1413f1220(v34);
            if (v35 != NULL) {
                v35->f0x8_32 = v35->f0x8_32 + 1;
            }
            if (v25 == NULL) {
                v25 = v35;
            } else {
                sub_14135f720(v25);
                v25 = v35;
            }
        }
    L_b46:
        a1->f0x6d0_32 = 0x3f800000;
        a1->f0x6c0_64 = 0;
        a1->f0x6ec_32 = 0xbf800000;
        if (v25 != NULL) {
            a1->f0x148_64 = v29->f0x0_64;
            v36 = v25->f0x20_f32;
            v37 = v_fconvert32to64x2((uint64_t)as_u32(v36));
            if (!(v36 > 0.0f)) {
                v38 = as_f64((uint64_t)v37) - 0.5;
            } else {
                v38 = as_f64((uint64_t)v37) + 0.5;
            }
            v39 = a1->f0x38_f32;
            v40 = f64_to_i32_trunc(v38);
            a1->f0x6e0_32 = v40;
            a1->f0x6d8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v40)) + 40.0f;
            v41 = v_fconvert32to64x2((uint64_t)as_u32(v39));
            if (!(v39 > 0.0f)) {
                v42 = as_f64((uint64_t)v41) - 0.5;
            } else {
                v42 = as_f64((uint64_t)v41) + 0.5;
            }
            a1->f0x6e4_32 = v40;
            a1->f0x6d4_32 = 0xffffffff;
            a1->f0x6f0_16 = 0;
            a1->f0x6dc_32 = f64_to_i32_trunc(v42);
        } else {
            v43 = v29->f0x10_16 == 160;
            a1->f0x6f1_8 = v43;
            v44 = v29->f0x10_16;
            if (v44 == 0) {
                v45 = 1;
            } else if (v43) {
                v45 = 0;
            } else {
                v46 = *(uint16_u *)(g_14200be40 + ((uint64_t)v44 >> 8 << 1));
                if (v46 == 0) {
                    v45 = 0;
                } else if (v46 == 1) {
                    v45 = 1;
                } else if (((uint32_t)*(uint16_u *)(g_14200be40 + ((uint64_t)((((uint32_t)v44 >> 4) & 0xf) + v46) << 1)) >> ((uint32_t)v44 & 0xf)) & 1) {
                    v45 = 1;
                } else {
                    v45 = 0;
                }
            }
            a1->f0x6f0_8 = v45;
            if (a1->f0x158_64 == 0 || a1->f0x148_64 != v29->f0x0_64) {
                v47 = (struct s_14148fd60_33 *)a1->f0x0_64;
                a1->f0x148_64 = v29->f0x0_64;
                v48 = (struct s_14148fd60_40 *)sub_14148e530(v47, (void *)a1 + 320, v29->f0x10_16 == 0);
                v49 = v48 == NULL;
                if (!v49) {
                    sub_14135f680(v48);
                }
                v50 = (struct s_14148fd60_40 *)a1->f0x6c8_64;
                if (v50 != NULL) {
                    sub_14135f700(v50);
                }
                a1->f0x6c8_64 = (uint64_t)v48;
                if (v49) goto continue_b184;
            } else {
                v51 = (struct s_14135f680_0 *)a1->f0x158_64;
                if (v51 != NULL) {
                    sub_14135f680(v51);
                }
                v52 = (struct s_14148fd60_40 *)a1->f0x6c8_64;
                if (v52 != NULL) {
                    sub_14135f700(v52);
                }
                a1->f0x6c8_64 = a1->f0x158_64;
            }
            v53 = *(ptr_u *)(a1->f0x6c8_64 + 48);
            a1->f0x6c0_64 = (uint64_t)v53;
            v54 = sub_141490f90(a1);
            v55 = (struct s_14148fd60_33 *)a1->f0x0_64;
            a1->f0x6ec_32 = v54;
            a1->f0x6d0_f32 = as_f32((uint32_t)v54) * 20.0f * 0.0009765625f;
            v56 = v29->f0x10_16;
            if (v56 == ((*(uint8_t *)(v55->f0x10_64 + 64) & 2) != 0 ? 13 : 10) || v56 == 0) {
                v57 = VCALL(v53, 2)(v53, 32) /* likely */;
                v58 = (struct s_14148fd60_41 *)a1->f0x6c0_64;
                a1->f0x6d4_32 = v57;
                v59 = as_f32((uint32_t)VCALL(v58, 3)(v58, (uint32_t)v57) /* likely */) * 0.5f;
                a1->f0x6d8_f32 = v59 * a1->f0x6d0_f32;
            } else if (v56 == 9) {
                a1->f0x6d4_32 = 0xffffffff;
                a1->f0x6d8_32 = 0;
            } else {
                v60 = (uint32_t)VCALL(v53, 2)(v53, v56) /* likely */;
                a1->f0x6d4_32 = v60;
                if (v60 == -1) {
                    if (a1->f0x6f1_8 != 0) {
                        v61 = (struct s_14148fd60_41 *)a1->f0x6c0_64;
                        a1->f0x6d4_32 = (uint32_t)VCALL(v61, 2)(v61, 32) /* likely */;
                    }
                    if (a1->f0x6d4_32 == -1) {
                        if (a1->f0xb10_64 != 0) {
                            if ((*(uint8_t *)(a1->f0x0_64 + 331) & 0x10) == 0) {
                                v62 = *(uint64_u *)&g_14251f348;
                                local_130 = 1;
                                sub_1413741d0(&local_128, v62);
                                v63 = (struct s_14148fd60_35 *)a1->f0x148_64;
                                v64 = v63->f0x40_8;
                                v65 = *(uint8_t *)(a1->f0x0_64 + 329);
                                v66 = (uint8_t)(v63->f0x42_16 >> 12) & 1;
                                v67 = sub_1413f10b0(v63);
                                v68 = *(ptr_u *)(a1->f0x0_64 + 24);
                                v69 = (struct s_14135f700_0 *)VCALL(v68, 1)(v68, (*(uint64_u *)v67 & 0xfffffffffffffffc) + 12, ((((uint32_t)v65 & 0x20) | ((uint32_t)v64 & 2)) >> 1) | ((uint32_t)-(int32_t)((v64 & 1) != 0) & 2), v66 ^ 1, &local_130) /* likely */;
                                v70 = *(ptr_u *)(a1->f0x0_64 + 32);
                                if (v70 == NULL) {
                                    v71 = v26 | 2;
                                    local_178 = v71;
                                    v72 = (struct s_141373e20_1 *)sub_1413741b0(&local_148);
                                    v73 = v71;
                                } else {
                                    v74 = *(ptr_u *)v70;
                                    v75 = v26 | 1;
                                    local_178 = v75;
                                    v72 = (struct s_141373e20_1 *)VTCALL(v74, 13)(v70, &local_140) /* likely */;
                                    v73 = v75;
                                }
                                sub_141373e20(&local_168, v72);
                                if (((uint8_t)v73 & 2) != 0) {
                                    v76 = v73 & 0xfffffffd;
                                    v77 = (void *)(local_148 & 0xfffffffffffffffc);
                                    local_178 = v76;
                                    v78 = v77 + 8;
                                    v79 = *(uint32_u *)v78;
                                    *(uint32_u *)v78 = v79 - 1;
                                    if (v79 != 1) {
                                        v73 = v76;
                                    } else {
                                        v80 = *(ptr_u *)&g_14251f348;
                                        VCALL(v80, 12)(v80, v77) /* likely */;
                                        v73 = v76;
                                    }
                                }
                                if (((uint8_t)v73 & 1) != 0) {
                                    v81 = (void *)(local_140 & 0xfffffffffffffffc);
                                    local_178 = v73 & 0xfffffffe;
                                    v82 = v81 + 8;
                                    v83 = *(uint32_u *)v82;
                                    *(uint32_u *)v82 = v83 - 1;
                                    if (v83 == 1) {
                                        v84 = *(ptr_u *)&g_14251f348;
                                        VCALL(v84, 12)(v84, v81) /* likely */;
                                    }
                                }
                                v85 = (struct s_14148fd60_41 *)a1->f0x6c0_64;
                                VCALL(v85, 20)(v85, &local_170) /* likely */;
                                v86 = (struct s_14148fd60_41 *)a1->f0x6c0_64;
                                v87 = VCALL(v86, 18)(v86) /* likely */;
                                v88 = local_128;
                                v89 = local_170 & 0xfffffffffffffffc;
                                v90 = local_168 & 0xfffffffffffffffc;
                                v91 = sub_1413f10b0(a1->f0x148_64);
                                v92 = local_160 + 16;
                                sub_14135f3c0(a1->f0xb10_64, "Missing \"%s\" glyph '%c' (0x%x) in \"%s\".\nFont has %u glyphs, ranges %s.\nSearch log: \n%s", (*(uint64_u *)v91 & 0xfffffffffffffffc) + 12, (uint32_t)*(int8_t *)v92, *(uint16_u *)v92, v90 + 12, (uint32_t)v87, v89 + 12, v88 != 0 ? v88 : (uint64_t)&g_141f45ceb) /* likely */;
                                v93 = a1->f0x0_64 + 331;
                                *(uint8_t *)v93 = *(uint8_t *)v93 | 0x10;
                                v94 = (void *)(local_170 & 0xfffffffffffffffc);
                                v95 = v94 + 8;
                                v96 = *(uint32_u *)v95;
                                *(uint32_u *)v95 = v96 - 1;
                                if (v96 == 1) {
                                    v97 = *(ptr_u *)&g_14251f348;
                                    VCALL(v97, 12)(v97, v94) /* likely */;
                                }
                                v98 = (void *)(local_168 & 0xfffffffffffffffc);
                                v99 = v98 + 8;
                                v100 = *(uint32_u *)v99;
                                *(uint32_u *)v99 = v100 - 1;
                                if (v100 == 1) {
                                    v101 = *(ptr_u *)&g_14251f348;
                                    VCALL(v101, 12)(v101, v98) /* likely */;
                                }
                                if (v69 != NULL) {
                                    sub_14135f700(v69);
                                }
                                sub_1413743b0(&local_128);
                                v29 = (struct s_14148fd60_38 *)local_160;
                                v26 = local_178;
                            }
                        }
                    }
                }
                v102 = (struct s_14148fd60_41 *)a1->f0x6c0_64;
                v103 = as_f32((uint32_t)VCALL(v102, 3)(v102, a1->f0x6d4_32) /* likely */);
                a1->f0x6d8_f32 = v103 * a1->f0x6d0_f32;
            }
            if (a1->f0x20_64 == 0) {
                v104 = a1->f0x38_f32;
                v105 = v_fconvert32to64x2((uint64_t)as_u32(v104));
                if (!(v104 > 0.0f)) {
                    v106 = as_f64((uint64_t)v105) - 0.5;
                } else {
                    v106 = as_f64((uint64_t)v105) + 0.5;
                }
                v107 = f64_to_i32_trunc(v106);
            } else {
                if (a1->f0x124_8 == 0) {
                    v108 = 0.0f;
                } else {
                    if (a1->f0x20_64 == 0) {
                        v109 = 0.0f;
                    } else {
                        v110 = *(ptr_u *)(a1->f0x28_64 + 48);
                        v109 = as_f32((uint32_t)VCALL(v110, 4)(v110, a1->f0x30_32, v29->f0x10_16) /* likely */);
                    }
                    v108 = v109 * a1->f0x6d0_f32;
                }
                v111 = v108 + a1->f0x38_f32;
                v112 = (double)v111;
                if (!(v111 > 0.0f)) {
                    v107 = f64_to_i32_trunc(v112 - 0.5);
                } else {
                    v107 = f64_to_i32_trunc(v112 + 0.5);
                }
            }
            v113 = a1->f0x6d8_f32;
            a1->f0x6dc_32 = v107;
            v114 = v_fconvert32to64x2((uint64_t)as_u32(v113));
            if (!(v113 > 0.0f)) {
                v115 = as_f64((uint64_t)v114) - 0.5;
            } else {
                v115 = as_f64((uint64_t)v114) + 0.5;
            }
            v116 = a1->f0x6f0_8;
            v117 = f64_to_i32_trunc(v115);
            a1->f0x6e0_32 = v117;
            a1->f0x6e4_32 = v116 != 0 ? 0 : v117;
        }
        a1->f0x6e8_32 = a1->f0x6dc_32 + a1->f0x78_32;
        if ((uint8_t)sub_14148d230(a1) != 0) goto continue_b184;
        v118 = (struct s_14148fd60_44 *)a1->f0x20_64;
        if (v118 != NULL) {
            v119 = a1->f0x6dc_32;
            if (v119 < 0) {
                v120 = v119 >> 31;
                v118->f0x6_16 = v118->f0x6_16 | 0x40;
                v118->f0x2_16 = (v119 ^ v120) - v120;
            } else {
                v118->f0x2_16 = v119;
                v118->f0x6_16 = v118->f0x6_16 & 0xffbf;
            }
        }
        v121 = (struct s_14148fd60_44 *)(a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3));
        *(uint64_u *)v121 = 0;
        *(uint16_u *)v121 = a1->f0x6d4_16;
        v122 = (void *)a1->f0x48_64;
        if (v122 != NULL) {
            if (VCALL(v122, 2)(v122) /* likely */ != 0) {
                v123 = (struct s_14148fd60_45 *)sub_14144e820(v27);
                v124 = (void *)a1->f0x48_64;
                v125 = *(uint64_u *)(a1->f0x70_64 + 56) + v123->f0x8_64;
                if (v125 >= VCALL(v124, 1)(v124) /* likely */) {
                    v126 = (void *)a1->f0x48_64;
                    v127 = VCALL(v126, 2)(v126) /* likely */;
                    if (a1->f0x60_64 < v127) {
                        v121->f0x6_16 = v121->f0x6_16 | 4;
                    }
                }
            }
        }
        if (v25 == NULL) {
            v128 = a1->f0x6ec_f32;
            v129 = *(uint32_u *)(a1->f0x148_64 + 56);
            if (256.0f > v128) {
                v130 = f32_to_i64_trunc(v128 * 16.0f);
                if (((uint8_t)v130 & 0xf) != 0) {
                    v121->f0x6_16 = v121->f0x6_16 | 0x10;
                    v131 = (void *)v121 + 4;
                    *(uint16_u *)v131 = *(uint16_u *)v131 & 0xf000;
                    goto L_b139;
                }
            }
            v121->f0x6_16 = v121->f0x6_16 & 0xffef;
            v132 = (void *)v121 + 4;
            *(uint16_u *)v132 = *(uint16_u *)v132 & 0xf000;
            v130 = f32_to_i64_trunc(v128);
        L_b139:
            v133 = (void *)v121 + 4;
            *(uint16_u *)v133 = *(uint16_u *)v133 | (v130 & 0xfff);
            v134 = (struct s_14148fd60_40 *)a1->f0x6c8_64;
            if ((uint64_t)v134 != a1->f0x28_64) {
                v135 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
                *(uint16_u *)v135 = *(uint16_u *)v135 | 0x4000;
                v136 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
                *(uint16_u *)v136 = *(uint16_u *)v136 | 0x2000;
                *(ptr_u *)(a1->f0x100_64 + ((uint64_t)a1->f0x110_32 << 3)) = v134;
                a1->f0x110_32 = a1->f0x110_32 + 1;
                sub_14135f680(v134);
            }
            if (v129 != a1->f0x40_32) {
                v137 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
                *(uint16_u *)v137 = *(uint16_u *)v137 | 0x4000;
                v138 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
                *(uint16_u *)v138 = *(uint16_u *)v138 | 0x1000;
                *(uint32_u *)(a1->f0x100_64 + ((uint64_t)a1->f0x110_32 << 3)) = v129;
                a1->f0x110_32 = a1->f0x110_32 + 1;
            }
            v139 = v29->f0x10_16;
            if (v139 == ((*(uint8_t *)(*(uint64_u *)(a1->f0x0_64 + 16) + 64) & 2) != 0 ? 13 : 10)) {
                if (v139 != 0) {
                    *(uint16_u *)v133 = *(uint16_u *)v133 & 0xfff;
                    *(uint16_u *)v133 = *(uint16_u *)v133 | 0x1000;
                } else {
                    *(uint16_u *)v133 = *(uint16_u *)v133 & 0xfff;
                }
            } else {
                if (v139 != 0) {
                    if (a1->f0x6f0_8 != 0 || a1->f0x6f1_8 != 0) {
                        v121->f0x6_16 = v121->f0x6_16 | 2;
                        v140 = a1->f0x6d4_32;
                        v141 = v121->f0x6_16;
                        if (v140 > -1) {
                            v142 = (struct s_14148fd60_41 *)a1->f0x6c0_64;
                            *(uint128_u *)local_f8 = 0;
                            VCALL(v142, 7)(v142, (uint32_t)v140, local_f8) /* likely */;
                            if (*(float_u *)local_f8 >= *(float_u *)&local_f8[8] || *(float_u *)&local_f8[4] >= *(float_u *)&local_f8[12]) {
                                v121->f0x6_16 = v121->f0x6_16 | 0x200;
                            }
                        } else {
                            v121->f0x6_16 = v141 | 0x200;
                        }
                        a1->f0x118_32 = a1->f0x118_32 + 1;
                        if (a1->f0x6f0_8 != 0) {
                            a1->f0x11c_32 = a1->f0x11c_32 + 1;
                            goto L_b155;
                        }
                    }
                    a1->f0x11c_32 = 0;
                    a1->f0x7c_32 = a1->f0x6e4_32 + a1->f0x6e8_32;
                L_b155:
                    *(uint16_u *)v133 = *(uint16_u *)v133 & 0xfff;
                    *(uint16_u *)v133 = *(uint16_u *)v133 | 0x1000;
                    v143 = (struct s_14148fd60_41 *)a1->f0x6c0_64;
                    sub_141494ad0((void *)a1 + 32, v143, a1->f0x6d0_32);
                    goto L_b161;
                }
                *(uint16_u *)v133 = *(uint16_u *)v133 & 0xfff;
            }
            v121->f0x6_16 = v121->f0x6_16 | 0x300;
            a1->f0x6e0_32 = 0;
            a1->f0x125_8 = 1;
            if (v29->f0x8_64 != 0) {
                v143 = (struct s_14148fd60_41 *)(uint64_t)v139;
            } else {
                v143 = (struct s_14148fd60_41 *)a1->f0x6c0_64;
                sub_141494ad0((void *)a1 + 32, v143, a1->f0x6d0_32);
            }
        L_b161:
            if ((*(uint8_t *)(a1->f0x148_64 + 64) & 4) == 0) {
                v121->f0x6_16 = v121->f0x6_16 & 0xfbff;
            } else {
                v121->f0x6_16 = v121->f0x6_16 | 0x400;
            }
            v144 = (struct s_14148fd60_35 *)a1->f0x148_64;
            if ((v144->f0x42_16 & 0x100) == 0) {
                v121->f0x6_16 = v121->f0x6_16 & 0xff7f;
            } else if (sub_141375930((void *)v144 + 24) == 0) {
                v143 = (struct s_14148fd60_41 *)__clobbered_rdx;
                v121->f0x6_16 = v121->f0x6_16 & 0xff7f;
            } else {
                v121->f0x6_16 = v121->f0x6_16 | 0x80;
                v143 = (struct s_14148fd60_41 *)__clobbered_rdx;
            }
            v145 = (struct s_14148fd60_40 *)a1->f0x6c8_64;
            if (v145 != NULL) {
                sub_14135f680(v145);
            }
            v146 = (struct s_14148fd60_34 *)a1->f0x28_64;
            if (v146 != NULL) {
                sub_14135f700(v146);
                v143 = (struct s_14148fd60_41 *)__clobbered_rdx;
            }
            a1->f0x28_64 = a1->f0x6c8_64;
            v147 = (struct s_14148fd60_35 *)a1->f0x148_64;
            a1->f0x40_32 = v129;
            a1->f0x124_8 = (v147->f0x40_8 >> 3) & 1;
        } else {
            v148 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
            *(uint16_u *)v148 = *(uint16_u *)v148 | 0x4000;
            v149 = a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3) + 6;
            *(uint16_u *)v149 = *(uint16_u *)v149 | 0x800;
            *(ptr_u *)(a1->f0x100_64 + ((uint64_t)a1->f0x110_32 << 3)) = v25;
            a1->f0x110_32 = a1->f0x110_32 + 1;
            v25->f0x8_32 = v25->f0x8_32 + 1;
            v150 = (void *)v121 + 4;
            *(uint16_u *)v150 = (*(uint16_u *)v150 & 0xfff) | (a1->f0x49c_16 << 12);
            v151 = a1->f0x6e4_32 + a1->f0x6e8_32;
            v152 = (struct s_14148fd60_35 *)a1->f0x148_64;
            a1->f0x124_8 = 0;
            v153 = as_f32((uint32_t)((uint128_t)as_u32(v25->f0x44_f32 * 0.0f + v25->f0x40_f32 * 0.0f + v25->f0x4c_f32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            a1->f0x84_f32 = f32_max_x86(a1->f0x84_f32, v153);
            v154 = a1->f0x88_f32;
            v155 = v25->f0x24_f32 - v153;
            a1->f0x7c_32 = v151;
            a1->f0x11c_32 = 0;
            a1->f0x88_f32 = f32_max_x86(v154, v155);
            if ((v152->f0x42_16 & 0x100) == 0) {
                v143 = (struct s_14148fd60_41 *)2048;
                v121->f0x6_16 = v121->f0x6_16 & 0xff7f;
            } else if (sub_141375930((void *)v152 + 24) == 0) {
                v143 = (struct s_14148fd60_41 *)__clobbered_rdx;
                v121->f0x6_16 = v121->f0x6_16 & 0xff7f;
            } else {
                v121->f0x6_16 = v121->f0x6_16 | 0x80;
                v143 = (struct s_14148fd60_41 *)__clobbered_rdx;
            }
        }
        if (v29->f0x10_16 == 9) {
            v156 = a1->f0x498_32;
            if (v156 >= a1->f0x494_32) {
                v157 = a1->f0x6ec_f32;
                v158 = floor(v_fconvert32to64x2((uint64_t)as_u32((v157 + v157 + 8.0f) * 0.125f)), v143, v156) /* likely */;
                v159 = v_sitof32x4((uint128_t)a1->f0x6e8_32);
                v160 = (float)(as_f64((uint64_t)v158) * 8.0 * 20.0);
                v161 = insert128(v159, as_u32((as_f32((uint32_t)v159) + v160) / v160), 0, 32);
                v162 = floor(v_fconvert32to64x2((uint64_t)v161), v161) /* likely */;
                v163 = as_f64((uint64_t)v162) * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v160)));
                v164 = (float)v163 - as_f32((uint32_t)v159);
                a1->f0x6d8_f32 = v164;
            } else {
                v165 = *(uint32_u *)(local_138 + ((uint64_t)v156 << 2));
                a1->f0x498_32 = v156 + 1;
                v166 = a1->f0x6e8_32;
                v167 = v165 * 20;
                if (v167 > v166) {
                    v168 = v_sitof32x4((uint128_t)(uint32_t)(v167 - v166));
                    a1->f0x6d8_32 = v168;
                }
            }
        }
        v169 = (struct s_14148fd60_35 *)a1->f0x148_64;
        v170 = a1->f0x6d8_f32;
        a1->f0x80_32 = a1->f0x80_32 + ((uint32_t)*(uint16_u *)((void *)v121 + 4) >> 12);
        a1->f0x20_64 = (uint64_t)v121;
        a1->f0x30_32 = v29->f0x10_16;
        a1->f0x78_32 = a1->f0x6e8_32;
        a1->f0x34_32 = a1->f0x6d4_32;
        a1->f0x38_f32 = v170;
        if (((v169->f0x42_8 >> 1) & 1) != 0) {
            a1->f0x38_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int16_t)v169->f0x3c_16 / 20))) * 20.0f + v170;
        }
        a1->f0x3c_32 = a1->f0x6e0_32;
        if (a1->f0xf8_64 == 0) goto continue_b184;
        v171 = a1->f0x108_32;
        if (v171 < a1->f0x10c_32) {
            a1->f0x108_32 = v171 + 1;
        }
    continue_b184:
        sub_14148cdc0((void *)a1 + 32, a1->f0x49c_32);
    }
    if (a1->f0x18_64 != 0) {
        sub_14148de20(a1);
    }
    v172 = (void *)a1->f0x6b0_64;
    if (v172 != NULL) {
        if ((uint64_t)v172 != (uint64_t)a1 + 1198) {
            sub_141450450(*(uint64_u *)(a1->f0x0_64 + 16));
            v173 = *(ptr_u *)&g_14251f348;
            VCALL(v173, 12)(v173, a1->f0x6b0_64) /* likely */;
        }
    }
    if (v25 != NULL) {
        sub_14135f720(v25);
    }
    return;
}
