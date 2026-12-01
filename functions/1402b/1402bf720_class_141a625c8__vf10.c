/* class_141a625c8::vf10 @ 0x1402bf720
 * name: class_141a625c8::vf10 (vtable); C name class_141a625c8__vf10
 * 6155 bytes, 230 blocks, 1339 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b69e0, unwind sub_1419b6a10, unwind sub_1419b6a50
 * calls:
 *   0x1402bf80c sub_1402c4250
 *   0x1402bf938 sub_1402c4290
 *   0x1402bf957 memset (import)
 *   0x1402bfa85 sub_1402c4290
 *   0x1402bfbcd sub_1402b7bf0
 *   0x1402bfc26 sub_1402c4310
 *   0x1402bfe1d (indirect)
 *   0x1402bfe64 sub_1402c4250
 *   0x1402bfec5 memcpy (import)
 *   0x1402bff1c sub_1402c4290
 *   0x1402bff92 (indirect)
 *   0x1402bffe0 sub_1402c4250
 *   0x1402c00b5 sub_1402c4290
 *   0x1402c0147 sub_1402b7bf0
 *   0x1402c0160 sub_1402b7bf0
 *   0x1402c01f5 memset (import)
 *   0x1402c036d (indirect)
 *   0x1402c094e (indirect)
 *   0x1402c0a2f sqrtf (import)
 *   0x1402c0a92 sub_1402b3870
 *   0x1402c0adb sub_1402c4250
 *   0x1402c0b33 memcpy (import)
 *   0x1402c0b7b sub_1402c4290
 *   0x1402c0bda sub_1402c4250
 *   0x1402c0c32 memcpy (import)
 *   0x1402c0c7b sub_1402c4290
 *   0x1402c0cc1 sub_1402c4250
 *   0x1402c0d19 memcpy (import)
 *   0x1402c0d5b sub_1402c4290
 *   0x1402c0db2 sub_1402c4250
 *   0x1402c0e0a memcpy (import)
 *   0x1402c0e4b sub_1402c4290
 * structure: 111 ifs, 0 switches, 26 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * class: class_141a625c8 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141a625c8 vtable_141a625c8 [code]
 * interface:
 *   signature: f32@xmm0 class_141a625c8__vf10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a625c8::vf2 at 0x1402be806, through class_141a625c8::vf10
 */
struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_32, f0x18_64, f0x20_8, f0x2c_32, f0x4c_32, f0x50_32, f0x58_64, f0x60_8, f0x6c_32, f0xac_32, f0xb0_32, f0xb8_64, f0xc0_8, f0xcc_32, f0xd0_32, … (28 in all) */

struct s_1402bf720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[48];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[11];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_32) == 80, "");

struct s_1402bf720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_33) == 244, "");

struct s_1402b7bf0_1; /* likely: accessed elsewhere (types.h) */

struct s_1402bf720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[39];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[36];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[188];
    uint8_t f0x240_8;
    uint8_t _pad_0x241[287];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_34) == 872, "");

struct s_1402bf720_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_35) == 60, "");

struct s_1402bf720_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[35];
    uint64_t f0x40_64; /* struct s_1402bf720_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_36) == 72, "");

struct s_1402bf720_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_37) == 64, "");

struct s_1402bf720_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64; /* struct s_1402b7bf0_1 * */
    uint64_t f0x30_64; /* struct s_1402b7bf0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_38) == 56, "");

struct s_1402bf720_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[48];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[64];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_39) == 248, "");

struct s_1402bf720_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[48];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[64];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_40) == 248, "");

struct s_1402bf720_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_41) == 36, "");

struct s_1402bf720_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_42) == 24, "");

struct s_1402bf720_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_43) == 44, "");

struct s_1402bf720_44 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t _pad_0x18[36];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* struct s_1402bf720_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_44) == 96, "");

struct s_1402bf720_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[4];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[4];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_45) == 388, "");

struct s_1402bf720_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1402bf720_47 * */
    uint64_t f0x30_64; /* struct s_1402bf720_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_46) == 56, "");

struct s_1402bf720_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[564];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_47) == 924, "");

struct s_1402bf720_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[564];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_48) == 924, "");

struct s_1402bf720_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[4];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[4];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_49) == 388, "");

struct s_1402bf720_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[391];
    union { uint32_t f0x290_32; float f0x290_f32; };
    union { uint32_t f0x294_32; float f0x294_f32; };
    union { uint32_t f0x298_32; float f0x298_f32; };
    uint8_t _pad_0x29c[40];
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    uint8_t _pad_0x2c8[4];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    uint8_t _pad_0x2d0[144];
    union { uint32_t f0x360_32; float f0x360_f32; };
    uint32_t f0x364_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf720_50) == 872, "");

// 0x1402bf720 class_141a625c8__vf10 (6155 bytes)
// likely: the result (heuristic)
float class_141a625c8__vf10(struct class_141a625c8 *this, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    void *v1, *v11, *v14, *v47, *v49, *v60, *v61, *v62, *v64, *v66, *v81, *v88, *v113, *v117, *v120, *v155,
        *v170, *v175, *v183, *v188, *v196, *v201, *v208, *v213;
    struct s_1402bf720_32 *v2;
    int64_t v3, v5, v43, v48, v69, v82, v154, v156, v178, v191, v204, v216, v221, v223, v225;
    bool v4, v19;
    int32_t v6, v7, v8, v10, v18, v67, v73, v74, v78, v79, v80, v85, v93, v99, v105, v106, v109, v110,
        v116, v118, v125, v151, v158, v167, v168, v172, v176, v177, v182, v185, v189, v190, v195, v198,
        v202, v203, v207, v210, v214, v215, v219;
    uint64_t v9, v13, v15, v17, v20, v22, v23, v24, v26, v27, v45, v50, v53, v63, v65, v71, v75, v76,
        v77, v83, v84, v86, v87, v91, v92, v94, v95, v96, v97, v98, v100, v101, v153, v173, v174, v179,
        v180, v186, v187, v192, v193, v199, v200, v205, v206, v211, v212, v217, v218;
    uint32_t v12, v16, v21, v25, v44, v46, v68, v72, v111, v112, v114, v115, v152, v169, v171, v181, v184,
        v194, v197, v209, v220, v222, v224;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v147, v148, v149,
        v150;
    struct s_1402bf720_34 *v51;
    float v52, v54, v55, v56, v57, v58, v59, v126, v127, v129, v130, v131, v132, v133, v135, v136, v137,
        v138, v139, v140, v141, v143, v144, v145, v146, v159, v160, v161, v162, v163, v164, v165, v166;
    struct s_1402bf720_35 *v70;
    struct s_1402bf720_36 *v89;
    struct s_1402bf720_37 *v90;
    struct s_1402bf720_38 *v102, *v121;
    struct s_1402b7bf0_1 *v103;
    struct s_1402b7bf0_1 *v104;
    struct s_1402bf720_39 *v107;
    struct s_1402bf720_40 *v108;
    struct s_1402bf720_43 *v119;
    struct s_1402bf720_45 *v122;
    struct s_1402bf720_46 *v123;
    struct s_1402bf720_44 *v124;
    struct s_1402bf720_47 *v128;
    struct s_1402bf720_48 *v134;
    struct s_1402bf720_49 *v142;
    struct s_1402bf720_50 *v157;
    uint8_t local_328[8];
    uint32_t local_320;
    uint32_t local_31c;
    uint32_t local_318;
    uint8_t local_310[8];
    uint8_t local_308[8];
    uint8_t local_300[8];
    uint64_t local_2f8;
    uint8_t local_2e8[8];
    uint32_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint8_t local_2a8[16];
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint32_t local_278;
    uint32_t local_274;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint32_t local_220;
    uint32_t local_21c;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_10c;

    local_288 = a4;
    local_2d8 = (uint64_t)a2;
    local_2d0 = (uint64_t)this;
    v1 = (void *)a6;
    *(ptr_u *)local_310 = v1;
    v2 = (struct s_1402bf720_32 *)a8;
    local_2f8 = (uint64_t)v2;
    this->f0x12c_32 = 0xffffffff;
    this->f0x128_32 = 0;
    v3 = (int32_t)a3;
    local_2c0 = v3;
    v4 = (int32_t)a3 < 1;
    if (!v4) {
        v5 = 0;
        do {
            *(uint32_u *)(*(uint64_u *)(a2 + (v5 << 3)) + 240) = 0xffffffff;
            v5 = v5 + 1;
        } while (v5 < v3);
        v1 = *(ptr_u *)local_310;
    }
    v6 = a3 + 1;
    v7 = this->f0x10_32;
    if (v7 >= v6) {
        v8 = v7;
    } else {
        if (v6 == 0) {
            v9 = 0;
        } else {
            v9 = sub_1402c4250((int64_t)v6 << 8, 16) /* likely */;
        }
        *(uint32_u *)local_328 = 0;
        v10 = this->f0xc_32;
        if (v10 >= 1) {
            v11 = (void *)(v9 + 32);
            v12 = 0;
            v13 = v10;
            do {
                v14 = v11 - 32;
                *(ptr_u *)local_2e8 = v14;
                if ((uint64_t)v11 != 32) {
                    v15 = this->f0x18_64 + (0xffffffffffffffe0 - v9) + (uint64_t)v11;
                    *(uint128_u *)v14 = *(uint128_u *)v15;
                    *(uint128_u *)(v11 - 16) = *(uint128_u *)(v15 + 16);
                    *(uint128_u *)v11 = *(uint128_u *)(v15 + 32);
                    *(uint128_u *)(v11 + 16) = *(uint128_u *)(v15 + 48);
                    *(uint128_u *)(v11 + 32) = *(uint128_u *)(v15 + 64);
                    *(uint128_u *)(v11 + 48) = *(uint128_u *)(v15 + 80);
                    *(uint128_u *)(v11 + 64) = *(uint128_u *)(v15 + 96);
                    *(uint128_u *)(v11 + 80) = *(uint128_u *)(v15 + 112);
                    *(uint128_u *)(v11 + 96) = *(uint128_u *)(v15 + 128);
                    *(uint128_u *)(v11 + 112) = *(uint128_u *)(v15 + 144);
                    *(uint128_u *)(v11 + 128) = *(uint128_u *)(v15 + 160);
                    *(uint128_u *)(v11 + 144) = *(uint128_u *)(v15 + 176);
                    *(uint128_u *)(v11 + 160) = *(uint128_u *)(v15 + 192);
                    *(uint128_u *)(v11 + 176) = *(uint128_u *)(v15 + 208);
                    *(uint128_u *)(v11 + 192) = *(uint128_u *)(v15 + 224);
                    *(uint64_u *)(v11 + 208) = *(uint64_u *)(v15 + 240);
                }
                v16 = v12 + 1;
                *(uint32_u *)local_328 = v16;
                v11 = v11 + 256;
                v12 = v16;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        v17 = this->f0x18_64;
        if (v17 != 0 && this->f0x20_8 != 0) {
            sub_1402c4290(v17);
        }
        this->f0x20_8 = 1;
        this->f0x18_64 = v9;
        this->f0x10_32 = v6;
        v8 = v6;
    }
    memset(&local_218, 0, 256) /* likely */;
    v18 = this->f0xc_32;
    if (v18 <= 0) {
        v19 = v18 > -1;
        if (!v19 && v8 <= -1) {
            *(uint32_u *)local_328 = 0;
            if (v18 >= 1) {
                v20 = 32;
                v21 = 0;
                v22 = v18;
                do {
                    v23 = v20 - 32;
                    *(uint64_u *)local_2e8 = v23;
                    if (v20 != 32) {
                        v24 = this->f0x18_64 + v23;
                        *(uint128_u *)v23 = *(uint128_u *)v24;
                        *(uint128_u *)(v20 - 16) = *(uint128_u *)(v24 + 16);
                        *(uint128_u *)v20 = *(uint128_u *)(v24 + 32);
                        *(uint128_u *)(v20 + 16) = *(uint128_u *)(v24 + 48);
                        *(uint128_u *)(v20 + 32) = *(uint128_u *)(v24 + 64);
                        *(uint128_u *)(v20 + 48) = *(uint128_u *)(v24 + 80);
                        *(uint128_u *)(v20 + 64) = *(uint128_u *)(v24 + 96);
                        *(uint128_u *)(v20 + 80) = *(uint128_u *)(v24 + 112);
                        *(uint128_u *)(v20 + 96) = *(uint128_u *)(v24 + 128);
                        *(uint128_u *)(v20 + 112) = *(uint128_u *)(v24 + 144);
                        *(uint128_u *)(v20 + 128) = *(uint128_u *)(v24 + 160);
                        *(uint128_u *)(v20 + 144) = *(uint128_u *)(v24 + 176);
                        *(uint128_u *)(v20 + 160) = *(uint128_u *)(v24 + 192);
                        *(uint128_u *)(v20 + 176) = *(uint128_u *)(v24 + 208);
                        *(uint128_u *)(v20 + 192) = *(uint128_u *)(v24 + 224);
                        *(uint64_u *)(v20 + 208) = *(uint64_u *)(v24 + 240);
                    }
                    v25 = v21 + 1;
                    *(uint32_u *)local_328 = v25;
                    v20 = v20 + 256;
                    v21 = v25;
                    v22 = v22 - 1;
                } while (v22 != 0);
            }
            v26 = this->f0x18_64;
            if (v26 != 0 && this->f0x20_8 != 0) {
                sub_1402c4290(v26);
            }
            this->f0x20_8 = 1;
            this->f0x18_64 = 0;
            this->f0x10_32 = 0;
        }
        *(uint32_u *)local_328 = v18;
        if (!v19) {
            v27 = local_128;
            v28 = local_138;
            v29 = local_148;
            v30 = local_158;
            v31 = *(uint128_u *)local_168;
            v32 = local_178;
            v33 = *(uint128_u *)local_188;
            v34 = local_198;
            v35 = local_1a8;
            v36 = local_1b8;
            v37 = local_1c8;
            v38 = local_1d8;
            v39 = local_1e8;
            v40 = local_1f8;
            v41 = local_208;
            v42 = local_218;
            v43 = (int64_t)v18 << 8;
            v44 = v18;
            do {
                v45 = this->f0x18_64 + v43;
                *(uint64_u *)local_2e8 = v45;
                if (v45 != 0) {
                    *(uint128_u *)v45 = v42;
                    *(uint128_u *)(v45 + 16) = v41;
                    *(uint128_u *)(v45 + 32) = v40;
                    *(uint128_u *)(v45 + 48) = v39;
                    *(uint128_u *)(v45 + 64) = v38;
                    *(uint128_u *)(v45 + 80) = v37;
                    *(uint128_u *)(v45 + 96) = v36;
                    *(uint128_u *)(v45 + 112) = v35;
                    *(uint128_u *)(v45 + 128) = v34;
                    *(uint128_u *)(v45 + 144) = v33;
                    *(uint128_u *)(v45 + 160) = v32;
                    *(uint128_u *)(v45 + 176) = v31;
                    *(uint128_u *)(v45 + 192) = v30;
                    *(uint128_u *)(v45 + 208) = v29;
                    *(uint128_u *)(v45 + 224) = v28;
                    *(uint64_u *)(v45 + 240) = v27;
                }
                v46 = v44 + 1;
                *(uint32_u *)local_328 = v46;
                v43 = v43 + 256;
                v44 = v46;
            } while (v43 < 0);
        }
    }
    this->f0xc_32 = 0;
    if (!v4) {
        v47 = (void *)local_2d8;
        v48 = 0;
        do {
            v49 = v47 + (v48 << 3);
            v50 = sub_1402b7bf0(this, *(uint64_u *)v49, v2->f0xc_32);
            v51 = *(ptr_u *)v49;
            if (v51 == NULL) goto continue_b45;
            if ((v51->f0x108_8 & 2) == 0) goto continue_b45;
            v52 = v51->f0x180_f32;
            if (!f32_unordered(v52, 0.0f) && !f32_lessgreater(v52, 0.0f)) goto continue_b45;
            v53 = ((int64_t)(int32_t)v50 << 8) + this->f0x18_64;
            if ((v51->f0x240_8 & 2) != 0) {
                sub_1402c4310(v51, local_2e8, v2->f0x4c_32);
                v54 = v2->f0xc_f32;
                v55 = *(float_u *)local_2e8;
                v56 = *(float_u *)&local_2e8[4];
                v57 = as_f32(local_2e0);
                v58 = (v55 * v51->f0x134_f32 + v56 * v51->f0x144_f32 + v57 * v51->f0x154_f32) * v54;
                v59 = (v55 * v51->f0x138_f32 + v56 * v51->f0x148_f32 + v57 * v51->f0x158_f32) * v54;
                v60 = (void *)(v53 + 224);
                *(float_u *)v60 = *(float_u *)v60 - (v56 * v51->f0x140_f32 + v55 * v51->f0x130_f32 + v57 * v51->f0x150_f32) * v54;
                v61 = (void *)(v53 + 228);
                *(float_u *)v61 = *(float_u *)v61 - v58;
                v62 = (void *)(v53 + 232);
                *(float_u *)v62 = *(float_u *)v62 - v59;
            }
            local_218 = 0;
            local_208 = 0;
            local_1d8 = 0;
            local_1c8 = 0;
            local_1b8 = 0;
            local_1a8 = 0;
            *(uint64_u *)local_188 = 0;
            *(uint8_t *)&local_188[8] = 0;
            *(uint32_u *)&local_188[12] = 0;
            local_178 = 0;
            *(uint64_u *)local_168 = 0;
            *(uint32_u *)&local_168[8] = 0;
            local_114 = 0x3f800000;
            local_110 = 0x3f800000;
            local_10c = 0;
            v63 = (uint64_t)&local_218;
            v64 = (void *)v51 + 592;
            v65 = 2;
            do {
                *(uint128_u *)v64 = *(uint128_u *)v63;
                *(uint128_u *)(v64 + 16) = *(uint128_u *)(v63 + 16);
                *(uint128_u *)(v64 + 32) = *(uint128_u *)(v63 + 32);
                *(uint128_u *)(v64 + 48) = *(uint128_u *)(v63 + 48);
                *(uint128_u *)(v64 + 64) = *(uint128_u *)(v63 + 64);
                *(uint128_u *)(v64 + 80) = *(uint128_u *)(v63 + 80);
                *(uint128_u *)(v64 + 96) = *(uint128_u *)(v63 + 96);
                v66 = v64 + 128;
                *(uint128_u *)(v64 + 112) = *(uint128_u *)(v63 + 112);
                v63 = v63 + 128;
                v64 = v66;
                v65 = v65 - 1;
            } while (v65 != 0);
            *(uint128_u *)v66 = *(uint128_u *)v63;
            v51->f0x360_64 = 0;
        continue_b45:
            v48 = v48 + 1;
        } while (v48 < (int64_t)local_2c0);
        v1 = *(ptr_u *)local_310;
    }
    v67 = a7;
    if (v67 < 1) {
        v68 = v67;
    } else {
        v69 = 0;
        do {
            v70 = *(ptr_u *)(v1 + (v69 << 3));
            VCALL(v70, 1)(v70) /* likely */;
            v70->f0x38_32 = 0;
            v69 = v69 + 1;
        } while (v69 < v67);
        v68 = a7;
    }
    if ((int32_t)v68 > (int32_t)this->f0x10c_32) {
        if ((int32_t)this->f0x110_32 < (int32_t)v68) {
            if (v68 == 0) {
                v71 = 0;
            } else {
                v71 = sub_1402c4250((int64_t)(int32_t)v68 << 3, 16) /* likely */;
            }
            *(uint64_u *)local_328 = v71;
            v72 = this->f0x10c_32;
            local_320 = v72;
            if ((int32_t)v72 < 1) {
                v73 = 0;
                v74 = v72;
            } else if (v72 < 2) {
                v73 = 0;
                v74 = v72;
            } else {
                v75 = this->f0x118_64;
                v76 = (int64_t)(int32_t)(v72 - 1) << 3;
                v77 = v71 + v76;
                if (v71 > v75 + v76 || v77 < v75) {
                    if (v71 > (uint64_t)&this->f0x118_64 || v77 < (uint64_t)&this->f0x118_64) {
                        memcpy(v71, v75, (int64_t)(int32_t)v72 << 3) /* likely */;
                        v78 = local_320;
                        v79 = 0;
                        do {
                            v80 = v79 + 1;
                            v79 = v80;
                        } while (v79 < v78);
                        v73 = v80;
                        v74 = v78;
                    } else {
                        v73 = 0;
                        v74 = v72;
                    }
                } else {
                    v73 = 0;
                    v74 = v72;
                }
            }
            v81 = *(ptr_u *)local_328;
            if (v73 < v74) {
                v82 = v73;
                do {
                    v83 = v82 << 3;
                    *(uint64_u *)(v81 + v83) = *(uint64_u *)(this->f0x118_64 + v83);
                    v82 = v82 + 1;
                } while (v82 < v74);
            }
            v84 = this->f0x118_64;
            if (v84 != 0 && this->f0x120_8 != 0) {
                sub_1402c4290(v84);
            }
            this->f0x120_8 = 1;
            this->f0x118_64 = (uint64_t)v81;
            this->f0x110_32 = v68;
        }
    }
    this->f0x10c_32 = v68;
    if ((int32_t)v68 < 1) {
        v85 = 0;
    } else {
        v86 = a7;
        *(uint64_u *)local_328 = v86;
        v87 = 0;
        v85 = 0;
        do {
            v88 = (void *)(this->f0x118_64 + v87);
            v89 = *(ptr_u *)(v1 + v87);
            v90 = (struct s_1402bf720_37 *)v89->f0x40_64;
            if (v90 != NULL) {
                v90->f0x0_64 = 0;
                v90->f0x8_64 = 0;
                v90->f0x10_64 = 0;
                v90->f0x18_64 = 0;
                v90->f0x20_64 = 0;
                v90->f0x28_64 = 0;
                v90->f0x30_64 = 0;
                v90->f0x38_64 = 0;
            }
            if (v89->f0x1c_8 == 0) {
                *(uint64_u *)v88 = 0;
                v91 = v86;
            } else {
                VCALL(v89, 3)(v89, v88) /* likely */;
                v91 = *(uint64_u *)local_328;
            }
            v85 = v85 + *(uint32_u *)v88;
            v86 = v91 - 1;
            *(uint64_u *)local_328 = v86;
            v87 = v87 + 8;
        } while (v91 != 1);
        v68 = a7;
    }
    if (v85 > (int32_t)this->f0x4c_32) {
        if ((int32_t)this->f0x50_32 < v85) {
            if (v85 == 0) {
                v92 = 0;
            } else {
                v92 = sub_1402c4250((int64_t)v85 * 208, 16) /* likely */;
            }
            v93 = this->f0x4c_32;
            if (v93 >= 1) {
                v94 = v92;
                v95 = v93;
                do {
                    if (v94 != 0) {
                        v96 = this->f0x58_64 - v92 + v94;
                        *(uint128_u *)v94 = *(uint128_u *)v96;
                        *(uint128_u *)(v94 + 16) = *(uint128_u *)(v96 + 16);
                        *(uint128_u *)(v94 + 32) = *(uint128_u *)(v96 + 32);
                        *(uint128_u *)(v94 + 48) = *(uint128_u *)(v96 + 48);
                        *(uint128_u *)(v94 + 64) = *(uint128_u *)(v96 + 64);
                        *(uint128_u *)(v94 + 80) = *(uint128_u *)(v96 + 80);
                        *(uint128_u *)(v94 + 96) = *(uint128_u *)(v96 + 96);
                        *(uint128_u *)(v94 + 112) = *(uint128_u *)(v96 + 112);
                        *(uint128_u *)(v94 + 128) = *(uint128_u *)(v96 + 128);
                        *(uint128_u *)(v94 + 144) = *(uint128_u *)(v96 + 144);
                        *(uint128_u *)(v94 + 160) = *(uint128_u *)(v96 + 160);
                        *(uint128_u *)(v94 + 176) = *(uint128_u *)(v96 + 176);
                        *(uint128_u *)(v94 + 192) = *(uint128_u *)(v96 + 192);
                    }
                    v94 = v94 + 208;
                    v95 = v95 - 1;
                } while (v95 != 0);
            }
            v97 = this->f0x58_64;
            if (v97 != 0 && this->f0x60_8 != 0) {
                sub_1402c4290(v97);
            }
            this->f0x60_8 = 1;
            this->f0x58_64 = v92;
            this->f0x50_32 = v85;
        }
    }
    this->f0x4c_32 = v85;
    local_320 = 0;
    if ((int32_t)v68 >= 1) {
        v98 = -(uint64_t)v1;
        *(uint64_u *)local_2e8 = v98;
        local_2c8 = v68;
        v99 = 0;
        do {
            v100 = v98 + (uint64_t)v1 + this->f0x118_64;
            *(uint64_u *)local_300 = v100;
            if (*(uint32_u *)v100 == 0) goto continue_b125;
            v101 = (int64_t)v99 * 208 + this->f0x58_64;
            v102 = *(ptr_u *)v1;
            *(ptr_u *)local_308 = v102;
            v103 = (struct s_1402b7bf0_1 *)v102->f0x28_64;
            local_298 = (uint64_t)v103;
            v104 = (struct s_1402b7bf0_1 *)v102->f0x30_64;
            local_290 = (uint64_t)v104;
            v105 = (uint32_t)sub_1402b7bf0(this, v103, v2->f0xc_32);
            *(uint32_u *)local_328 = v105;
            v106 = (uint32_t)sub_1402b7bf0(this, v104, v2->f0xc_32);
            local_318 = v106;
            v107 = (struct s_1402bf720_39 *)(((int64_t)v105 << 8) + this->f0x18_64);
            local_2b8 = (uint64_t)v107;
            v108 = (struct s_1402bf720_40 *)(((int64_t)v106 << 8) + this->f0x18_64);
            *(ptr_u *)local_2a8 = v108;
            v109 = *(uint32_u *)(*(uint64_u *)local_308 + 32);
            local_31c = v109;
            if (v109 > 0) {
                v110 = v109;
            } else {
                v111 = *(uint32_u *)(local_2f8 + 20);
                local_31c = v111;
                v110 = v111;
            }
            if (v110 > (int32_t)this->f0x128_32) {
                this->f0x128_32 = v110;
            }
            if (*(int32_u *)v100 >= 1) {
                v112 = local_31c;
                v113 = *(ptr_u *)local_300;
                v114 = *(uint32_u *)local_328;
                v115 = local_318;
                v116 = 0;
                v117 = (void *)(v101 + 148);
                do {
                    memset((int64_t)v116 * 208 + v101, 0, 208) /* likely */;
                    *(uint32_u *)(v117 - 4) = 0xff7fffff;
                    *(uint32_u *)v117 = 0x7f7fffff;
                    *(uint128_u *)(v117 - 36) = 0;
                    *(uint128_u *)(v117 - 52) = 0;
                    *(uint32_u *)(v117 + 28) = v114;
                    *(uint32_u *)(v117 + 32) = v115;
                    *(uint32_u *)(v117 + 20) = v112;
                    v118 = v116 + 1;
                    v116 = v118;
                    v117 = v117 + 208;
                } while (v116 < *(int32_u *)v113);
                v107 = (struct s_1402bf720_39 *)local_2b8;
                v108 = *(ptr_u *)local_2a8;
                v100 = *(uint64_u *)local_300;
                this = (struct class_141a625c8 *)local_2d0;
            }
            v107->f0x40_64 = 0;
            v107->f0x48_64 = 0;
            v107->f0x50_64 = 0;
            v107->f0x58_64 = 0;
            v107->f0x90_64 = 0;
            v107->f0x98_64 = 0;
            v107->f0xa0_64 = 0;
            v107->f0xa8_64 = 0;
            v108->f0x40_64 = 0;
            v108->f0x48_64 = 0;
            v108->f0x50_64 = 0;
            v108->f0x58_64 = 0;
            v108->f0x90_64 = 0;
            v108->f0x98_64 = 0;
            v108->f0xa0_64 = 0;
            v108->f0xa8_64 = 0;
            v119 = (struct s_1402bf720_43 *)local_2f8;
            local_278 = as_u32(1.0f / v119->f0xc_f32);
            local_274 = v119->f0x20_32;
            local_270 = v101 + 16;
            local_268 = v101;
            local_260 = v101 + 48;
            local_258 = v101 + 32;
            local_250 = 52;
            local_248 = v101 + 136;
            v120 = (void *)(v101 + 140);
            *(uint32_u *)v120 = v119->f0x28_32;
            local_21c = v119->f0x4_32;
            local_240 = (uint64_t)v120;
            local_238 = v101 + 144;
            local_230 = v101 + 148;
            local_220 = v119->f0x14_32;
            v1 = *(ptr_u *)local_310;
            v121 = *(ptr_u *)v1;
            VCALL(v121, 4)(v121, &local_278) /* likely */;
            if (*(int32_u *)v100 >= 1) {
                *(uint128_u *)local_2a8 = 0;
                v122 = (struct s_1402bf720_45 *)local_298;
                v123 = *(ptr_u *)local_308;
                v124 = (struct s_1402bf720_44 *)(v101 + 72);
                v125 = 0;
                do {
                    v126 = *(float_u *)(*(uint64_u *)v1 + 24);
                    if (v124->f0x4c_f32 >= v126) {
                        v124->f0x4c_f32 = v126;
                    }
                    v127 = as_f32(*(uint32_u *)(*(uint64_u *)v1 + 24) ^ 0x80000000);
                    if (v127 >= v124->f0x48_f32) {
                        v124->f0x48_f32 = v127;
                    }
                    v124->f0x58_64 = (uint64_t)v123;
                    v128 = (struct s_1402bf720_47 *)v123->f0x28_64;
                    v129 = *(float_u *)((void *)v124 - 72);
                    v130 = *(float_u *)((void *)v124 - 68);
                    v131 = *(float_u *)((void *)v124 - 64);
                    v132 = (v130 * v128->f0x144_f32 + v129 * v128->f0x140_f32 + v131 * v128->f0x148_f32) * v128->f0x394_f32;
                    v133 = (v130 * v128->f0x154_f32 + v129 * v128->f0x150_f32 + v131 * v128->f0x158_f32) * v128->f0x398_f32;
                    *(float_u *)((void *)v124 - 8) = (v130 * v128->f0x134_f32 + v129 * v128->f0x130_f32 + v131 * v128->f0x138_f32) * v128->f0x390_f32;
                    *(float_u *)((void *)v124 - 4) = v132;
                    v124->f0x0_f32 = v133;
                    v124->f0x4_32 = 0;
                    v134 = (struct s_1402bf720_48 *)v123->f0x30_64;
                    v135 = *(float_u *)((void *)v124 - 36);
                    v136 = *(float_u *)((void *)v124 - 40);
                    v137 = *(float_u *)((void *)v124 - 32);
                    v138 = (v135 * v134->f0x144_f32 + v136 * v134->f0x140_f32 + v137 * v134->f0x148_f32) * v134->f0x394_f32;
                    v139 = (v135 * v134->f0x154_f32 + v136 * v134->f0x150_f32 + v137 * v134->f0x158_f32) * v134->f0x398_f32;
                    v124->f0x8_f32 = (v135 * v134->f0x134_f32 + v136 * v134->f0x130_f32 + v137 * v134->f0x138_f32) * v134->f0x390_f32;
                    v124->f0xc_f32 = v138;
                    v124->f0x10_f32 = v139;
                    v124->f0x14_32 = 0;
                    v140 = v122->f0x180_f32;
                    v141 = *(float_u *)((void *)v124 - 56);
                    *(float_u *)local_310 = v141;
                    local_31c = *(uint32_u *)((void *)v124 - 52);
                    *(uint32_u *)local_308 = *(uint32_u *)((void *)v124 - 48);
                    v142 = (struct s_1402bf720_49 *)local_290;
                    v143 = v142->f0x180_f32;
                    local_318 = *(uint32_u *)((void *)v124 - 24);
                    *(uint32_u *)local_300 = *(uint32_u *)((void *)v124 - 20);
                    *(uint32_u *)local_328 = *(uint32_u *)((void *)v124 - 16);
                    v144 = as_f32(local_318);
                    v145 = (v130 * v122->f0x144_f32 + v129 * v122->f0x140_f32 + v131 * v122->f0x148_f32) * v130 + (v129 * v122->f0x130_f32 + v130 * v122->f0x134_f32 + v131 * v122->f0x138_f32) * v129 + (v129 * v122->f0x150_f32 + v130 * v122->f0x154_f32 + v131 * v122->f0x158_f32) * v131 + (v141 * v140 * v141 + v140 * as_f32(local_31c) * as_f32(local_31c) + v140 * *(float_u *)local_308 * *(float_u *)local_308) + (v143 * *(float_u *)local_300 * *(float_u *)local_300 + v144 * v143 * v144 + v143 * *(float_u *)local_328 * *(float_u *)local_328) + ((v136 * v142->f0x130_f32 + v135 * v142->f0x134_f32 + v137 * v142->f0x138_f32) * v136 + (v136 * v142->f0x140_f32 + v135 * v142->f0x144_f32 + v137 * v142->f0x148_f32) * v135 + (v136 * v142->f0x150_f32 + v135 * v142->f0x154_f32 + v137 * v142->f0x158_f32) * v137);
                    if (!(as_f32(as_u32(v145) & 0x7fffffff) > 1.1920929e-7f)) {
                        v146 = 0.0f;
                    } else {
                        v146 = 1.0f / v145;
                    }
                    v124->f0x3c_f32 = v146;
                    if (v107->f0xf0_64 == 0) {
                        v147 = 0;
                        v148 = 0;
                    } else {
                        v147 = *(uint128_u *)((void *)v107 + 208);
                        v148 = *(uint128_u *)((void *)v107 + 224);
                    }
                    if (v108->f0xf0_64 == 0) {
                        v149 = 0;
                        v150 = 0;
                    } else {
                        v149 = *(uint128_u *)((void *)v108 + 224);
                        v150 = *(uint128_u *)((void *)v108 + 208);
                    }
                    v124->f0x40_f32 = (0.0f - ((as_f32((uint32_t)v_shuffle32x4(v147, v147, 1, 1, 5, 5)) + v122->f0x164_f32) * as_f32(local_31c) + (as_f32((uint32_t)v147) + v122->f0x160_f32) * *(float_u *)local_310 + (as_f32((uint32_t)v_shuffle32x4(v147, v147, 2, 2, 6, 6)) + v122->f0x168_f32) * *(float_u *)local_308 + ((as_f32((uint32_t)v148) + v122->f0x170_f32) * v129 + (as_f32((uint32_t)v_shuffle32x4(v148, v148, 1, 1, 5, 5)) + v122->f0x174_f32) * v130 + (as_f32((uint32_t)v_shuffle32x4(v148, v148, 2, 2, 6, 6)) + v122->f0x178_f32) * v131) + ((as_f32((uint32_t)v_shuffle32x4(v149, v149, 1, 1, 5, 5)) + v142->f0x174_f32) * v135 + (as_f32((uint32_t)v149) + v142->f0x170_f32) * v136 + (as_f32((uint32_t)v_shuffle32x4(v149, v149, 2, 2, 6, 6)) + v142->f0x178_f32) * v137 + ((as_f32((uint32_t)v_shuffle32x4(v150, v150, 1, 1, 5, 5)) + v142->f0x164_f32) * *(float_u *)local_300 + (as_f32((uint32_t)v150) + v142->f0x160_f32) * as_f32(local_318) + (as_f32((uint32_t)v_shuffle32x4(v150, v150, 2, 2, 6, 6)) + v142->f0x168_f32) * *(float_u *)local_328))) * as_f32(local_21c)) * v146 + v146 * v124->f0x40_f32;
                    *(uint128_u *)((void *)v124 + 40) = *(uint128_u *)local_2a8;
                    v151 = v125 + 1;
                    v124 = (void *)v124 + 208;
                    v125 = v151;
                } while (v125 < *(int32_u *)v100);
                this = (struct class_141a625c8 *)local_2d0;
            }
            v2 = (struct s_1402bf720_32 *)local_2f8;
        continue_b125:
            v98 = *(uint64_u *)local_2e8;
            v152 = local_320 + *(uint32_u *)(v1 + v98 + this->f0x118_64);
            local_320 = v152;
            v1 = v1 + 8;
            *(ptr_u *)local_310 = v1;
            v153 = local_2c8;
            local_2c8 = v153 - 1;
            v99 = v152;
        } while (v153 != 1);
    }
    this->vt->vf6(this, local_288, a5, v2) /* likely */;
    v154 = local_2c0;
    if (v154 >= 1) {
        v155 = (void *)local_2d8;
        v156 = 0;
        do {
            v157 = *(ptr_u *)(v155 + (v156 << 3));
            if (v157 == NULL || (v157->f0x108_8 & 2) == 0) goto continue_b137;
            v158 = v157->f0x364_32;
            if (v158 < 1) goto continue_b137;
            if (v158 >= 2) {
                v159 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v158));
                v157->f0x364_32 = 1;
                v157->f0x2c4_f32 = v159 * v157->f0x2c4_f32;
                v157->f0x2cc_f32 = v159 * v157->f0x2cc_f32;
                v160 = v157->f0x294_f32;
                v161 = v157->f0x290_f32;
                v162 = v157->f0x298_f32;
                v163 = v162 * v162;
                v164 = v161 * v161 + v160 * v160 + v163;
                if (0.0f > v164) {
                    v165 = as_f32((uint32_t)sqrtf(v164, v163) /* likely */);
                } else {
                    v165 = f32_sqrt(v164);
                }
                v166 = 1.0f / v165;
                v157->f0x290_f32 = v166 * v161;
                v157->f0x294_f32 = v166 * v160;
                v157->f0x298_f32 = v166 * v162;
                v157->f0x360_f32 = v159 * v157->f0x360_f32;
            }
            sub_1402b3870(this, v157, (void *)v157 + 592, v157->f0x360_32, v2);
        continue_b137:
            v156 = v156 + 1;
        } while (v156 < v154);
    }
    v167 = this->f0x4c_32;
    *(uint32_u *)local_328 = v167;
    v168 = this->f0x2c_32;
    *(uint32_u *)local_310 = this->f0x6c_32;
    if (v167 <= (int32_t)this->f0xcc_32) {
        v169 = v167;
    } else if ((int32_t)this->f0xd0_32 >= v167) {
        v169 = v167;
    } else {
        if (v167 == 0) {
            v170 = NULL;
        } else {
            v170 = (void *)sub_1402c4250((int64_t)v167 << 2, 16) /* likely */;
        }
        v171 = this->f0xcc_32;
        if ((int32_t)v171 < 1 || v171 < 4) {
            v172 = 0;
        } else {
            v173 = this->f0xd8_64;
            v174 = (int64_t)(int32_t)(v171 - 1) << 2;
            v175 = v170 + v174;
            if (((uint64_t)v170 > v173 + v174 || (uint64_t)v175 < v173) && ((uint64_t)v170 > (uint64_t)&this->f0xd8_64 || (uint64_t)v175 < (uint64_t)&this->f0xd8_64)) {
                memcpy(v170, v173, (int64_t)(int32_t)v171 << 2, v175) /* likely */;
                v176 = 0;
                do {
                    v177 = v176 + 1;
                    v176 = v177;
                } while (v176 < (int32_t)v171);
                v172 = v177;
            } else {
                v172 = 0;
            }
        }
        if (v172 < (int32_t)v171) {
            v178 = v172;
            do {
                v179 = v178 << 2;
                *(uint32_u *)(v170 + v179) = *(uint32_u *)(this->f0xd8_64 + v179);
                v178 = v178 + 1;
            } while (v178 < (int32_t)v171);
        }
        v180 = this->f0xd8_64;
        if (v180 != 0 && this->f0xe0_8 != 0) {
            sub_1402c4290(v180);
        }
        this->f0xe0_8 = 1;
        this->f0xd8_64 = (uint64_t)v170;
        v181 = *(uint32_u *)local_328;
        this->f0xd0_32 = v181;
        v169 = v181;
    }
    this->f0xcc_32 = v169;
    v182 = this->f0xac_32;
    if ((v2->f0x40_8 & 0x10) == 0) {
        if (v168 > v182) {
            if ((int32_t)this->f0xb0_32 < v168) {
                if (v168 == 0) {
                    v183 = NULL;
                } else {
                    v183 = (void *)sub_1402c4250((int64_t)v168 << 2, 16) /* likely */;
                }
                v184 = this->f0xac_32;
                if ((int32_t)v184 < 1 || v184 < 4) {
                    v185 = 0;
                } else {
                    v186 = this->f0xb8_64;
                    v187 = (int64_t)(int32_t)(v184 - 1) << 2;
                    v188 = v183 + v187;
                    if (((uint64_t)v183 > v186 + v187 || (uint64_t)v188 < v186) && ((uint64_t)v183 > (uint64_t)&this->f0xb8_64 || (uint64_t)v188 < (uint64_t)&this->f0xb8_64)) {
                        memcpy(v183, v186, (int64_t)(int32_t)v184 << 2, v188) /* likely */;
                        v189 = 0;
                        do {
                            v190 = v189 + 1;
                            v189 = v190;
                        } while (v189 < (int32_t)v184);
                        v185 = v190;
                    } else {
                        v185 = 0;
                    }
                }
                if (v185 < (int32_t)v184) {
                    v191 = v185;
                    do {
                        v192 = v191 << 2;
                        *(uint32_u *)(v183 + v192) = *(uint32_u *)(this->f0xb8_64 + v192);
                        v191 = v191 + 1;
                    } while (v191 < (int32_t)v184);
                }
                v193 = this->f0xb8_64;
                if (v193 != 0 && this->f0xc0_8 != 0) {
                    sub_1402c4290(v193);
                }
                this->f0xc0_8 = 1;
                this->f0xb8_64 = (uint64_t)v183;
                this->f0xb0_32 = v168;
            }
        }
        v194 = v168;
    } else {
        v195 = v168 << 1;
        if (v195 <= v182) {
            v194 = v195;
        } else if ((int32_t)this->f0xb0_32 >= v195) {
            v194 = v195;
        } else {
            if (v195 == 0) {
                v196 = NULL;
            } else {
                v196 = (void *)sub_1402c4250((int64_t)v195 << 2, 16) /* likely */;
            }
            v197 = this->f0xac_32;
            if ((int32_t)v197 < 1 || v197 < 4) {
                v198 = 0;
            } else {
                v199 = this->f0xb8_64;
                v200 = (int64_t)(int32_t)(v197 - 1) << 2;
                v201 = v196 + v200;
                if (((uint64_t)v196 > v199 + v200 || (uint64_t)v201 < v199) && ((uint64_t)v196 > (uint64_t)&this->f0xb8_64 || (uint64_t)v201 < (uint64_t)&this->f0xb8_64)) {
                    memcpy(v196, v199, (int64_t)(int32_t)v197 << 2, v201) /* likely */;
                    v202 = 0;
                    do {
                        v203 = v202 + 1;
                        v202 = v203;
                    } while (v202 < (int32_t)v197);
                    v198 = v203;
                } else {
                    v198 = 0;
                }
            }
            if (v198 < (int32_t)v197) {
                v204 = v198;
                do {
                    v205 = v204 << 2;
                    *(uint32_u *)(v196 + v205) = *(uint32_u *)(this->f0xb8_64 + v205);
                    v204 = v204 + 1;
                } while (v204 < (int32_t)v197);
            }
            v206 = this->f0xb8_64;
            if (v206 != 0 && this->f0xc0_8 != 0) {
                sub_1402c4290(v206);
            }
            this->f0xc0_8 = 1;
            this->f0xb8_64 = (uint64_t)v196;
            this->f0xb0_32 = v195;
            v194 = v195;
        }
    }
    this->f0xac_32 = v194;
    v207 = *(uint32_u *)local_310;
    if (v207 > (int32_t)this->f0xec_32) {
        if ((int32_t)this->f0xf0_32 < v207) {
            if (v207 == 0) {
                v208 = NULL;
            } else {
                v208 = (void *)sub_1402c4250((int64_t)v207 << 2, 16) /* likely */;
            }
            v209 = this->f0xec_32;
            if ((int32_t)v209 < 1 || v209 < 4) {
                v210 = 0;
            } else {
                v211 = this->f0xf8_64;
                v212 = (int64_t)(int32_t)(v209 - 1) << 2;
                v213 = v208 + v212;
                if (((uint64_t)v208 > v211 + v212 || (uint64_t)v213 < v211) && ((uint64_t)v208 > (uint64_t)&this->f0xf8_64 || (uint64_t)v213 < (uint64_t)&this->f0xf8_64)) {
                    memcpy(v208, v211, (int64_t)(int32_t)v209 << 2, v213) /* likely */;
                    v214 = 0;
                    do {
                        v215 = v214 + 1;
                        v214 = v215;
                    } while (v214 < (int32_t)v209);
                    v210 = v215;
                } else {
                    v210 = 0;
                }
            }
            if (v210 < (int32_t)v209) {
                v216 = v210;
                do {
                    v217 = v216 << 2;
                    *(uint32_u *)(v208 + v217) = *(uint32_u *)(this->f0xf8_64 + v217);
                    v216 = v216 + 1;
                } while (v216 < (int32_t)v209);
            }
            v218 = this->f0xf8_64;
            if (v218 != 0 && this->f0x100_8 != 0) {
                sub_1402c4290(v218);
            }
            this->f0x100_8 = 1;
            this->f0xf8_64 = (uint64_t)v208;
            this->f0xf0_32 = v207;
        }
    }
    this->f0xec_32 = v207;
    v219 = *(uint32_u *)local_328;
    if (v219 >= 1) {
        v220 = 0;
        v221 = 0;
        do {
            *(uint32_u *)(this->f0xd8_64 + (v221 << 2)) = v220;
            v221 = v221 + 1;
            v220 = v220 + 1;
        } while (v221 < v219);
    }
    if (v168 >= 1) {
        v222 = 0;
        v223 = 0;
        do {
            *(uint32_u *)(this->f0xb8_64 + (v223 << 2)) = v222;
            v223 = v223 + 1;
            v222 = v222 + 1;
        } while (v223 < v168);
    }
    if (v207 >= 1) {
        v224 = 0;
        v225 = 0;
        do {
            *(uint32_u *)(this->f0xf8_64 + (v225 << 2)) = v224;
            v225 = v225 + 1;
            v224 = v224 + 1;
        } while (v225 < v207);
    }
    return 0.0f;
}
