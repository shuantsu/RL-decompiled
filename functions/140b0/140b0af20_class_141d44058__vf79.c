/* class_141d44058::vf79 @ 0x140b0af20
 * name: class_141d44058::vf79 (vtable); C name class_141d44058__vf79
 * 4846 bytes, 155 blocks, 1100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0af66 (indirect)
 *   0x140b0b18a (indirect)
 *   0x140b0b21c sub_1402f0540
 *   0x140b0b39a sub_140382150
 *   0x140b0b3c0 sub_14036c3a0
 *   0x140b0b5d1 sub_140382150
 *   0x140b0b5f4 sub_14036c3a0
 *   0x140b0b96b sqrt (import)
 *   0x140b0ba2a sqrt (import)
 *   0x140b0bb68 sub_1402f0540
 *   0x140b0bbf9 sqrt (import)
 *   0x140b0bce2 sub_1402f0540
 * structure: 65 ifs, 0 switches, 3 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 19 loads from read-only memory folded
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * class: class_141d44058 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d44058 vtable_141d44058 [code]
 * interface:
 *   signature: void class_141d44058__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b0af20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140b0af20_32 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[144];
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64; /* struct s_140b0af20_34 * */
    uint64_t f0x1c8_64; /* struct s_140b0af20_35 * */
    uint64_t f0x1d0_64; /* struct s_140b0af20_36 * */
    uint8_t _pad_0x1d8[8];
    uint64_t f0x1e0_64; /* struct s_140b0af20_37 * */
    uint8_t _pad_0x1e8[120];
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_1) == 612, "");

struct class_141d44058; /* likely: a class, its layout is in types.h; fields used here: f0x84_32, f0x88_32 */

struct s_140b0af20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[36];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_32) == 268, "");

struct s_140b0af20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b0af20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_33) == 16, "");

struct s_140b0af20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_34) == 268, "");

struct s_140b0af20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[191];
    uint32_t f0x130_32;
    union { uint32_t f0x134_32; float f0x134_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_35) == 312, "");

struct s_140b0af20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_36) == 212, "");

struct s_140b0af20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_37) == 212, "");

struct s_140b0af20_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_38) == 12, "");

struct s_140b0af20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_39) == 24, "");

struct s_140b0af20_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[16];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_40) == 40, "");

struct s_140b0af20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_41) == 52, "");

struct s_140b0af20_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[12];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_42) == 32, "");

struct s_140b0af20_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_43) == 12, "");

struct s_140b0af20_44 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_44) == 76, "");

struct s_14036c3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b0af20_45 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[12];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_45) == 32, "");

struct s_140b0af20_46 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_46) == 80, "");

struct s_140b0af20_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_47) == 80, "");

struct s_140b0af20_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_48) == 84, "");

struct s_140b0af20_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_49) == 88, "");

struct s_140b0af20_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_50) == 84, "");

struct s_140b0af20_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_51) == 88, "");

struct s_140b0af20_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_52) == 84, "");

struct s_140b0af20_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_53) == 88, "");

struct s_140b0af20_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_54) == 84, "");

struct s_140b0af20_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_55) == 88, "");

struct s_140b0af20_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_56) == 84, "");

struct s_140b0af20_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_57) == 88, "");

struct s_140b0af20_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_58) == 88, "");

struct s_140b0af20_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_59) == 84, "");

struct s_140b0af20_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_60) == 88, "");

struct s_140b0af20_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_61) == 88, "");

struct s_140b0af20_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_62) == 84, "");

struct s_140b0af20_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_63) == 88, "");

struct s_140b0af20_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_64) == 84, "");

struct s_140b0af20_65 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_65) == 92, "");

struct s_140b0af20_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_66) == 92, "");

struct s_140b0af20_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[24];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_67) == 92, "");

struct s_140b0af20_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_68) == 92, "");

struct s_140b0af20_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0af20_69) == 92, "");

// 0x140b0af20 class_141d44058__vf79 (4846 bytes)
// likely: that there is no result (heuristic)
void class_141d44058__vf79(struct class_141d44058 *this, struct s_140b0af20_1 *a2, uint32_t a3, float a4)
{
    struct s_140b0af20_32 *v1;
    struct s_140b0af20_33 *v2;
    struct s_140b0af20_1 *v3;
    struct s_140b0af20_34 *v4;
    struct s_140b0af20_35 *v5;
    struct s_140b0af20_36 *v6;
    struct s_140b0af20_37 *v7;
    uint32_t v8, v12, v14, v18, v19, v21, v22, v41, v42, v69, v91, v92, v146, v156, v193, v194, v210;
    void *v9, *v11, *v15, *v16, *v96, *v103, *v107, *v166, *v170, *v181, *v184;
    int32_t v10, v93, v132, v133, v151, v152, v162, v173, v174, v212, v225, v226;
    int64_t v13;
    struct s_140b0af20_38 *v17;
    struct s_140b0af20_39 *v20;
    uint128_t v23, v28, v50, v51, v52, v53, v77, v78, v79, v80, v127, v128, v138, v147, v157, v164, v165,
        v176, v177, v187, v199;
    float v24, v25, v26, v27, v29, v31, v32, v38, v39, v40, v43, v44, v45, v47, v48, v49, v54, v55, v56,
        v57, v58, v59, v61, v62, v63, v66, v67, v68, v70, v71, v72, v74, v75, v76, v81, v82, v83, v84,
        v85, v86, v88, v89, v90, v94, v95, v97, v98, v99, v100, v101, v102, v104, v105, v106, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v122, v123, v124, v125, v126,
        v129, v130, v134, v135, v136, v137, v140, v141, v142, v143, v144, v148, v149, v150, v153, v154,
        v158, v159, v160, v169, v179, v180, v182, v183, v185, v186, v189, v190, v191, v200, v202, v203,
        v204, v206, v207, v208, v209, v211, v215, v216, v217, v218, v219, v220, v221, v222, v223, v230,
        v231;
    struct s_140b0af20_40 *v30;
    struct s_140b0af20_41 *v33;
    struct s_140b0af20_42 *v34;
    struct s_140b0af20_44 *v35;
    uint8_t v36, v60, v65, v87;
    struct s_140b0af20_43 *v37;
    struct s_14036c3a0_0 *v46;
    struct s_140b0af20_45 *v64;
    struct s_14036c3a0_0 *v73;
    struct s_140b0af20_46 *v121;
    bool v131;
    double v139, v188;
    struct s_140b0af20_63 *v145;
    struct s_140b0af20_60 *v155;
    struct s_140b0af20_64 *v161, *v167, *v168, *v171, *v172, *v175, *v178;
    struct s_140b0af20_50 *v163;
    struct s_140b0af20_53 *v192;
    struct s_140b0af20_69 *v195;
    struct s_140b0af20_67 *v196, *v228;
    uint64_t v197, v201, v205, v213, v214, v224, v229;
    struct s_140b0af20_65 *v198;
    struct s_140b0af20_66 *v227;
    uint64_t local_278;
    uint32_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint8_t local_210[8];
    uint32_t local_208;
    uint8_t local_200[8];
    uint32_t local_1f8;
    uint8_t local_1f0[8];
    uint32_t local_1e8;
    uint8_t local_1e0[8];
    uint32_t local_1d8;
    uint8_t local_1d0[8];
    uint32_t local_1c8;
    uint8_t local_1c0[8];
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint64_t local_194;
    uint32_t local_18c;
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_17c;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    v1 = (struct s_140b0af20_32 *)a2->f0x10_64;
    v2 = (struct s_140b0af20_33 *)VCALL(a2, 1)(a2) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        while ((void *)v2 != &g_1422fb2a8) {
            v2 = (struct s_140b0af20_33 *)v2->f0x8_64;
            if (v2 == NULL) {
                v3 = NULL;
                goto L_b5;
            }
        }
        v3 = a2;
    }
L_b5:
    v4 = (struct s_140b0af20_34 *)v3->f0x1c0_64;
    v5 = (struct s_140b0af20_35 *)v3->f0x1c8_64;
    local_234 = 0x3f800000;
    local_268 = (uint64_t)v3;
    if (v4 != NULL) {
        local_234 = v4->f0x108_32;
    }
    v6 = (struct s_140b0af20_36 *)v3->f0x1d0_64;
    if (v6 == NULL) {
        local_238 = 0;
    } else {
        local_238 = v6->f0xd0_32 & 1;
    }
    v7 = (struct s_140b0af20_37 *)v3->f0x1e0_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0xd0_32 & 1;
    }
    v9 = (void *)a2->f0x58_64;
    v10 = a2->f0x124_32 - 1;
    v11 = (void *)a2->f0x60_64;
    v12 = a2->f0x120_32;
    local_1a8 = v10;
    local_230 = v8;
    local_258 = (uint64_t)v9;
    local_270 = v12;
    local_250 = (uint64_t)v11;
    if (v10 < 0) {
        return;
    }
    v13 = v10;
    v14 = v12;
    do {
        v15 = v9 + *(uint16_u *)(v11 + (v13 << 1)) * v14;
        if ((*(uint8_t *)(v15 + 92) & 1) != 0) goto continue_b152;
        local_22c = shadow_2;
        v16 = (void *)(uint64_t)this->vt;
        local_278 = 0;
        local_1b0 = 0;
        local_158 = 0;
        local_160 = 0;
        local_168 = 0;
        local_170 = 0;
        local_150 = 0;
        local_260 = 0;
        local_248 = 0;
        local_240 = 0;
        ((struct class_141d44058_vtbl *)v16)->vf114(this, a2, v15, &local_22c, &local_278, &local_1b0, &local_158, &local_160, &local_168, &local_170, &local_150, &local_260, &local_248, &local_240) /* likely */;
        if (v3->f0x1b8_64 == 0) {
            v17 = (struct s_140b0af20_38 *)local_278;
            v18 = v1->f0x104_32;
            v19 = v1->f0x108_32;
            v17->f0x0_32 = v1->f0x100_32;
            v17->f0x4_32 = v18;
            v17->f0x8_32 = v19;
            v20 = (struct s_140b0af20_39 *)local_278;
            v21 = v1->f0xd4_32;
            v22 = v1->f0xd8_32;
            v20->f0xc_32 = v1->f0xd0_32;
            v20->f0x10_32 = v21;
            v20->f0x14_32 = v22;
        }
        if (v3->f0x1c0_64 == 0 && v3->f0x260_32 == 0) {
            v23 = sub_1402f0540((void *)this + 160, *(uint32_u *)(v15 + 12), v1, 0);
            v24 = v1->f0xd0_f32;
            v25 = v1->f0xd4_f32;
            v26 = v1->f0xd8_f32;
            v27 = v25 * v25 + v24 * v24 + v26 * v26;
            if (!(v27 > 1e-8f)) {
                v28 = (uint128_t)as_u32(v24);
            } else {
                v29 = 1.0f / f32_sqrt(v27);
                v28 = (uint128_t)as_u32(v29 * v24);
                v25 = v29 * v25;
                v26 = v29 * v26;
            }
            v30 = (struct s_140b0af20_40 *)local_278;
            v31 = v25 * as_f32((uint32_t)v23) + v30->f0x4_f32;
            v32 = v26 * as_f32((uint32_t)v23) + v30->f0x8_f32;
            v30->f0x1c_f32 = as_f32((uint32_t)v28) * as_f32((uint32_t)v23) + v30->f0x0_f32;
            v30->f0x20_f32 = v31;
            v30->f0x24_f32 = v32;
            v33 = (struct s_140b0af20_41 *)local_278;
            v33->f0x28_32 = v28 ^ 0x80000000;
            v33->f0x2c_32 = as_u32(v25) ^ 0x80000000;
            v33->f0x30_32 = as_u32(v26) ^ 0x80000000;
        }
        v34 = (struct s_140b0af20_42 *)local_248;
        if (v34 == NULL) {
            v35 = (struct s_140b0af20_44 *)local_278;
        } else {
            v36 = v34->f0x0_32;
            if ((v36 & 1) != 0) {
                v37 = (struct s_140b0af20_43 *)local_278;
                v38 = v34->f0x4_f32;
                v39 = v37->f0x8_f32;
                if ((v36 & 2) != 0) {
                    v37->f0x0_f32 = v38 * v37->f0x0_f32;
                    v37->f0x4_f32 = v37->f0x4_f32 * v34->f0x8_f32;
                    v40 = v39 * v34->f0xc_f32;
                } else {
                    v37->f0x0_f32 = v38 + v37->f0x0_f32;
                    v37->f0x4_f32 = v37->f0x4_f32 + v34->f0x8_f32;
                    v40 = v39 + v34->f0xc_f32;
                }
                v37->f0x8_f32 = v40;
                v34 = (struct s_140b0af20_42 *)local_248;
            }
            v35 = (struct s_140b0af20_44 *)local_278;
            if ((v34->f0x0_8 & 4) != 0) {
                v41 = local_238;
                v42 = v34->f0x18_32;
                *(uint64_u *)local_1f0 = v34->f0x10_64;
                local_1e8 = v42;
                if (v41 != 0) {
                    v43 = *(float_u *)local_1f0;
                    v44 = *(float_u *)&local_1f0[4];
                    v45 = as_f32(local_1e8);
                } else {
                    local_1a0 = 0x3f800000;
                    local_198 = 0;
                    sub_140382150(local_148, &local_1a0, (void *)v35 + 12);
                    local_194 = 0;
                    local_18c = 0;
                    v46 = (struct s_14036c3a0_0 *)sub_14036c3a0(local_128, local_148, &local_194);
                    v47 = v34->f0x10_f32;
                    v48 = v34->f0x14_f32;
                    v49 = v34->f0x18_f32;
                    v50 = *(uint128_u *)v46;
                    v51 = *(uint128_u *)((void *)v46 + 16);
                    v52 = *(uint128_u *)((void *)v46 + 32);
                    v53 = *(uint128_u *)((void *)v46 + 48);
                    v43 = v48 * as_f32((uint32_t)v51) + v47 * as_f32((uint32_t)v50) + v49 * as_f32((uint32_t)v52) + as_f32((uint32_t)v53) * 0.0f;
                    v44 = v48 * as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 5, 5)) + v47 * as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 5, 5)) + v49 * as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 5, 5)) * 0.0f;
                    v45 = v48 * as_f32((uint32_t)v_shuffle32x4(v51, v51, 2, 2, 6, 6)) + v47 * as_f32((uint32_t)v_shuffle32x4(v50, v50, 2, 2, 6, 6)) + v49 * as_f32((uint32_t)v_shuffle32x4(v52, v52, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(v53, v53, 2, 2, 6, 6)) * 0.0f;
                }
                v54 = v35->f0xc_f32;
                v55 = v35->f0x10_f32;
                v56 = v35->f0x14_f32;
                if ((v34->f0x0_8 & 8) != 0) {
                    v57 = v54 * v43;
                    v58 = v55 * v44;
                    v59 = v56 * v45;
                } else {
                    v57 = v54 + v43;
                    v58 = v55 + v44;
                    v59 = v56 + v45;
                }
                v35->f0xc_f32 = v57;
                v35->f0x10_f32 = v58;
                v35->f0x14_f32 = v59;
                v34 = (struct s_140b0af20_42 *)local_248;
                v35 = (struct s_140b0af20_44 *)local_278;
            }
            this = (struct class_141d44058 *)shadow_0;
            v60 = v34->f0x0_32;
            if ((v60 & 0x10) != 0) {
                v61 = v35->f0x18_f32;
                v62 = v34->f0x1c_f32;
                if ((v60 & 0x20) != 0) {
                    v63 = v62 * v61;
                } else {
                    v63 = v62 + v61;
                }
                v35->f0x18_f32 = v63;
                v35 = (struct s_140b0af20_44 *)local_278;
            }
        }
        v64 = (struct s_140b0af20_45 *)local_240;
        if (v64 != NULL) {
            v65 = v64->f0x0_32;
            if ((v65 & 1) != 0) {
                v66 = v64->f0x4_f32;
                v67 = v35->f0x1c_f32;
                if ((v65 & 2) != 0) {
                    v35->f0x1c_f32 = v66 * v67;
                    v35->f0x20_f32 = v64->f0x8_f32 * v35->f0x20_f32;
                    v68 = v64->f0xc_f32 * v35->f0x24_f32;
                } else {
                    v35->f0x1c_f32 = v66 + v67;
                    v35->f0x20_f32 = v64->f0x8_f32 + v35->f0x20_f32;
                    v68 = v64->f0xc_f32 + v35->f0x24_f32;
                }
                v35->f0x24_f32 = v68;
                v64 = (struct s_140b0af20_45 *)local_240;
                v35 = (struct s_140b0af20_44 *)local_278;
            }
            if ((v64->f0x0_8 & 4) != 0) {
                v69 = v64->f0x18_32;
                *(uint64_u *)local_1e0 = v64->f0x10_64;
                local_1d8 = v69;
                if (v8 != 0) {
                    v70 = *(float_u *)local_1e0;
                    v71 = *(float_u *)&local_1e0[4];
                    v72 = as_f32(local_1d8);
                } else {
                    local_188 = 0x3f800000;
                    local_180 = v8;
                    sub_140382150(local_138, &local_188, (void *)v35 + 40);
                    local_17c = 0;
                    local_174 = v8;
                    v73 = (struct s_14036c3a0_0 *)sub_14036c3a0(local_128, local_138, &local_17c);
                    v74 = v64->f0x10_f32;
                    v75 = v64->f0x14_f32;
                    v76 = v64->f0x18_f32;
                    v77 = *(uint128_u *)((void *)v73 + 16);
                    v78 = *(uint128_u *)v73;
                    v79 = *(uint128_u *)((void *)v73 + 32);
                    v80 = *(uint128_u *)((void *)v73 + 48);
                    v70 = as_f32((uint32_t)v77) * v75 + v74 * as_f32((uint32_t)v78) + as_f32((uint32_t)v79) * v76 + as_f32((uint32_t)v80) * 0.0f;
                    v71 = as_f32((uint32_t)v_shuffle32x4(v77, v77, 1, 1, 5, 5)) * v75 + v74 * as_f32((uint32_t)v_shuffle32x4(v78, v78, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(v79, v79, 1, 1, 5, 5)) * v76 + as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 5, 5)) * 0.0f;
                    v72 = as_f32((uint32_t)v_shuffle32x4(v77, v77, 2, 2, 6, 6)) * v75 + v74 * as_f32((uint32_t)v_shuffle32x4(v78, v78, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(v79, v79, 2, 2, 6, 6)) * v76 + as_f32((uint32_t)v_shuffle32x4(v80, v80, 2, 2, 6, 6)) * 0.0f;
                }
                v81 = v35->f0x28_f32;
                v82 = v35->f0x2c_f32;
                v83 = v35->f0x30_f32;
                if ((v64->f0x0_8 & 8) != 0) {
                    v84 = v70 * v81;
                    v85 = v82 * v71;
                    v86 = v83 * v72;
                } else {
                    v84 = v70 + v81;
                    v85 = v82 + v71;
                    v86 = v83 + v72;
                }
                v35->f0x28_f32 = v84;
                v35->f0x2c_f32 = v85;
                v35->f0x30_f32 = v86;
                v64 = (struct s_140b0af20_45 *)local_240;
                v35 = (struct s_140b0af20_44 *)local_278;
            }
            this = (struct class_141d44058 *)shadow_0;
            v87 = v64->f0x0_32;
            if ((v87 & 0x10) != 0) {
                v88 = v35->f0x34_f32;
                v89 = v64->f0x1c_f32;
                if ((v87 & 0x20) != 0) {
                    v90 = v88 * v89;
                } else {
                    v90 = v88 + v89;
                }
                v35->f0x34_f32 = v90;
                v35 = (struct s_140b0af20_44 *)local_278;
            }
        }
        v91 = this->f0x88_32;
        v92 = v91 != 0 ? v91 : 1;
        if (v5 == NULL || (v5->f0x70_8 & 1) == 0) {
            v93 = 0;
        } else {
            v93 = 1;
        }
        v94 = this->f0x84_f32;
        if ((f32_unordered(v94, 0.0f) || f32_lessgreater(v94, 0.0f)) && (int32_t)v35->f0x38_32 >= 0) {
            v95 = v35->f0x1c_f32;
            v96 = v15 + 16;
            v97 = *(float_u *)v96;
            if (!f32_unordered(v97, v95) && !f32_lessgreater(v97, v95)) {
                v98 = *(float_u *)(v15 + 20);
                v99 = v35->f0x20_f32;
                if (!f32_unordered(v98, v99) && !f32_lessgreater(v98, v99)) {
                    v100 = *(float_u *)(v15 + 24);
                    v101 = v35->f0x24_f32;
                    if (!f32_unordered(v100, v101) && !f32_lessgreater(v100, v101)) goto L_b84;
                }
            }
            v102 = v35->f0x20_f32;
            v103 = v15 + 20;
            v104 = *(float_u *)v103;
            v105 = v95 - v97;
            v106 = v35->f0x24_f32;
            v107 = v15 + 24;
            v108 = *(float_u *)v107;
            v109 = v102 - v104;
            v110 = v106 - v108;
            v111 = v109 * v109 + v105 * v105 + v110 * v110;
            if (!(v111 > 1e-8f)) {
                v112 = v110;
            } else {
                v113 = 1.0f / f32_sqrt(v111);
                v105 = v113 * v105;
                v109 = v113 * v109;
                v112 = v113 * v110;
            }
            v114 = as_f32(shadow_3);
            v115 = as_f32(local_234);
            v116 = v105 * v94 * v114 + v97;
            v117 = v109 * v94 * v114 + v104;
            v118 = v112 * v94 * v114 + v108;
            if (!(v115 > as_f32(as_u32(v116 - v95) & 0x7fffffff)) || !(v115 > as_f32(as_u32(v117 - v102) & 0x7fffffff)) || !(v115 > as_f32(as_u32(v118 - v106) & 0x7fffffff))) {
                *(float_u *)v96 = v116;
                *(float_u *)v103 = v117;
                *(float_u *)v107 = v118;
                v35 = (struct s_140b0af20_44 *)local_278;
                goto L_b84;
            }
        }
        *(uint64_u *)(v15 + 16) = v35->f0x1c_64;
        *(uint32_u *)(v15 + 24) = v35->f0x24_32;
        v35->f0x38_32 = v35->f0x38_32 | 0x80000000;
        v35 = (struct s_140b0af20_44 *)local_278;
    L_b84:
        v119 = v35->f0x24_f32 - v35->f0x8_f32;
        v120 = v35->f0x20_f32 - v35->f0x4_f32;
        v35->f0x40_f32 = v35->f0x1c_f32 - v35->f0x0_f32;
        v35->f0x44_f32 = v120;
        v35->f0x48_f32 = v119;
        v121 = (struct s_140b0af20_46 *)local_278;
        v122 = v121->f0x40_f32;
        v123 = v121->f0x44_f32;
        v124 = v121->f0x48_f32;
        v125 = v124 * v124;
        v126 = v123 * v123 + v122 * v122 + v125;
        v127 = v_fconvert32to64x2((uint64_t)as_u32(v126));
        if (0.0 > as_f64((uint64_t)v127)) {
            v128 = sqrt(v35, v125) /* likely */;
        } else {
            v128 = v_fsqrt64x2(v127);
        }
        v129 = (float)as_f64((uint64_t)v128);
        if (v126 > 1e-8f) {
            v130 = 1.0f / f32_sqrt(v126);
            v121->f0x40_f32 = v130 * v122;
            v121->f0x44_f32 = v130 * v123;
            v121->f0x48_f32 = v130 * v124;
            v121 = (struct s_140b0af20_46 *)local_278;
        }
        v131 = v93 != 0;
        if (v131) {
            v132 = v121->f0x38_32;
            v133 = (uint32_t)(v132 >> 12) & 0xfff;
            if (v132 > -1) {
                v134 = *(float_u *)(v15 + 20) - v121->f0x4_f32;
                v135 = *(float_u *)(v15 + 16) - v121->f0x0_f32;
                v136 = *(float_u *)(v15 + 24) - v121->f0x8_f32;
                v137 = v134 * v134 + v135 * v135 + v136 * v136;
                v138 = v_fconvert32to64x2((uint64_t)as_u32(v137));
                if (0.0 > as_f64((uint64_t)v138)) {
                    v139 = as_f64((uint64_t)sqrt(v138, v138, v137) /* likely */);
                } else {
                    v139 = as_f64((uint64_t)v_fsqrt64x2(v138));
                }
                v140 = v5->f0x134_f32;
                v141 = (float)v139;
                v142 = v141 / v129;
                if (!(v140 > 0.0f)) {
                    v143 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v133 + 1)));
                    v144 = v143 * v142;
                    v121->f0x4c_f32 = v129 / v143;
                    *(float_u *)(local_278 + 84) = v142;
                    *(uint32_u *)(local_278 + 80) = (int32_t)f32_to_i32_nearest(v144 + v144 - 0.5f) >> 1;
                    v145 = (struct s_140b0af20_63 *)local_278;
                    if ((int32_t)v145->f0x50_32 > v133) {
                        v145->f0x50_32 = v133;
                        v145 = (struct s_140b0af20_63 *)local_278;
                    }
                    v146 = v145->f0x50_32;
                    v147 = v_sitof32x4((uint128_t)v146);
                    if (v146 != (uint32_t)v133) {
                        v148 = v145->f0x4c_f32;
                        v149 = (v141 - v148 * as_f32((uint32_t)v147)) / v148;
                    } else {
                        v150 = as_f32((uint32_t)v147) * v145->f0x4c_f32;
                        v149 = (v141 - v150) / (v129 - v150);
                    }
                    v145->f0x54_32 = as_u32(v149);
                } else {
                    v151 = f32_to_i32_trunc(v129 / v140);
                    v152 = v151 <= v133 ? v151 : v133;
                    v153 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v152 + 1)));
                    v154 = v153 * v142;
                    v121->f0x4c_f32 = v129 / v153;
                    *(float_u *)(local_278 + 84) = v142;
                    *(uint32_u *)(local_278 + 80) = (int32_t)f32_to_i32_nearest(v154 + v154 - 0.5f) >> 1;
                    v155 = (struct s_140b0af20_60 *)local_278;
                    if ((int32_t)v155->f0x50_32 > v152) {
                        v155->f0x50_32 = v152;
                        v155 = (struct s_140b0af20_60 *)local_278;
                    }
                    v156 = v155->f0x50_32;
                    v157 = v_sitof32x4((uint128_t)v156);
                    if (v156 != (uint32_t)v152) {
                        v158 = v155->f0x4c_f32;
                        v159 = (v141 - v158 * as_f32((uint32_t)v157)) / v158;
                    } else {
                        v160 = as_f32((uint32_t)v157) * v155->f0x4c_f32;
                        v159 = (v141 - v160) / (v129 - v160);
                    }
                    v155->f0x54_32 = as_u32(v159);
                    if (local_260 == 0) {
                        v161 = (struct s_140b0af20_64 *)local_278;
                        this = (struct class_141d44058 *)shadow_0;
                        v161->f0x38_32 = (v161->f0x38_32 & 0xfffff000) | v161->f0x50_32;
                        v162 = v92;
                        v163 = (struct s_140b0af20_50 *)local_278;
                        goto L_b126;
                    }
                    v164 = v_sitof32x4((uint128_t)(uint32_t)v152);
                    v165 = sub_1402f0540((void *)v5 + 312, insert128(v164, as_u32(as_f32((uint32_t)v164) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v133))), 0, 32), 0, 0);
                    *(uint32_u *)local_260 = v165;
                }
                v166 = (void *)local_260;
                if (v166 == NULL) {
                    v167 = (struct s_140b0af20_64 *)local_278;
                    this = (struct class_141d44058 *)shadow_0;
                    v167->f0x38_32 = (v167->f0x38_32 & 0xfffff000) | v167->f0x50_32;
                    v162 = v92;
                    v163 = (struct s_140b0af20_50 *)local_278;
                } else {
                    *(uint32_u *)v166 = 0x3f800000;
                    v168 = (struct s_140b0af20_64 *)local_278;
                    this = (struct class_141d44058 *)shadow_0;
                    v168->f0x38_32 = (v168->f0x38_32 & 0xfffff000) | v168->f0x50_32;
                    v162 = v92;
                    v163 = (struct s_140b0af20_50 *)local_278;
                }
            } else {
                v169 = v5->f0x134_f32;
                if (!(v169 > 0.0f)) {
                    v121->f0x4c_f32 = v129 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v133 + 1)));
                    *(uint32_u *)(local_278 + 80) = v133;
                    *(uint32_u *)(local_278 + 84) = 0;
                    v170 = (void *)local_260;
                    if (v170 != NULL) {
                        *(uint32_u *)v170 = 0x3f800000;
                        v171 = (struct s_140b0af20_64 *)local_278;
                        this = (struct class_141d44058 *)shadow_0;
                        v171->f0x38_32 = (v171->f0x38_32 & 0xfffff000) | v171->f0x50_32;
                        v162 = v92;
                        v163 = (struct s_140b0af20_50 *)local_278;
                    } else {
                        v172 = (struct s_140b0af20_64 *)local_278;
                        this = (struct class_141d44058 *)shadow_0;
                        v172->f0x38_32 = (v172->f0x38_32 & 0xfffff000) | v172->f0x50_32;
                        v162 = v92;
                        v163 = (struct s_140b0af20_50 *)local_278;
                    }
                } else {
                    v173 = f32_to_i32_trunc(v129 / v169);
                    v174 = v173 <= v133 ? v173 : v133;
                    v121->f0x4c_f32 = v129 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v174 + 1)));
                    *(uint32_u *)(local_278 + 80) = v174;
                    *(uint32_u *)(local_278 + 84) = 0;
                    if (local_260 == 0) {
                        v175 = (struct s_140b0af20_64 *)local_278;
                        this = (struct class_141d44058 *)shadow_0;
                        v175->f0x38_32 = (v175->f0x38_32 & 0xfffff000) | v175->f0x50_32;
                        v162 = v92;
                        v163 = (struct s_140b0af20_50 *)local_278;
                    } else {
                        v176 = v_sitof32x4((uint128_t)(uint32_t)v174);
                        v177 = sub_1402f0540((void *)v5 + 312, insert128(v176, as_u32(as_f32((uint32_t)v176) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v133))), 0, 32), 0, 0);
                        *(uint32_u *)local_260 = v177;
                        v178 = (struct s_140b0af20_64 *)local_278;
                        this = (struct class_141d44058 *)shadow_0;
                        v178->f0x38_32 = (v178->f0x38_32 & 0xfffff000) | v178->f0x50_32;
                        v162 = v92;
                        v163 = (struct s_140b0af20_50 *)local_278;
                    }
                }
            }
        } else {
            v179 = as_f32((uint32_t)v_sitof32x4((uint128_t)v92));
            v180 = v129 / v179;
            if ((int32_t)v121->f0x38_32 >= v93) {
                v181 = v15 + 16;
                v182 = *(float_u *)(v15 + 20) - v121->f0x4_f32;
                v183 = *(float_u *)v181 - v121->f0x0_f32;
                v184 = v15 + 24;
                v185 = *(float_u *)v184 - v121->f0x8_f32;
                v186 = v182 * v182 + v183 * v183 + v185 * v185;
                v187 = v_fconvert32to64x2((uint64_t)as_u32(v186));
                if (0.0 > as_f64((uint64_t)v187)) {
                    v188 = as_f64((uint64_t)sqrt(v187, v187, v186) /* likely */);
                } else {
                    v188 = as_f64((uint64_t)v_fsqrt64x2(v187));
                }
                v189 = (float)v188;
                if (!(v189 > v129)) {
                    v121->f0x4c_f32 = v180;
                    v190 = v189 / v129;
                    *(float_u *)(local_278 + 84) = v190;
                    v191 = v179 * v190;
                    *(uint32_u *)(local_278 + 80) = (int32_t)f32_to_i32_nearest(v191 + v191 - 0.5f) >> 1;
                    v192 = (struct s_140b0af20_53 *)local_278;
                    v192->f0x54_f32 = (v189 - as_f32((uint32_t)v_sitof32x4((uint128_t)v192->f0x50_32)) * v192->f0x4c_f32) / v192->f0x4c_f32;
                    v163 = (struct s_140b0af20_50 *)local_278;
                    v162 = v163->f0x50_32;
                    goto L_b126;
                }
                *(uint64_u *)v181 = v121->f0x1c_64;
                *(uint32_u *)v184 = v121->f0x24_32;
                v121->f0x38_32 = v121->f0x38_32 | 0x80000000;
                *(float_u *)(local_278 + 76) = v180;
            } else {
                v121->f0x4c_f32 = v180;
            }
            *(uint32_u *)(local_278 + 80) = v92;
            *(uint32_u *)(local_278 + 84) = 0;
            v163 = (struct s_140b0af20_50 *)local_278;
            v162 = v163->f0x50_32;
        }
    L_b126:
        if ((int32_t)this->f0x88_32 < 1) {
            v163->f0x3c_32 = 0;
            if (!v131) {
                *(uint32_u *)(local_278 + 88) = 2;
                v11 = (void *)local_250;
                a2 = (struct s_140b0af20_1 *)shadow_1;
                v3 = (struct s_140b0af20_1 *)local_268;
                v14 = local_270;
                v9 = (void *)local_258;
                goto continue_b152;
            }
            v193 = v5->f0x130_32;
            v194 = v193 != 0 ? v193 : 1;
            v195 = (struct s_140b0af20_69 *)local_278;
            v195->f0x58_32 = (v194 * v195->f0x50_32) << 1;
            v196 = (struct s_140b0af20_67 *)local_278;
            if ((int32_t)v196->f0x38_32 > -1) {
                v11 = (void *)local_250;
                a2 = (struct s_140b0af20_1 *)shadow_1;
                v3 = (struct s_140b0af20_1 *)local_268;
                v14 = local_270;
                v9 = (void *)local_258;
                goto continue_b152;
            }
            v197 = v194;
            v196->f0x58_32 = v196->f0x58_32 + (uint32_t)(v197 << 1);
        } else {
            v163->f0x3c_32 = v162;
            v198 = (struct s_140b0af20_65 *)local_278;
            v199 = v_sitof32x4((uint128_t)this->f0x88_32);
            local_1c8 = v198->f0x8_32;
            v200 = v198->f0x14_f32;
            v201 = v198->f0xc_64;
            local_208 = as_u32(v200);
            *(uint64_u *)local_1d0 = v198->f0x0_64;
            *(uint64_u *)local_210 = v201;
            v202 = *(float_u *)&local_210[4];
            if (!(0.0001f > as_f32((uint32_t)v201 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v202) & 0x7fffffff))) {
                v203 = as_f32((uint32_t)v201);
                v200 = as_f32(local_208);
            } else if (!(0.0001f > as_f32(as_u32(v200) & 0x7fffffff))) {
                v203 = as_f32((uint32_t)v201);
            } else {
                v203 = v1->f0xd0_f32;
                v202 = v1->f0xd4_f32;
                v200 = v1->f0xd8_f32;
            }
            v204 = v198->f0x18_f32;
            v205 = v198->f0x28_64;
            local_1b8 = v198->f0x24_32;
            v206 = v198->f0x30_f32;
            local_1f8 = as_u32(v206);
            *(uint64_u *)local_1c0 = v198->f0x1c_64;
            *(uint64_u *)local_200 = v205;
            v207 = *(float_u *)&local_200[4];
            if (!(0.0001f > as_f32((uint32_t)v205 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v207) & 0x7fffffff))) {
                v208 = as_f32((uint32_t)v205);
                v206 = as_f32(local_1f8);
            } else if (!(0.0001f > as_f32(as_u32(v206) & 0x7fffffff))) {
                v208 = as_f32((uint32_t)v205);
            } else {
                v208 = v1->f0xd0_f32;
                v207 = v1->f0xd4_f32;
                v206 = v1->f0xd8_f32;
            }
            v209 = v198->f0x34_f32;
            if (v162 < 1) {
                v210 = v198->f0x50_32 << 1;
            } else {
                v211 = as_f32(local_1c8);
                local_220 = *(uint32_u *)&local_1d0[4];
                local_228 = *(uint32_u *)local_1d0;
                local_218 = local_1b8;
                local_21c = *(uint32_u *)&local_1c0[4];
                local_224 = *(uint32_u *)local_1c0;
                v212 = 1;
                v213 = 0;
                v214 = v162;
                do {
                    v215 = (float)v212 * (1.0f / as_f32((uint32_t)v199));
                    v216 = v215 * v215;
                    v217 = v216 * 3.0f;
                    v218 = v216 * v215;
                    v219 = v218 + v218;
                    v220 = v217 - v219;
                    v221 = v219 - v217 + 1.0f;
                    v222 = v218 - v216;
                    v223 = v218 - (v216 + v216) + v215;
                    v224 = v213 + local_1b0;
                    *(float_u *)v224 = v221 * as_f32(local_228) + v223 * (v203 * v204) + v222 * (v208 * v209) + v220 * as_f32(local_224);
                    *(float_u *)(v224 + 4) = v221 * as_f32(local_220) + v223 * (v202 * v204) + v222 * (v207 * v209) + v220 * as_f32(local_21c);
                    *(float_u *)(v224 + 8) = v221 * v211 + v223 * (v200 * v204) + v222 * (v206 * v209) + v220 * as_f32(local_218);
                    v212 = v212 + 1;
                    v213 = v213 + 12;
                    v214 = v214 - 1;
                } while (v214 != 0);
                v198 = (struct s_140b0af20_65 *)local_278;
                v210 = v198->f0x50_32 << 1;
            }
            v198->f0x58_32 = v210;
            if (v93 == 1) {
                v225 = v5->f0x130_32;
                v226 = v225 != 0 ? v225 : v93;
                v227 = (struct s_140b0af20_66 *)local_278;
                v227->f0x58_32 = (v226 * v227->f0x50_32) << 1;
                v228 = (struct s_140b0af20_67 *)local_278;
                if ((int32_t)v228->f0x38_32 < 0) {
                    v229 = (uint32_t)v226;
                    v228->f0x58_32 = v228->f0x58_32 + (uint32_t)(v229 << 1);
                    v11 = (void *)local_250;
                    a2 = (struct s_140b0af20_1 *)shadow_1;
                    v3 = (struct s_140b0af20_1 *)local_268;
                    v14 = local_270;
                    v9 = (void *)local_258;
                    goto continue_b152;
                }
                v230 = v228->f0x54_f32;
                v3 = (struct s_140b0af20_1 *)local_268;
                a2 = (struct s_140b0af20_1 *)shadow_1;
                v11 = (void *)local_250;
                if (!(v230 > 0.0001f)) {
                    v14 = local_270;
                    v9 = (void *)local_258;
                    goto continue_b152;
                }
                v231 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v226)) * v230;
                v228->f0x58_32 = v228->f0x58_32 + ((int32_t)f32_to_i32_nearest(v231 + v231 - 0.5f) >> 1 << 1);
                v14 = local_270;
                v9 = (void *)local_258;
                goto continue_b152;
            }
        }
        v11 = (void *)local_250;
        a2 = (struct s_140b0af20_1 *)shadow_1;
        v3 = (struct s_140b0af20_1 *)local_268;
        v14 = local_270;
        v9 = (void *)local_258;
    continue_b152:
        v8 = local_230;
        v13 = local_1a8 - 1;
        local_1a8 = v13;
    } while (v13 > -1);
    return;
}
