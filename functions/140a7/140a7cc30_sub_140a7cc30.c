/* sub_140a7cc30 @ 0x140a7cc30
 * 5542 bytes, 367 blocks, 1483 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7ccb7 (indirect)
 *   0x140a7d026 sub_140a86ee0
 *   0x140a7d3ac (indirect)
 *   0x140a7d3bc sub_140a86ee0
 *   0x140a7d415 sub_14043ee50
 *   0x140a7d4e2 sub_140aa3120
 *   0x140a7d505 sub_140440360
 *   0x140a7d592 sub_140aa36b0
 *   0x140a7d777 sub_14041d440
 *   0x140a7d98d sub_140440360
 *   0x140a7d9b9 sub_1402d7bd0
 *   0x140a7d9fd sub_140390380
 *   0x140a7da3a memcpy (import)
 *   0x140a7daf3 sub_1402d7bd0
 *   0x140a7db38 sub_140390380
 *   0x140a7db75 memcpy (import)
 *   0x140a7dc86 sub_140a54d40
 *   0x140a7dc92 sub_14053d2d0
 *   0x140a7def0 sub_1402d7bd0
 *   0x140a7df32 sub_140390380
 *   0x140a7df70 memcpy (import)
 *   0x140a7dfb3 sub_1402d7bd0
 *   0x140a7dff6 sub_140390380
 *   0x140a7e034 memcpy (import)
 *   0x140a7e11d sub_1404ab640
 * structure: 175 ifs, 0 switches, 19 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c3e0c g_1422c3e0c read 4
 *   0x1422c3f18 g_1422c3f18 read 4
 *   0x1422f61a8 g_1422f61a8 read 4
 *   0x1422f61ac g_1422f61ac read 4
 *   0x1422f62a8 g_1422f62a8 read 4
 *   0x1422fb2a4 g_1422fb2a4 read 4
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424fb7b4 g_1424fb7b4 read 4
 * interface:
 *   signature: i32@rax sub_140a7cc30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a7cc30_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a7cc30_33 * */
    uint64_t f0x8_64; /* struct s_140a7cc30_34 * */
    uint8_t _pad_0x10[40];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[28];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_3) == 92, "");

struct s_140a7cc30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a7cc30_35 * */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[164];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_0) == 328, "");

struct s_140a7cc30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
    uint8_t _pad_0x3d0[544];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[40];
    uint64_t f0x620_64;
    uint8_t _pad_0x628[24];
    uint64_t f0x640_64;
    uint8_t _pad_0x648[24];
    uint64_t f0x660_64;
    uint8_t _pad_0x668[24];
    uint64_t f0x680_64;
    uint8_t _pad_0x688[24];
    uint64_t f0x6a0_64;
    uint8_t _pad_0x6a8[24];
    uint64_t f0x6c0_64;
    uint8_t _pad_0x6c8[792];
    uint64_t f0x9e0_64; /* pointer */
    uint8_t _pad_0x9e8[2552];
    uint32_t f0x13e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_32) == 5092, "");

struct s_140a7cc30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_33) == 84, "");

struct s_140a7cc30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_34) == 132, "");

struct s_140a7cc30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28448];
    uint32_t f0x6f20_32;
    uint32_t f0x6f24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_35) == 28456, "");

struct s_140a7cc30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_36) == 92, "");

struct s_140a7cc30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a7cc30_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_37) == 8, "");

struct s_140a7cc30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_38) == 44, "");

struct s_140a7cc30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[15];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_39) == 328, "");

struct s_140a86ee0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a7cc30_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[232];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[71];
            uint8_t f0x130_8;
            uint8_t _pad_0x131[15];
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            uint8_t _pad_0x148[12];
            uint32_t f0x154_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_40) == 344, "");

struct s_140a7cc30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1568];
    uint64_t f0x620_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_41) == 1576, "");

struct s_140a7cc30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
    uint8_t _pad_0x648[24];
    uint64_t f0x660_64;
    uint8_t _pad_0x668[56];
    uint64_t f0x6a0_64;
    uint8_t _pad_0x6a8[3384];
    uint32_t f0x13e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_42) == 5092, "");

struct s_140a7cc30_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1664];
    uint64_t f0x680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_43) == 1672, "");

struct s_140a7cc30_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint8_t _pad_0xf0[4];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[216];
    uint64_t f0x1d0_64; /* struct s_140a7cc30_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_44) == 472, "");

struct s_140a7cc30_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[15];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint8_t _pad_0x148[12];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_45) == 344, "");

struct s_140a7cc30_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_46) == 460, "");

struct s_140a7cc30_47 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[48];
    uint64_t f0x34_64; /* pointer */
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_47) == 68, "");

struct s_140a7cc30_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a7cc30_49 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_48) == 16, "");

struct s_140a7cc30_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a7cc30_58 * */
    uint64_t f0x10_64; /* struct s_140a7cc30_55 * */
    uint64_t f0x18_64; /* struct s_140a7cc30_56 * */
    uint8_t _pad_0x20[52];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140a7cc30_50 * */
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64; /* struct s_140a7cc30_52 * */
    uint64_t f0xf8_64; /* pointer */
    uint8_t _pad_0x100[8];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[16];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_49) == 296, "");

struct s_140a7cc30_50 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_140a7cc30_51 * */
            uint8_t _pad_0x18[8];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[31];
            uint64_t f0x40_64; /* struct s_140a7cc30_50 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_50) == 72, "");

struct s_140a7cc30_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[16];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_51) == 337, "");

struct s_140a7cc30_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_52) == 337, "");

struct s_140a7cc30_53 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* pointer */
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_53) == 24, "");

struct s_140a7cc30_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_54) == 64, "");

struct s_140a7cc30_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_55) == 596, "");

struct s_140a7cc30_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_56) == 324, "");

struct s_140a7cc30_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_57) == 20, "");

struct s_140a7cc30_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_58) == 132, "");

struct s_140a7cc30_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_59) == 596, "");

struct s_140a7cc30_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7cc30_60) == 596, "");

// 0x140a7cc30 sub_140a7cc30 (5542 bytes)
// likely: the result (heuristic)
int32_t sub_140a7cc30(struct s_140a7cc30_0 *a1, int32_t a2, uint64_t a3, struct s_140a7cc30_3 *a4, uint32_t a5, uint32_t a6)
{
    struct s_140a7cc30_32 *v1;
    void *v2, *v3, *v9, *v30, *v38, *v50, *v68, *v75, *v91, *v127, *v133, *v141, *v144, *v149, *v155,
        *v166, *v176, *v190, *v193, *v197, *v203, *v208, *v230, *v235;
    struct s_140a7cc30_33 *v4;
    int32_t v5, v6, v48, v62, v64, v71, v72, v78, v79, v82, v83, v86, v88, v107, v123, v124, v129, v132,
        v145, v146, v147, v151, v157, v158, v159, v162, v170, v204, v205, v206, v210, v213, v214, v215,
        v218, v229, v232, v234, v237;
    struct s_140a7cc30_34 *v7, *v12, *v105, *v131;
    uint32_t v8, v24, v26, v29, v31, v37, v39, v67, v69, v74, v76, v90, v92, v93, v94, v96, v97, v98,
        v99, v101, v102, v104, v126, v128, v130, v134, v135, v136, v139, v140, v154, v156, v165, v167,
        v168, v181, v182, v185, v186, v187, v191, v192, v194, v195, v200, v221, v224;
    uint64_t v10, v13, v25, v27, v28, v32, v33, v34, v35, v36, v40, v41, v42, v43, v63, v65, v70, v73,
        v77, v80, v81, v84, v87, v89, v100, v106, v122, v125, v137, v148, v150, v152, v153, v160, v161,
        v163, v164, v169, v173, v175, v198, v199, v207, v209, v211, v212, v216, v217, v219, v220, v228,
        v233;
    float v11, v14, v16, v17, v18, v20, v21, v22, v23, v46, v54, v58, v59, v60, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v223;
    struct s_140a7cc30_35 *v15;
    uint16_t v19;
    struct s_140a7cc30_37 *v44;
    uint8_t v45, v53, v57, v95, v103, v143, v174, v177, v180, v189, v202;
    struct s_140a7cc30_38 *v47;
    bool v49, v184, v196;
    int64_t v51, v55;
    struct s_140a7cc30_39 *v52;
    struct s_140a7cc30_40 *v56;
    struct s_140a7cc30_41 *v61;
    struct s_140a7cc30_42 *v66;
    struct s_140a7cc30_43 *v85;
    struct s_140a7cc30_44 *v108;
    struct s_140a7cc30_45 *v109;
    struct s_140a7cc30_46 *v138;
    struct s_140a7cc30_47 *v142;
    struct s_140a7cc30_48 *v171;
    struct s_140a7cc30_49 *v172;
    struct s_140a7cc30_50 *v178;
    struct s_140a7cc30_51 *v179;
    struct s_140a7cc30_52 *v183, *v188;
    struct s_140a7cc30_53 *v201;
    struct s_140a7cc30_54 *v222;
    struct s_140a7cc30_56 *v225;
    struct s_140a7cc30_57 *v226;
    struct s_140a7cc30_58 *v227;
    struct s_140a7cc30_59 *v231;
    struct s_140a7cc30_60 *v236;
    uint64_t local_e8;
    uint32_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140a7cc30_32 *)((int64_t)a2 * 5248 + a1->f0x98_64);
    local_e8 = (uint64_t)v1;
    v2 = (void *)v1 + 24;
    v3 = *(ptr_u *)((void *)v1 + 1536);
    local_b0 = *(uint64_u *)v2;
    v4 = (struct s_140a7cc30_33 *)a4->f0x0_64;
    v5 = v4->f0x30_32;
    v6 = v4->f0x50_32;
    *(uint32_u *)local_b8 = v5;
    v7 = (struct s_140a7cc30_34 *)a4->f0x8_64;
    v8 = *(uint32_u *)VCALL(v7, 11)(v7, local_c8, v1) /* likely */;
    v9 = v3 + ((int64_t)v5 << 2);
    *(uint32_u *)v9 = v8 | 0x10000000;
    if (*(uint32_u *)&g_1424fb7b4 == 0) {
        v10 = 0;
    } else if (*(uint64_u *)v2 == 0) {
        v10 = 0;
    } else if (v1->f0x3cc_f32 > 0.0f) {
        v10 = 1;
    } else {
        v10 = 0;
    }
    v11 = as_f32(a5);
    if (((uint8_t)v8 & 1) == 0) {
        if ((uint32_t)v10 != 0 && ((uint8_t)v8 & 4) == 0) {
            v12 = (struct s_140a7cc30_34 *)a4->f0x8_64;
            v13 = VCALL(v12, 10)(v12, v1, __noarg, v10) /* likely */;
            sub_140a86ee0(a1, v1, (uint8_t)v13, a4);
        }
        v14 = *(float_u *)&g_1422c3e0c;
    } else {
        v15 = (struct s_140a7cc30_35 *)a1->f0x0_64;
        if ((int32_t)v15->f0x6f20_32 > 0 || (int32_t)v15->f0x6f24_32 > 0) {
            v16 = *(float_u *)&g_1422f61ac;
        } else {
            v16 = *(float_u *)&g_1422f61a8;
        }
        v17 = *(float_u *)((void *)v1 + 1344);
        v18 = a4->f0x38_f32;
        v19 = a4->f0x58_32;
        v20 = v18 * v18;
        v21 = v17 * v17 * v11;
        v22 = v16 * v21;
        v23 = v21 * *(float_u *)&g_1422f62a8;
        if (((uint8_t)v19 & 0x10) != 0) {
            v24 = 0;
        } else if (v20 > v21 * *(float_u *)&g_1422fb2a4) {
            v24 = 1;
        } else {
            v24 = 0;
        }
        if ((v19 >> 12) & 1) {
            v1 = (struct s_140a7cc30_32 *)local_e8;
            v25 = v1->f0x620_64;
            v26 = shl32(1, (uint8_t)((uint32_t)v6 & 0x1f));
            v27 = (int64_t)(v6 / 32) << 2;
            v28 = ((v25 == 0 ? (uint64_t)v1 + 1552 : 0) | v25) + v27;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v26;
            v29 = 0;
            v30 = (void *)v1 + 4624;
            for (;;) {
                if (v29 == 0) {
                    *(uint8_t *)v30 = *(uint8_t *)v30 | ((uint8_t)(*(uint32_u *)v9 >> 6) & 1);
                    v29 = v29 + 1;
                    v30 = v30 + 1;
                } else if (v29 == 1) {
                    *(uint8_t *)v30 = *(uint8_t *)v30 | ((uint8_t)(*(uint32_u *)v9 >> 7) & 1);
                    v29 = v29 + 1;
                    v30 = v30 + 1;
                } else if (v29 == 2) {
                    *(uint8_t *)v30 = *(uint8_t *)v30 | ((uint8_t)(*(uint32_u *)v9 >> 8) & 1);
                    v29 = v29 + 1;
                    v30 = v30 + 1;
                } else {
                    if (v29 == 3) {
                        *(uint8_t *)v30 = *(uint8_t *)v30 | ((uint8_t)(*(uint32_u *)v9 >> 9) & 1);
                        break;
                    }
                    v31 = v29 + 1;
                    if (v31 >= 4) break;
                    v29 = v31;
                    v30 = v30 + 1;
                }
            }
            v32 = *(uint64_u *)shadow_3 + 88;
            if ((*(uint32_u *)v32 & 0x2000) != 0 && v20 > v23) {
                v33 = v1->f0x6a0_64;
                v34 = ((v33 == 0 ? (uint64_t)v1 + 1680 : 0) | v33) + v27;
                *(uint32_u *)v34 = *(uint32_u *)v34 | v26;
            }
            v1->f0x13e0_32 = v1->f0x13e0_32 + 1;
            if ((*(uint32_u *)v32 & 0x4000) != 0 && v20 > v22) {
                v35 = v1->f0x640_64;
                v36 = ((v35 == 0 ? (uint64_t)v1 + 1584 : 0) | v35) + v27;
                *(uint32_u *)v36 = *(uint32_u *)v36 | v26;
                v37 = 0;
                v38 = (void *)v1 + 4620;
                for (;;) {
                    if (v37 == 0) {
                        *(uint8_t *)v38 = *(uint8_t *)v38 | ((uint8_t)(*(uint32_u *)v9 >> 6) & 1);
                        v37 = v37 + 1;
                        v38 = v38 + 1;
                    } else if (v37 == 1) {
                        *(uint8_t *)v38 = *(uint8_t *)v38 | ((uint8_t)(*(uint32_u *)v9 >> 7) & 1);
                        v37 = v37 + 1;
                        v38 = v38 + 1;
                    } else if (v37 == 2) {
                        *(uint8_t *)v38 = *(uint8_t *)v38 | ((uint8_t)(*(uint32_u *)v9 >> 8) & 1);
                        v37 = v37 + 1;
                        v38 = v38 + 1;
                    } else {
                        if (v37 == 3) {
                            *(uint8_t *)v38 = *(uint8_t *)v38 | ((uint8_t)(*(uint32_u *)v9 >> 9) & 1);
                            break;
                        }
                        v39 = v37 + 1;
                        if (v39 >= 4) break;
                        v37 = v39;
                        v38 = v38 + 1;
                    }
                }
            }
            if (v24 != 0) {
                v40 = v1->f0x660_64;
                v41 = ((v40 == 0 ? (uint64_t)v1 + 1616 : 0) | v40) + v27;
                *(uint32_u *)v41 = *(uint32_u *)v41 | v26;
            }
            v42 = v1->f0x680_64;
            v43 = ((v42 == 0 ? (uint64_t)v1 + 1648 : 0) | v42) + v27;
            *(uint32_u *)v43 = *(uint32_u *)v43 | v26;
            v14 = *(float_u *)&g_1422c3e0c;
        } else {
            v44 = *(ptr_u *)shadow_3;
            v45 = 255;
            v46 = *(float_u *)&g_1422c3e0c;
            v47 = (struct s_140a7cc30_38 *)v44->f0x0_64;
            v48 = v47->f0x28_32;
            v49 = v48 < 1;
            if (v49) {
                v14 = v46;
            } else {
                v50 = (void *)v47->f0x20_64;
                v51 = 0;
                do {
                    v52 = *(ptr_u *)v50;
                    v53 = v52->f0x130_8;
                    if (v53 != 0) {
                        v54 = v46 * v46;
                    } else {
                        v54 = 1.0f;
                    }
                    if (!(v21 >= v54 * v52->f0x140_f32)) goto continue_b48;
                    if (!(v46 * v46 * v52->f0x144_f32 > v21)) goto continue_b48;
                    if ((uint32_t)v10 == 0 || v53 == 255) {
                        v14 = v46;
                        v45 = v53;
                        goto L_b54;
                    }
                    v45 = (uint8_t)sub_140a86ee0(shadow_0, local_e8, v53, v44);
                    v44 = *(ptr_u *)shadow_3;
                    v14 = *(float_u *)&g_1422c3e0c;
                    goto L_b54;
                continue_b48:
                    v51 = v51 + 1;
                    v50 = v50 + 8;
                } while (v51 < v48);
                v14 = v46;
            }
        L_b54:
            if (!v49) {
                v55 = 0;
                do {
                    v56 = *(ptr_u *)(*(uint64_u *)(v44->f0x0_64 + 32) + (v55 << 3));
                    v57 = v56->f0x130_8;
                    if (v57 != 0) {
                        v58 = v14 * v14;
                    } else {
                        v58 = 1.0f;
                    }
                    v59 = v58 * v56->f0x140_f32;
                    v60 = v14 * v14 * v56->f0x144_f32;
                    if (v45 == 255) {
                        if (!(v21 >= v59) || !(v60 > v21)) goto continue_b103;
                    } else if (v57 != v45) goto continue_b103;
                    v61 = (struct s_140a7cc30_41 *)local_e8;
                    v62 = v56->f0x154_32;
                    v63 = v61->f0x620_64;
                    if (v62 > -1) {
                        v64 = v62;
                    } else {
                        v64 = v62 + 31;
                    }
                    v65 = ((v63 == 0 ? (uint64_t)v61 + 1552 : 0) | v63) + ((int64_t)(v64 >> 5) << 2);
                    *(uint32_u *)v65 = *(uint32_u *)v65 | shl32(1, (uint8_t)((uint32_t)v62 & 0x1f));
                    v66 = (struct s_140a7cc30_42 *)local_e8;
                    v67 = 0;
                    v68 = (void *)v66 + 4624;
                    for (;;) {
                        if (v67 == 0) {
                            *(uint8_t *)v68 = *(uint8_t *)v68 | ((uint8_t)(*(uint32_u *)v9 >> 6) & 1);
                            v67 = v67 + 1;
                            v68 = v68 + 1;
                        } else if (v67 == 1) {
                            *(uint8_t *)v68 = *(uint8_t *)v68 | ((uint8_t)(*(uint32_u *)v9 >> 7) & 1);
                            v67 = v67 + 1;
                            v68 = v68 + 1;
                        } else if (v67 == 2) {
                            *(uint8_t *)v68 = *(uint8_t *)v68 | ((uint8_t)(*(uint32_u *)v9 >> 8) & 1);
                            v67 = v67 + 1;
                            v68 = v68 + 1;
                        } else {
                            if (v67 == 3) {
                                *(uint8_t *)v68 = *(uint8_t *)v68 | ((uint8_t)(*(uint32_u *)v9 >> 9) & 1);
                                break;
                            }
                            v69 = v67 + 1;
                            if (v69 >= 4) break;
                            v67 = v69;
                            v68 = v68 + 1;
                        }
                    }
                    if (v20 > v23 && (v56->f0xe8_8 & 8) != 0) {
                        v70 = v66->f0x6a0_64;
                        v71 = v56->f0x154_32;
                        if (v71 > -1) {
                            v72 = v71;
                        } else {
                            v72 = v71 + 31;
                        }
                        v73 = ((v70 == 0 ? (uint64_t)v66 + 1680 : 0) | v70) + ((int64_t)(v72 >> 5) << 2);
                        *(uint32_u *)v73 = *(uint32_u *)v73 | shl32(1, (uint8_t)((uint32_t)v71 & 0x1f));
                        v66 = (struct s_140a7cc30_42 *)local_e8;
                    }
                    v66->f0x13e0_32 = v66->f0x13e0_32 + 1;
                    if ((v56->f0xe8_32 & 0x20000) != 0 && v20 > v22) {
                        v74 = 0;
                        v75 = (void *)v66 + 4620;
                        for (;;) {
                            if (v74 == 0) {
                                *(uint8_t *)v75 = *(uint8_t *)v75 | ((uint8_t)(*(uint32_u *)v9 >> 6) & 1);
                                v74 = v74 + 1;
                                v75 = v75 + 1;
                            } else if (v74 == 1) {
                                *(uint8_t *)v75 = *(uint8_t *)v75 | ((uint8_t)(*(uint32_u *)v9 >> 7) & 1);
                                v74 = v74 + 1;
                                v75 = v75 + 1;
                            } else if (v74 == 2) {
                                *(uint8_t *)v75 = *(uint8_t *)v75 | ((uint8_t)(*(uint32_u *)v9 >> 8) & 1);
                                v74 = v74 + 1;
                                v75 = v75 + 1;
                            } else {
                                if (v74 == 3) {
                                    *(uint8_t *)v75 = *(uint8_t *)v75 | ((uint8_t)(*(uint32_u *)v9 >> 9) & 1);
                                    break;
                                }
                                v76 = v74 + 1;
                                if (v76 >= 4) break;
                                v74 = v76;
                                v75 = v75 + 1;
                            }
                        }
                        v77 = v66->f0x640_64;
                        v78 = v56->f0x154_32;
                        if (v78 > -1) {
                            v79 = v78;
                        } else {
                            v79 = v78 + 31;
                        }
                        v80 = ((v77 == 0 ? (uint64_t)v66 + 1584 : 0) | v77) + ((int64_t)(v79 >> 5) << 2);
                        *(uint32_u *)v80 = *(uint32_u *)v80 | shl32(1, (uint8_t)((uint32_t)v78 & 0x1f));
                        v66 = (struct s_140a7cc30_42 *)local_e8;
                    }
                    if (v24 != 0) {
                        v81 = v66->f0x660_64;
                        v82 = v56->f0x154_32;
                        if (v82 > -1) {
                            v83 = v82;
                        } else {
                            v83 = v82 + 31;
                        }
                        v84 = ((v81 == 0 ? (uint64_t)v66 + 1616 : 0) | v81) + ((int64_t)(v83 >> 5) << 2);
                        *(uint32_u *)v84 = *(uint32_u *)v84 | shl32(1, (uint8_t)((uint32_t)v82 & 0x1f));
                    }
                    v85 = (struct s_140a7cc30_43 *)local_e8;
                    v86 = v56->f0x154_32;
                    v87 = v85->f0x680_64;
                    if (v86 > -1) {
                        v88 = v86;
                    } else {
                        v88 = v86 + 31;
                    }
                    v89 = ((v87 == 0 ? (uint64_t)v85 + 1648 : 0) | v87) + ((int64_t)(v88 >> 5) << 2);
                    *(uint32_u *)v89 = *(uint32_u *)v89 | shl32(1, (uint8_t)((uint32_t)v86 & 0x1f));
                    v14 = *(float_u *)&g_1422c3e0c;
                continue_b103:
                    v55 = v55 + 1;
                    v44 = *(ptr_u *)shadow_3;
                } while (v55 < v48);
            }
            v1 = (struct s_140a7cc30_32 *)local_e8;
            a1 = (struct s_140a7cc30_0 *)shadow_0;
        }
        a4 = *(ptr_u *)shadow_3;
    }
    if ((*(uint8_t *)v9 & 2) != 0) {
        v90 = 0;
        v91 = (void *)v1 + 4616;
        for (;;) {
            if (v90 == 0) {
                *(uint8_t *)v91 = *(uint8_t *)v91 | ((uint8_t)(*(uint32_u *)v9 >> 6) & 1);
                v90 = v90 + 1;
                v91 = v91 + 1;
            } else if (v90 == 1) {
                *(uint8_t *)v91 = *(uint8_t *)v91 | ((uint8_t)(*(uint32_u *)v9 >> 7) & 1);
                v90 = v90 + 1;
                v91 = v91 + 1;
            } else if (v90 == 2) {
                *(uint8_t *)v91 = *(uint8_t *)v91 | ((uint8_t)(*(uint32_u *)v9 >> 8) & 1);
                v90 = v90 + 1;
                v91 = v91 + 1;
            } else {
                if (v90 == 3) {
                    *(uint8_t *)v91 = *(uint8_t *)v91 | ((uint8_t)(*(uint32_u *)v9 >> 9) & 1);
                    break;
                }
                v92 = v90 + 1;
                if (v92 >= 4) break;
                v90 = v92;
                v91 = v91 + 1;
            }
        }
        sub_14043ee50((void *)v1 + 1744, a4);
        v14 = *(float_u *)&g_1422c3e0c;
    }
    if ((*(uint32_u *)v9 & 0x1000) != 0) {
        v93 = 0;
        do {
            if (v93 == 0) {
                v94 = *(uint32_u *)v9;
                v95 = v94 >> 6;
                v96 = v94;
            } else if (v93 == 1) {
                v97 = *(uint32_u *)v9;
                v95 = v97 >> 7;
                v96 = v97;
            } else if (v93 == 2) {
                v98 = *(uint32_u *)v9;
                v95 = v98 >> 8;
                v96 = v98;
            } else {
                if (v93 != 3) goto continue_b135;
                v99 = *(uint32_u *)v9;
                v95 = v99 >> 9;
                v96 = v99;
            }
            if ((v95 & 1) == 0) goto continue_b135;
            v100 = v93;
            sub_140aa3120((void *)v1 + (v100 * 144 + 1888), a4->f0x0_64, v1, (v96 >> 19) & 1, (v96 >> 20) & 1, (v96 >> 13) & 1, (v96 >> 14) & 1, (v96 >> 25) & 1);
            if ((*(uint32_u *)v9 & 0x8000) != 0) {
                sub_140440360((void *)v1 + ((v100 + 154) << 4), a4->f0x0_64);
            }
        continue_b135:
            v101 = v93 + 1;
            v93 = v101;
        } while (v93 < 4);
        if ((*(uint32_u *)v9 & 0x20000) != 0) {
            a1->f0x144_32 = 1;
        }
        v14 = *(float_u *)&g_1422c3e0c;
    }
    if ((*(uint32_u *)v9 & 0x800000) != 0) {
        v102 = 0;
        do {
            if (v102 == 0) {
                v103 = *(uint32_u *)v9 >> 6;
            } else if (v102 == 1) {
                v103 = *(uint32_u *)v9 >> 7;
            } else if (v102 == 2) {
                v103 = *(uint32_u *)v9 >> 8;
            } else {
                if (v102 != 3) goto continue_b151;
                v103 = *(uint32_u *)v9 >> 9;
            }
            if ((v103 & 1) != 0) {
                sub_140aa36b0((void *)v1 + ((uint64_t)v102 * 144 + 1888), a4->f0x0_64, v1);
            }
        continue_b151:
            v104 = v102 + 1;
            v102 = v104;
        } while (v102 < 4);
        v14 = *(float_u *)&g_1422c3e0c;
    }
    if ((*(uint8_t *)v9 & 0x10) != 0) {
        v105 = (struct s_140a7cc30_34 *)a4->f0x8_64;
        if ((int32_t)v105->f0x70_32 >= 1) {
            v106 = 0;
            v107 = 0;
            do {
                v108 = *(ptr_u *)(v106 + v105->f0x68_64);
                if (v108 == NULL) goto continue_b182;
                v109 = (struct s_140a7cc30_45 *)v108->f0x1d0_64;
                if (v109->f0x130_8 != 0) {
                    v110 = v14 * v14;
                } else {
                    v110 = 1.0f;
                }
                if (!(v11 >= v110 * v109->f0x140_f32)) goto continue_b182;
                if (!(v14 * v14 * v109->f0x144_f32 > v11)) goto continue_b182;
                if (!(v1->f0x3cc_f32 > 0.0f)) {
                    v111 = 0.0f;
                } else {
                    v112 = (v108->f0xe4_f32 + v108->f0xd8_f32) * 0.5f - v1->f0x3c0_f32;
                    v113 = (v108->f0xe8_f32 + v108->f0xdc_f32) * 0.5f - v1->f0x3c4_f32;
                    v114 = (v108->f0xec_f32 + v108->f0xe0_f32) * 0.5f - v1->f0x3c8_f32;
                    v111 = v113 * v113 + v112 * v112 + v114 * v114;
                }
                v115 = v108->f0xf4_f32;
                if ((f32_unordered(v115, 0.0f) || f32_lessgreater(v115, 0.0f)) && !(v115 > v111)) goto continue_b182;
                v116 = v108->f0xe4_f32;
                v117 = v108->f0xd8_f32;
                v118 = v108->f0xe8_f32;
                v119 = v108->f0xec_f32;
                v120 = v108->f0xdc_f32;
                v121 = v108->f0xe0_f32;
                *(float_u *)local_c8 = (v116 - v117) * 0.5f;
                *(float_u *)&local_c8[4] = (v118 - v120) * 0.5f;
                local_c0 = as_u32((v119 - v121) * 0.5f);
                *(float_u *)local_d8 = (v117 + v116) * 0.5f;
                local_d0 = as_u32((v121 + v119) * 0.5f);
                *(float_u *)&local_d8[4] = (v120 + v118) * 0.5f;
                if ((uint32_t)sub_14041d440((void *)v1 + 976, local_d8, local_c8) == 0) {
                    v14 = *(float_u *)&g_1422c3e0c;
                } else {
                    v122 = v1->f0x6c0_64;
                    v123 = *(uint32_u *)(v108->f0x1d0_64 + 340);
                    if (v123 > -1) {
                        v124 = v123;
                    } else {
                        v124 = v123 + 31;
                    }
                    v125 = ((v122 == 0 ? (uint64_t)v1 + 1712 : 0) | v122) + ((int64_t)(v124 >> 5) << 2);
                    *(uint32_u *)v125 = *(uint32_u *)v125 | shl32(1, (uint8_t)((uint32_t)v123 & 0x1f));
                    v126 = 0;
                    v127 = (void *)v1 + 4628;
                    for (;;) {
                        if (v126 == 0) {
                            *(uint8_t *)v127 = *(uint8_t *)v127 | ((uint8_t)(*(uint32_u *)v9 >> 6) & 1);
                            v126 = v126 + 1;
                            v127 = v127 + 1;
                        } else if (v126 == 1) {
                            *(uint8_t *)v127 = *(uint8_t *)v127 | ((uint8_t)(*(uint32_u *)v9 >> 7) & 1);
                            v126 = v126 + 1;
                            v127 = v127 + 1;
                        } else {
                            if (v126 != 2) {
                                if (v126 == 3) break;
                                v128 = v126 + 1;
                                if (v128 < 4) {
                                    v126 = v128;
                                    v127 = v127 + 1;
                                    continue;
                                }
                                v14 = *(float_u *)&g_1422c3e0c;
                                goto continue_b182;
                            }
                            *(uint8_t *)v127 = *(uint8_t *)v127 | ((uint8_t)(*(uint32_u *)v9 >> 8) & 1);
                            v126 = v126 + 1;
                            v127 = v127 + 1;
                        }
                    }
                    *(uint8_t *)v127 = *(uint8_t *)v127 | ((uint8_t)(*(uint32_u *)v9 >> 9) & 1);
                    v14 = *(float_u *)&g_1422c3e0c;
                }
            continue_b182:
                v105 = (struct s_140a7cc30_34 *)a4->f0x8_64;
                v129 = v107 + 1;
                v106 = v106 + 8;
                v107 = v129;
            } while (v107 < (int32_t)v105->f0x70_32);
        }
    }
    v130 = *(uint32_u *)v9;
    if (((uint8_t)((v130 >> 1) | v130) & 1) == 0) {
        return (*(uint32_u *)v9 >> 22) & 1;
    }
    if (((uint8_t)v130 & 0x20) != 0) {
        v131 = (struct s_140a7cc30_34 *)a4->f0x8_64;
        v132 = v131->f0x80_32;
        if (v132 >= 1) {
            v133 = (void *)v131->f0x78_64;
            v134 = 0;
            v135 = 0;
            v136 = 0;
            v137 = v132;
            do {
                v138 = *(ptr_u *)v133;
                if (v138 != NULL) {
                    v139 = v138->f0x1c8_32;
                    v134 = v134 | ((v139 >> 3) & 1);
                    v135 = v135 | (((v139 >> 1) | v139) & 1);
                    v136 = v136 | ((v139 >> 2) & 1);
                }
                v133 = v133 + 8;
                v137 = v137 - 1;
            } while (v137 != 0);
            local_e0 = v136;
            *(uint32_u *)local_c8 = v135;
            *(uint32_u *)local_d8 = v134;
            if ((v136 | v135 | v134) != 0) {
                v140 = 0;
                v141 = *(ptr_u *)shadow_3;
                v142 = (void *)v1 + 1772;
                do {
                    if (v140 == 0) {
                        v143 = *(uint32_u *)v9 >> 6;
                    } else if (v140 == 1) {
                        v143 = *(uint32_u *)v9 >> 7;
                    } else if (v140 == 2) {
                        v143 = *(uint32_u *)v9 >> 8;
                    } else {
                        if (v140 != 3) goto continue_b245;
                        v143 = *(uint32_u *)v9 >> 9;
                    }
                    if ((v143 & 1) == 0) goto continue_b245;
                    if (v134 != 0) {
                        sub_140440360((void *)v1 + (((uint64_t)v140 + 154) << 4), *(uint64_u *)v141);
                    }
                    if (v135 != 0) {
                        v144 = (void *)v142 - 4;
                        v145 = *(uint32_u *)v144;
                        v146 = v142->f0x0_32;
                        v147 = v145 + 1;
                        *(uint32_u *)v144 = v147;
                        if (v147 > v146) {
                            v148 = sub_1402d7bd0((uint32_t)v147, (uint32_t)v146, 8);
                            v142->f0x0_32 = v148;
                            v149 = (void *)v142 - 12;
                            v150 = *(uint64_u *)v149;
                            if ((int32_t)v148 >= 1) {
                                v151 = v148 << 3;
                                v152 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                                v153 = v151 + v152;
                                if (v153 > *(uint64_u *)&g_1424f6938) {
                                    sub_140390380(&g_1424f6920, (uint32_t)(v151 + 8));
                                    v152 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                                    v153 = v151 + v152;
                                }
                                *(uint64_u *)&g_1424f6930 = v153;
                                *(uint64_u *)v149 = v152;
                                if (v150 != 0 && v145 >= 1) {
                                    memcpy(v152, v150, (int64_t)(int32_t)(((int32_t)v148 <= v145 ? (uint32_t)v148 : (uint32_t)v145) << 3)) /* likely */;
                                }
                            }
                            v1 = (struct s_140a7cc30_32 *)local_e8;
                            v136 = local_e0;
                        }
                        *(uint64_u *)(*(uint64_u *)((void *)v142 - 12) + ((int64_t)v145 << 3)) = *(uint64_u *)*(uint64_u *)shadow_3;
                        v154 = 0;
                        v155 = (void *)v1 + 4628;
                        for (;;) {
                            if (v154 == 0) {
                                *(uint8_t *)v155 = *(uint8_t *)v155 | ((uint8_t)(*(uint32_u *)v9 >> 6) & 1);
                                v154 = v154 + 1;
                                v155 = v155 + 1;
                            } else if (v154 == 1) {
                                *(uint8_t *)v155 = *(uint8_t *)v155 | ((uint8_t)(*(uint32_u *)v9 >> 7) & 1);
                                v154 = v154 + 1;
                                v155 = v155 + 1;
                            } else if (v154 == 2) {
                                *(uint8_t *)v155 = *(uint8_t *)v155 | ((uint8_t)(*(uint32_u *)v9 >> 8) & 1);
                                v154 = v154 + 1;
                                v155 = v155 + 1;
                            } else {
                                if (v154 == 3) {
                                    *(uint8_t *)v155 = *(uint8_t *)v155 | ((uint8_t)(*(uint32_u *)v9 >> 9) & 1);
                                    break;
                                }
                                v156 = v154 + 1;
                                if (v156 >= 4) break;
                                v154 = v156;
                                v155 = v155 + 1;
                            }
                        }
                        v141 = *(ptr_u *)shadow_3;
                    }
                    if (v136 != 0) {
                        v157 = v142->f0x3c_32;
                        v158 = v142->f0x40_32;
                        v159 = v157 + 1;
                        v142->f0x3c_32 = v159;
                        if (v159 > v158) {
                            v160 = sub_1402d7bd0((uint32_t)v159, (uint32_t)v158, 8);
                            v142->f0x40_32 = v160;
                            v161 = v142->f0x34_64;
                            if ((int32_t)v160 >= 1) {
                                v162 = v160 << 3;
                                v163 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                                v164 = v162 + v163;
                                if (v164 > *(uint64_u *)&g_1424f6938) {
                                    sub_140390380(&g_1424f6920, (uint32_t)(v162 + 8));
                                    v163 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                                    v164 = v162 + v163;
                                }
                                *(uint64_u *)&g_1424f6930 = v164;
                                v142->f0x34_64 = v163;
                                if (v161 != 0 && v157 >= 1) {
                                    memcpy(v163, v161, (int64_t)(int32_t)(((int32_t)v160 <= v157 ? (uint32_t)v160 : (uint32_t)v157) << 3)) /* likely */;
                                }
                            }
                            v1 = (struct s_140a7cc30_32 *)local_e8;
                            v136 = local_e0;
                        }
                        *(uint64_u *)(v142->f0x34_64 + ((int64_t)v157 << 3)) = *(uint64_u *)*(uint64_u *)shadow_3;
                        v165 = 0;
                        v166 = (void *)v1 + 4628;
                        for (;;) {
                            if (v165 == 0) {
                                *(uint8_t *)v166 = *(uint8_t *)v166 | ((uint8_t)(*(uint32_u *)v9 >> 6) & 1);
                                v165 = v165 + 1;
                                v166 = v166 + 1;
                            } else if (v165 == 1) {
                                *(uint8_t *)v166 = *(uint8_t *)v166 | ((uint8_t)(*(uint32_u *)v9 >> 7) & 1);
                                v165 = v165 + 1;
                                v166 = v166 + 1;
                            } else if (v165 == 2) {
                                *(uint8_t *)v166 = *(uint8_t *)v166 | ((uint8_t)(*(uint32_u *)v9 >> 8) & 1);
                                v165 = v165 + 1;
                                v166 = v166 + 1;
                            } else {
                                if (v165 == 3) {
                                    *(uint8_t *)v166 = *(uint8_t *)v166 | ((uint8_t)(*(uint32_u *)v9 >> 9) & 1);
                                    break;
                                }
                                v167 = v165 + 1;
                                if (v167 >= 4) break;
                                v165 = v167;
                                v166 = v166 + 1;
                            }
                        }
                        v141 = *(ptr_u *)shadow_3;
                    }
                    v134 = *(uint32_u *)local_d8;
                continue_b245:
                    v168 = v140 + 1;
                    v140 = v168;
                    v135 = *(uint32_u *)local_c8;
                    v142 = (void *)v142 + 16;
                } while (v140 < 4);
            }
        }
    }
    v169 = v1->f0x5f0_64;
    v170 = *(uint32_u *)local_b8;
    v171 = *(ptr_u *)shadow_3;
    v172 = (struct s_140a7cc30_49 *)v171->f0x0_64;
    v173 = v170 / 32;
    v174 = shadow_1;
    *(ptr_u *)local_c8 = v172;
    v175 = ((v169 == 0 ? (uint64_t)v1 + 1504 : 0) | v169) + (v173 << 2);
    *(uint32_u *)v175 = *(uint32_u *)v175 | ((uint32_t)1 << ((uint8_t)v170 & 0x1f));
    v176 = (void *)shadow_2;
    *(uint32_u *)v176 = *(uint32_u *)v176 | ((uint32_t)1 << (v174 & 0x1f));
    sub_140a54d40(v172);
    if ((uint32_t)sub_14053d2d0(v171->f0x8_64, v1) == 0) {
        shadow_1 = 0;
    } else {
        v177 = *(uint8_t *)v9 & 0x20;
        shadow_1 = 1;
        if (v177 == 0) {
            shadow_1 = 0;
        }
    }
    v178 = (struct s_140a7cc30_50 *)v172->f0xc8_64;
    *(ptr_u *)local_d8 = v178;
    while (v178 != NULL) {
        v179 = (struct s_140a7cc30_51 *)v178->f0x10_64;
        v180 = v179->f0x150_8;
        if ((*(uint32_u *)v9 & 0x200000) == 0 || (v180 != 2 && v180 != 3)) {
            v181 = 0;
        } else {
            v181 = 1;
        }
        if ((v178->f0x20_8 & 2) != 0) {
            v182 = 0;
        } else if (v180 != 0) {
            v182 = 1;
        } else {
            v182 = 0;
        }
        v183 = (struct s_140a7cc30_52 *)v172->f0xf0_64;
        v184 = v183 == NULL;
        if (v184) {
            v185 = 0;
        } else if (v183->f0x150_8 == 2) {
            v185 = 1;
        } else {
            v185 = 0;
        }
        if (v179->f0x138_64 == 0 || ((v184 || (void *)v183 != v179 || v180 != 2) && (v180 != 1 || v185 == 0 || ((v172->f0x54_32 & 0x80000) == 0 && (v172->f0xf8_64 == 0 || (*(uint32_u *)v9 & 0x100) == 0 || *(uint32_u *)&g_1422c3f18 != 0))))) {
            v186 = 0;
        } else {
            v186 = 1;
        }
        if (((v180 - 3) & 0xf9) != 0) {
            v187 = 0;
        } else if (v180 != 9) {
            v187 = 1;
        } else {
            v187 = 0;
        }
        v188 = (struct s_140a7cc30_52 *)v172->f0xf0_64;
        if (v188 != NULL) {
            v189 = v188->f0x150_8;
            if (v189 == 3 || ((v189 - 5) & 0xfd) == 0) {
                v190 = (void *)v172->f0xf8_64;
                if (v190 != NULL && v190 == v179 && v180 == 1) {
                    v191 = 1;
                    v192 = 0;
                    goto L_b287;
                }
            }
        }
        if (v180 == 3 || v180 == 5 || v180 == 7) {
            v193 = (void *)v172->f0x108_64;
            if (v193 == NULL) {
                v191 = 0;
                v192 = 0;
            } else if (v193 != v179) {
                v191 = 0;
                v192 = 1;
            } else {
                v191 = 0;
                v192 = 0;
            }
        } else {
            v191 = 0;
            v192 = 0;
        }
    L_b287:
        if (v181 != 0 || v182 != 0) {
            v194 = 1;
        } else {
            v194 = 0;
        }
        if (v186 != 0 || v187 != 0 || v191 != 0 || v192 != 0) {
            v195 = 1;
        } else {
            v195 = 0;
        }
        *(uint32_u *)shadow_3 = v195;
        v196 = v194 == 0;
        if (v196 || v195 != 0) {
            v178->f0x20_32 = v178->f0x20_32 & 0xffffffef;
            if (v196) goto continue_b334;
        } else {
            v178->f0x20_32 = v178->f0x20_32 | 0x10;
        }
        v197 = (void *)v1 + 4632;
        v198 = (int64_t)(int32_t)v178->f0x8_32 * 216;
        v199 = v1->f0x9e0_64 + 20;
        *(ptr_u *)local_b8 = v197;
        v200 = 0;
        v201 = (struct s_140a7cc30_53 *)(v199 + v198);
        do {
            if (v200 == 0) {
                v202 = *(uint32_u *)v9 >> 6;
            } else if (v200 == 1) {
                v202 = *(uint32_u *)v9 >> 7;
            } else if (v200 == 2) {
                v202 = *(uint32_u *)v9 >> 8;
            } else {
                if (v200 != 3) goto continue_b332;
                v202 = *(uint32_u *)v9 >> 9;
            }
            if ((v202 & 1) == 0) goto continue_b332;
            v201->f0x14_32 = 1;
            *(uint8_t *)v197 = 1;
            if (v195 != 0) goto continue_b332;
            if ((*(uint8_t *)v9 & 2) != 0) {
                v203 = (void *)v201 - 4;
                v204 = *(uint32_u *)v203;
                v205 = v201->f0x0_32;
                v206 = v204 + 1;
                *(uint32_u *)v203 = v206;
                if (v206 > v205) {
                    v207 = sub_1402d7bd0((uint32_t)v206, (uint32_t)v205, 8);
                    v201->f0x0_32 = v207;
                    v208 = (void *)v201 - 12;
                    v209 = *(uint64_u *)v208;
                    if ((int32_t)v207 >= 1) {
                        v210 = v207 << 3;
                        v211 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                        v212 = v210 + v211;
                        if (v212 > *(uint64_u *)&g_1424f6938) {
                            sub_140390380(&g_1424f6920, (uint32_t)(v210 + 8));
                            v211 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                            v212 = v211 + v210;
                        }
                        *(uint64_u *)&g_1424f6930 = v212;
                        *(uint64_u *)v208 = v211;
                        if (v209 != 0 && v204 >= 1) {
                            memcpy(v211, v209, (int64_t)(int32_t)(((int32_t)v207 <= v204 ? (uint32_t)v207 : (uint32_t)v204) << 3)) /* likely */;
                        }
                    }
                }
                v172 = *(ptr_u *)local_c8;
                v197 = *(ptr_u *)local_b8;
                *(ptr_u *)(*(uint64_u *)((void *)v201 - 12) + ((int64_t)v204 << 3)) = v172;
            }
            if (shadow_1 == 0) goto continue_b332;
            v213 = v201->f0xc_32;
            v214 = v201->f0x10_32;
            v215 = v213 + 1;
            v201->f0xc_32 = v215;
            if (v215 > v214) {
                v216 = sub_1402d7bd0((uint32_t)v215, (uint32_t)v214, 8);
                v201->f0x10_32 = v216;
                v217 = v201->f0x4_64;
                if ((int32_t)v216 >= 1) {
                    v218 = v216 << 3;
                    v219 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                    v220 = v218 + v219;
                    if (v220 > *(uint64_u *)&g_1424f6938) {
                        sub_140390380(&g_1424f6920, (uint32_t)(v218 + 8));
                        v219 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                        v220 = v219 + v218;
                    }
                    *(uint64_u *)&g_1424f6930 = v220;
                    v201->f0x4_64 = v219;
                    if (v217 != 0 && v213 >= 1) {
                        memcpy(v219, v217, (int64_t)(int32_t)(((int32_t)v216 <= v213 ? (uint32_t)v216 : (uint32_t)v213) << 3)) /* likely */;
                    }
                }
            }
            v172 = *(ptr_u *)local_c8;
            v197 = *(ptr_u *)local_b8;
            *(ptr_u *)(v201->f0x4_64 + ((int64_t)v213 << 3)) = v172;
        continue_b332:
            v195 = *(uint32_u *)shadow_3;
            v197 = v197 + 1;
            v221 = v200 + 1;
            *(ptr_u *)local_b8 = v197;
            v200 = v221;
            v201 = (void *)v201 + 40;
        } while (v200 < 4);
        v178 = *(ptr_u *)local_d8;
        v1 = (struct s_140a7cc30_32 *)local_e8;
    continue_b334:
        v178 = (struct s_140a7cc30_50 *)v178->f0x40_64;
        *(ptr_u *)local_d8 = v178;
    }
    v222 = (struct s_140a7cc30_54 *)shadow_0;
    v223 = v222->f0x38_f32;
    if (v223 - v222->f0x3c_f32 - 1e-5f > v172->f0x120_f32) {
        v172->f0x124_f32 = v223;
    }
    v224 = a6;
    v172->f0x120_32 = v222->f0x38_32;
    if (v224 == 0) {
        return (*(uint32_u *)v9 >> 22) & 1;
    }
    *(uint32_u *)(v172->f0x10_64 + 592) = v222->f0x38_32;
    v225 = (struct s_140a7cc30_56 *)v172->f0x18_64;
    if (v225 != NULL) {
        v225->f0x140_32 = v222->f0x38_32;
    }
    v226 = (struct s_140a7cc30_57 *)local_b0;
    if (v226 != NULL && (int32_t)v226->f0x10_32 >= 1) {
        sub_1404ab640((void *)v226 + 736, &shadow_1, (void *)v172 + 16, 0);
        v222 = (struct s_140a7cc30_54 *)shadow_0;
    }
    v227 = (struct s_140a7cc30_58 *)v172->f0x8_64;
    if (v227 == NULL) {
        return (*(uint32_u *)v9 >> 22) & 1;
    }
    if ((int32_t)v227->f0x70_32 >= 1) {
        v228 = 0;
        v229 = 0;
        do {
            v230 = *(ptr_u *)(v228 + v227->f0x68_64);
            if (v230 == NULL) goto continue_140a7e163;
            v231 = *(ptr_u *)v230;
            if (v231 != NULL) {
                v231->f0x250_32 = v222->f0x38_32;
            }
        continue_140a7e163:
            v227 = (struct s_140a7cc30_58 *)v172->f0x8_64;
            v232 = v229 + 1;
            v228 = v228 + 8;
            v229 = v232;
        } while (v229 < (int32_t)v227->f0x70_32);
    }
    if ((int32_t)v227->f0x80_32 < 1) {
        return (*(uint32_u *)v9 >> 22) & 1;
    }
    v233 = 0;
    v234 = 0;
    do {
        v235 = *(ptr_u *)(v233 + v227->f0x78_64);
        if (v235 == NULL) goto continue_140a7e19f;
        v236 = *(ptr_u *)v235;
        if (v236 != NULL) {
            v236->f0x250_32 = v222->f0x38_32;
        }
    continue_140a7e19f:
        v227 = (struct s_140a7cc30_58 *)v172->f0x8_64;
        v237 = v234 + 1;
        v233 = v233 + 8;
        v234 = v237;
    } while (v234 < (int32_t)v227->f0x80_32);
    return (*(uint32_u *)v9 >> 22) & 1;
}
