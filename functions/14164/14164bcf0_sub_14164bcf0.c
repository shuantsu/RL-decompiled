/* sub_14164bcf0 @ 0x14164bcf0
 * 4356 bytes, 180 blocks, 998 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164bd88 (indirect)
 *   0x14164be06 sub_1413c4ca0
 *   0x14164be82 sub_141655ae0
 *   0x14164beb0 (indirect)
 *   0x14164beba sub_141650390
 *   0x14164bec8 sub_1413c5580
 *   0x14164bee2 (indirect)
 *   0x14164bf18 sub_141625d40
 *   0x14164bf4f (indirect)
 *   0x14164bf75 sub_141650390
 *   0x14164bfd5 sub_1413c5580
 *   0x14164bfec sub_1413c5280
 *   0x14164c002 sub_1413cc0b0
 *   0x14164c01d sub_14150d6a0
 *   0x14164c02d sub_1413c5580
 *   0x14164c052 sub_1413979f0
 *   0x14164c068 sub_1413c5580
 *   0x14164c09c sub_1413c4ca0
 *   0x14164c126 sub_141655ae0
 *   0x14164c158 (indirect)
 *   0x14164c164 sub_141650390
 *   0x14164c172 sub_1413c5580
 *   0x14164c18c (indirect)
 *   0x14164c1ae sub_1416456c0
 *   0x14164c1c0 sub_141595220
 *   0x14164c1cf (indirect)
 *   0x14164c1e0 sub_14135f680
 *   0x14164c1ec (indirect)
 *   0x14164c202 (indirect)
 *   0x14164c217 (indirect)
 *   0x14164c229 sub_14135f700
 *   0x14164c24f sub_141466550
 *   0x14164c25c sub_14137b5a0
 *   0x14164c28b sub_1413c4ca0
 *   0x14164c2f4 (indirect)
 *   0x14164c33f (indirect)
 *   0x14164c356 (indirect)
 *   0x14164c35f sub_14135f700
 *   0x14164c37f (indirect)
 *   0x14164c3ec sub_1413cc0b0
 *   0x14164c40c sub_14150d6a0
 *   0x14164c41c sub_1413c5580
 *   0x14164c42d sub_14137b5a0
 *   0x14164c480 sub_141655ae0
 *   0x14164c4b2 (indirect)
 *   0x14164c4be sub_141650390
 *   0x14164c4cc sub_1413c5580
 *   0x14164c4e9 (indirect)
 *   0x14164c508 sub_1416257e0
 *   0x14164c535 sub_1413c4ca0
 *   0x14164c5ce sub_141655ae0
 *   0x14164c600 (indirect)
 *   0x14164c60c sub_141650390
 *   0x14164c61a sub_1413c5580
 *   0x14164c637 (indirect)
 *   0x14164c64e sub_1416257e0
 *   0x14164c67b sub_1413c4ca0
 *   0x14164c705 sub_141655ae0
 *   0x14164c737 (indirect)
 *   0x14164c743 sub_141650390
 *   0x14164c751 sub_1413c5580
 *   0x14164c76b (indirect)
 *   0x14164c782 sub_1416257e0
 *   0x14164c7ae sub_1413c4ca0
 *   0x14164c838 sub_141655ae0
 *   0x14164c86a (indirect)
 *   0x14164c876 sub_141650390
 *   0x14164c884 sub_1413c5580
 *   0x14164c89e (indirect)
 *   0x14164c8b5 sub_1416257e0
 *   0x14164c8ef sub_1413c4ca0
 *   0x14164c979 sub_141655ae0
 *   0x14164c9ab (indirect)
 *   0x14164c9b7 sub_141650390
 *   0x14164c9c5 sub_1413c5580
 *   0x14164c9d8 sub_1413741d0
 *   0x14164c9f2 (indirect)
 *   0x14164ca0b sub_1416262d0
 *   0x14164ca53 (indirect)
 *   0x14164caa8 sub_14135f720
 *   0x14164caba (indirect)
 *   0x14164cac9 (indirect)
 *   0x14164cb2c sub_141467fe0
 *   0x14164cbec sub_14148cf80
 *   0x14164cc08 sub_14146db00
 *   0x14164cc14 sub_1413743b0
 *   0x14164cc1d sub_14154f150
 *   0x14164cc26 sub_14154f150
 *   0x14164cc2f sub_14154f150
 *   0x14164cc3b sub_14154f150
 *   0x14164cc47 sub_14154f150
 *   0x14164cc50 sub_14154f150
 *   0x14164cc5b (indirect)
 *   0x14164cc62 sub_14154f150
 *   0x14164cc73 sub_14135f720
 *   0x14164ccb2 sub_1413cc0b0
 *   0x14164ccd2 sub_14150d6a0
 *   0x14164cce2 sub_1413c5580
 *   0x14164cceb sub_14154f150
 *   0x14164ccfb (indirect)
 *   0x14164cd09 sub_1413cc0b0
 *   0x14164cd24 sub_14150d6a0
 *   0x14164cd34 sub_1413c5580
 *   0x14164cd3d sub_14154f150
 *   0x14164cd4e sub_14135f720
 *   0x14164cd7c (indirect)
 *   0x14164cd86 sub_141650390
 *   0x14164cde1 __security_check_cookie
 * structure: 88 ifs, 0 switches, 0 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 *   0x142021800 "subString"
 *   0x142021810 "%s.setImageSubstitutions() failed for #%d element - length o..."
 *   0x142021880 "%s.setImageSubstitutions() failed for #%d element - subStrin..."
 *   0x1420218d4 "image"
 *   0x1420218e0 "ImageCreator is null in ProceedImageSubstitution"
 *   0x142021920 "%s.setImageSubstitutions() failed for #%d element - image ha..."
 *   0x142021980 "%s.setImageSubstitutions() failed for #%d element - 'image' ..."
 *   0x1420219e8 "baseLineX"
 *   0x1420219f8 "baseLineY"
 *   0x142021a04 "id"
 *   0x1420301e0 "flash.display.BitmapData"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1420167b8 g_1420167b8 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14164bcf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164bcf0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_3) == 24, "");

struct s_14164bcf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14164bcf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_0) == 32, "");

struct s_14164bcf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14164bcf0_35 * */
    uint8_t _pad_0x18[400];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
    uint64_t f0x1b0_64; /* struct s_14164bcf0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_1) == 440, "");

struct s_14164bcf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64; /* struct s_14164bcf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_32) == 232, "");

struct s_14164bcf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14164bcf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_33) == 56, "");

struct s_14164bcf0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_34) == 24, "");

struct s_14164bcf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14164bcf0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_35) == 512, "");

struct s_14164bcf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_36) == 92, "");

struct s_14164bcf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_37) == 28, "");

struct s_14164bcf0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_38) == 36, "");

struct s_14164bcf0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_39) == 28, "");

struct s_14164bcf0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_40) == 28, "");

struct s_14164bcf0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_41) == 28, "");

struct s_14164bcf0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_42) == 28, "");

struct s_14164bcf0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_43) == 36, "");

struct s_14164bcf0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_44) == 28, "");

struct s_14164bcf0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_45) == 28, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141595220_0; /* likely: accessed elsewhere (types.h) */

struct s_14164bcf0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_46) == 32, "");

struct s_14164bcf0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_47) == 32, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14164bcf0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_48) == 28, "");

struct s_14164bcf0_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_49) == 8, "");

struct s_14164bcf0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413cc0b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_50) == 32, "");

struct s_1413cc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14164bcf0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_51) == 28, "");

struct s_14164bcf0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_52) == 28, "");

struct s_14164bcf0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_53) == 28, "");

struct s_14164bcf0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_54) == 28, "");

struct s_14164bcf0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_55) == 28, "");

struct s_14164bcf0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14164bcf0_63 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_56) == 232, "");

struct class_1420167b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_32, f0x44_64, f0x4c_32 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14164bcf0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_57) == 28, "");

struct s_14164bcf0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_58) == 32, "");

struct s_14164bcf0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_59) == 36, "");

struct s_14164bcf0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_60) == 40, "");

struct s_141467fe0_2; /* likely: accessed elsewhere (types.h) */

struct s_14164bcf0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[28];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[12];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_61) == 80, "");

struct s_14148cf80_0; /* likely: accessed elsewhere (types.h) */

struct s_14164bcf0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_62) == 80, "");

struct s_14164bcf0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[331];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_63) == 332, "");

struct s_14164bcf0_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413cc2a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_64) == 32, "");

struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14164bcf0_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bcf0_65) == 28, "");

// 0x14164bcf0 sub_14164bcf0 (4356 bytes)
// likely: that there is no result (heuristic)
void sub_14164bcf0(struct s_14164bcf0_0 *a1, struct s_14164bcf0_1 *a2, uint32_t a3, struct s_14164bcf0_3 *a4)
{
    uint64_t v1, v9, v33, v58, v111, v123;
    uint32_t v2, v12, v15, v17, v19, v23, v24, v26, v28, v31, v36, v38, v41, v43, v45, v62, v64, v67,
        v69, v71, v73, v76, v78, v80, v82, v85, v87, v89, v92, v95, v97, v99, v102, v105, v107, v109,
        v125, v127, v129, v130, v132, v133;
    struct s_14164bcf0_32 *v3, *v48;
    void *v4, *v6, *v7, *v16, *v18, *v25, *v27, *v42, *v44, *v46, *v51, *v57, *v59, *v68, *v70, *v77,
        *v79, *v86, *v88, *v96, *v98, *v106, *v108, *v110, *v112, *v116, *v134;
    struct s_14164bcf0_33 *v5;
    struct s_14164bcf0_34 *v8;
    struct s_14164bcf0_35 *v10;
    struct s_14164bcf0_37 *v11;
    uint128_t v13, v29, v30, v39, v65, v74, v83, v93, v103;
    struct s_14164bcf0_38 *v14, *v40, *v66, *v75, *v84, *v94, *v104;
    struct s_14164bcf0_42 *v20;
    struct s_14164bcf0_36 *v21;
    struct s_14164bcf0_39 *v22;
    struct s_14164bcf0_40 *v32;
    struct s_14164bcf0_43 *v34;
    struct s_14164bcf0_44 *v35;
    struct s_14164bcf0_45 *v37;
    struct s_14164bcf0_46 *v47;
    struct s_14164bcf0_47 *v49;
    bool v50;
    struct s_14135f700_0 *v52;
    float v53, v54, v55, v56, v90, v100, v119, v121, v122;
    struct s_14164bcf0_49 *v60;
    struct s_14164bcf0_51 *v61;
    struct s_14164bcf0_48 *v63;
    struct s_14164bcf0_52 *v72;
    struct s_14164bcf0_53 *v81;
    struct s_14164bcf0_54 *v91;
    struct s_14164bcf0_55 *v101;
    struct s_14164bcf0_56 *v113;
    struct class_1420167b8 *v114;
    struct s_14135f720_0 *v115;
    struct s_14164bcf0_61 *v117;
    struct s_14148cf80_0 *v118;
    struct s_14164bcf0_62 *v120;
    struct s_14135f720_0 *v124;
    struct s_14164bcf0_65 *v126;
    struct s_14164bcf0_41 *v128;
    struct s_14135f720_0 *v131;
    uint8_t local_338[8];
    uint64_t local_330;
    uint32_t local_328;
    uint8_t local_320[24];
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint64_t local_2e8;
    uint32_t local_2e0;
    uint8_t local_2d8[16];
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint64_t local_2a8;
    uint32_t local_290;
    uint64_t local_288;
    uint32_t local_280;
    uint64_t local_278;
    uint32_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint64_t local_248;
    uint32_t local_230;
    uint64_t local_228;
    uint32_t local_220;
    uint64_t local_218;
    uint32_t local_200;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint64_t local_138;
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint8_t local_f8[16];
    uint8_t local_e8[40];
    uint64_t local_c0;
    uint8_t local_b8;

    v1 = a3;
    v2 = a4->f0x0_32 & 0x1f;
    local_2e0 = a3;
    local_2e8 = (uint64_t)a1;
    if (v2 - 12 > 3) {
        return;
    }
    v3 = (struct s_14164bcf0_32 *)a1->f0x18_64;
    v4 = (void *)a4->f0x10_64;
    local_328 = 0;
    *(uint64_u *)local_320 = 0;
    v5 = (struct s_14164bcf0_33 *)v3->f0xe0_64;
    local_330 = (uint64_t)v3;
    if (v5->f0x30_64 != 0) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_14251f348;
        v8 = (struct s_14164bcf0_34 *)VCALL(v7, 10)(v7, 24, 0) /* likely */;
        if (v8 != NULL) {
            v8->f0x0_64 = 0;
            v8->f0x8_64 = 0;
            v8->f0x10_64 = 0;
        }
        v5->f0x30_64 = (uint64_t)v8;
        v6 = *(ptr_u *)local_320;
    }
    v9 = v5->f0x30_64;
    local_2c8 = v9;
    if (v9 != 0) {
        v10 = (struct s_14164bcf0_35 *)a2->f0x10_64;
        local_c0 = 0;
        v11 = (struct s_14164bcf0_37 *)sub_1413c4ca0(v10->f0x1f8_64, "subString", 9, 0);
        *(ptr_u *)local_2f8 = v11;
        *(uint32_u *)local_308 = 10;
        *(uint64_u *)&local_308[8] = 0;
        v11->f0x18_32 = v11->f0x18_32 + 1;
        v12 = v11->f0x18_32;
        if ((uint64_t)v11 != v11->f0x8_64 + 104) {
            v11->f0x18_32 = v12 + 1;
        } else {
            *(uint64_u *)local_2d8 = 0;
            v13 = *(uint128_u *)local_2d8;
            *(uint32_u *)local_308 = 12;
            *(uint128_u *)local_2f8 = v13;
        }
        v14 = (struct s_14164bcf0_38 *)a2->f0x1b0_64;
        local_290 = 0;
        local_288 = (uint64_t)v14;
        if (v14 != NULL) {
            v14->f0x20_32 = (v14->f0x20_32 + 1) & 0x8fbfffff;
        }
        local_280 = 0;
        local_278 = 0;
        sub_141655ae0(&local_290, local_308);
        v15 = *(uint32_u *)local_308;
        if ((uint8_t)(v15 & 0x1f) >= 10) {
            if (((uint8_t)(v15 >> 9) & 1) == 0) {
                sub_141650390(local_308);
            } else {
                v16 = *(ptr_u *)&local_308[8];
                v17 = *(uint32_u *)v16;
                *(uint32_u *)v16 = v17 - 1;
                if (v17 == 1) {
                    v18 = *(ptr_u *)&g_14251f348;
                    VCALL(v18, 12)(v18, v16) /* likely */;
                }
            }
        }
        v19 = v11->f0x18_32;
        v11->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_1413c5580(v11);
        }
        if (*(uint8_t *)VCALL(v4, 4)(v4, local_338, &local_290, &local_328) /* likely */ == 0) {
            sub_1413cc0b0(a1->f0x18_64, &local_330);
            sub_14150d6a0((void *)v3 + 24, "%s.setImageSubstitutions() failed for #%d element - subString should be specified", *(uint64_u *)local_330, v1) /* likely */;
            v20 = (struct s_14164bcf0_42 *)local_330;
        } else {
            v21 = *(ptr_u *)(a2->f0x10_64 + 504);
            *(ptr_u *)local_108 = (void *)v21 + 64;
            v21->f0x58_32 = v21->f0x58_32 + 1;
            if (*(uint8_t *)sub_141625d40(&local_328, local_338, local_108) == 0) {
                v22 = *(ptr_u *)local_108;
            } else {
                v23 = local_328;
                if ((uint8_t)(v23 & 0x1f) < 10) {
                    v24 = v23;
                } else if (((uint8_t)(v23 >> 9) & 1) == 0) {
                    sub_141650390(&local_328);
                    v24 = local_328;
                } else {
                    v25 = *(ptr_u *)local_320;
                    v26 = *(uint32_u *)v25;
                    *(uint32_u *)v25 = v26 - 1;
                    if (v26 == 1) {
                        v27 = *(ptr_u *)&g_14251f348;
                        VCALL(v27, 12)(v27, v25) /* likely */;
                    }
                    v28 = local_328 & 0xfffffde0;
                    *(uint64_u *)&local_320[16] = 0;
                    local_328 = v28;
                    *(uint128_u *)local_320 = 0;
                    v24 = v28;
                }
                v22 = *(ptr_u *)local_108;
                if ((uint64_t)v22 != v22->f0x8_64 + 104) {
                    *(ptr_u *)local_2d8 = v22;
                    v29 = *(uint128_u *)local_2d8;
                    local_328 = (v24 & 0xffffffea) | 0xa;
                    *(uint128_u *)&local_320[8] = v29;
                    v22->f0x18_32 = v22->f0x18_32 + 1;
                    v22 = *(ptr_u *)local_108;
                } else {
                    *(uint64_u *)local_2d8 = 0;
                    v30 = *(uint128_u *)local_2d8;
                    local_328 = (v24 & 0xffffffec) | 0xc;
                    *(uint128_u *)&local_320[8] = v30;
                }
            }
            v31 = v22->f0x18_32;
            v22->f0x18_32 = v31 - 1;
            if (v31 == 1) {
                sub_1413c5580(v22);
            }
            v32 = *(ptr_u *)&local_320[8];
            *(ptr_u *)local_308 = v32;
            v32->f0x18_32 = v32->f0x18_32 + 1;
            v33 = sub_1413c5280(local_308);
            if ((uint32_t)v33 < 16) {
                v34 = *(ptr_u *)local_308;
                sub_1413979f0(local_e8, v34->f0x0_64, v34->f0x20_32 + 1);
                v35 = *(ptr_u *)local_308;
                local_b8 = v33;
                v36 = v35->f0x18_32;
                v35->f0x18_32 = v36 - 1;
                if (v36 == 1) {
                    sub_1413c5580(v35);
                }
                v37 = (struct s_14164bcf0_45 *)sub_1413c4ca0(*(uint64_u *)(a2->f0x10_64 + 504), "image", 5, 0);
                *(ptr_u *)local_f8 = v37;
                *(uint32_u *)local_108 = 10;
                *(uint64_u *)local_100 = 0;
                v37->f0x18_32 = v37->f0x18_32 + 1;
                v38 = v37->f0x18_32;
                if ((uint64_t)v37 != v37->f0x8_64 + 104) {
                    v37->f0x18_32 = v38 + 1;
                } else {
                    *(uint64_u *)local_308 = 0;
                    v39 = *(uint128_u *)local_308;
                    *(uint32_u *)local_108 = 12;
                    *(uint128_u *)local_f8 = v39;
                }
                v40 = (struct s_14164bcf0_38 *)a2->f0x1b0_64;
                local_2c0 = 0;
                local_2b8 = (uint64_t)v40;
                if (v40 != NULL) {
                    v40->f0x20_32 = (v40->f0x20_32 + 1) & 0x8fbfffff;
                }
                local_2b0 = 0;
                local_2a8 = 0;
                sub_141655ae0(&local_2c0, local_108);
                v41 = *(uint32_u *)local_108;
                if ((uint8_t)(v41 & 0x1f) >= 10) {
                    if (((uint8_t)(v41 >> 9) & 1) == 0) {
                        sub_141650390(local_108);
                    } else {
                        v42 = *(ptr_u *)local_100;
                        v43 = *(uint32_u *)v42;
                        *(uint32_u *)v42 = v43 - 1;
                        if (v43 == 1) {
                            v44 = *(ptr_u *)&g_14251f348;
                            VCALL(v44, 12)(v44, v42) /* likely */;
                        }
                    }
                }
                v45 = v37->f0x18_32;
                v37->f0x18_32 = v45 - 1;
                if (v45 == 1) {
                    sub_1413c5580(v37);
                }
                if (*(uint8_t *)VCALL(v4, 4)(v4, local_338, &local_2c0, &local_328) /* likely */ == 0) {
                    v46 = NULL;
                } else if ((uint8_t)sub_1416456c0(a2, &local_328, "flash.display.BitmapData", a2->f0x1a8_64) == 0) {
                    v46 = NULL;
                } else {
                    v47 = (struct s_14164bcf0_46 *)sub_141595220(*(uint64_u *)&local_320[8]);
                    v48 = (struct s_14164bcf0_32 *)a1->f0x18_64;
                    v49 = (struct s_14164bcf0_47 *)VCALL(v48, 67)(v48) /* likely */;
                    v50 = v49 == NULL;
                    if (!v50) {
                        sub_14135f680(v49);
                    }
                    v51 = (void *)v47->f0x18_64;
                    if ((uint32_t)VCALL(v51, 3)(v51) /* likely */ == 0) {
                        v52 = (struct s_14135f700_0 *)VCALL(&v49->f0x18_64, 3)((void *)v49 + 24, 11) /* likely */;
                        if (v52 != NULL) {
                            sub_14135f700(v52);
                        }
                        if (v52 == NULL) {
                            *(uint32_u *)local_108 = 0x21000;
                            sub_141466550(local_108, "ImageCreator is null in ProceedImageSubstitution") /* likely */;
                            v46 = NULL;
                            v53 = 0.0f;
                            v54 = 0.0f;
                            v55 = 0.0f;
                            v56 = 0.0f;
                            goto L_b62;
                        }
                        v57 = *(ptr_u *)&g_14251f348;
                        v58 = VCALL(v57, 15)(v57, local_2e8) /* likely */;
                        local_170 = 3;
                        local_168 = v58;
                        v59 = (void *)v49->f0x18_64;
                        local_160 = 1;
                        local_15c = 1;
                        local_158 = 0;
                        local_148 = 0;
                        v60 = (struct s_14164bcf0_49 *)VTCALL(v59, 3)((void *)v49 + 24, 11) /* likely */;
                        v46 = (void *)VCALL(v60, 4)(v60, &local_170, v47->f0x18_64) /* likely */;
                        sub_14135f700(v60);
                        v1 = local_2e0;
                    } else {
                        v46 = (void *)v47->f0x18_64;
                        if (v46 == NULL) {
                            v53 = 0.0f;
                            v54 = 0.0f;
                            v55 = 0.0f;
                            v56 = 0.0f;
                            goto L_b62;
                        }
                        VCALL(v46, 1)(v46) /* likely */;
                    }
                    if (v46 == NULL) {
                        v53 = 0.0f;
                        v54 = 0.0f;
                        v55 = 0.0f;
                        v56 = 0.0f;
                    } else {
                        VCALL(v46, 6)(v46, local_108) /* likely */;
                        v56 = (float)(int64_t)(uint64_t)(*(uint32_u *)local_100 - *(uint32_u *)local_108);
                        v53 = (float)(int64_t)(uint64_t)(*(uint32_u *)&local_100[4] - *(uint32_u *)&local_108[4]);
                        v55 = v53 * 20.0f;
                        v54 = v56 * 20.0f;
                        if ((!f32_unordered(v56, 0.0f) && !f32_lessgreater(v56, 0.0f)) || (!f32_unordered(v53, 0.0f) && !f32_lessgreater(v53, 0.0f))) {
                            sub_1413cc0b0(*(uint64_u *)(local_2e8 + 24), local_308);
                            sub_14150d6a0(local_330 + 24, "%s.setImageSubstitutions() failed for #%d element - image has one zero dimension", *(uint64_u *)*(uint64_u *)local_308, (uint32_t)v1) /* likely */;
                            v61 = *(ptr_u *)local_308;
                            v62 = v61->f0x18_32;
                            v61->f0x18_32 = v62 - 1;
                            if (v62 == 1) {
                                sub_1413c5580(v61);
                            }
                            if (v50) goto L_b164;
                            sub_14137b5a0(v49);
                            goto L_b164;
                        }
                    }
                L_b62:
                    if (!v50) {
                        sub_14137b5a0(v49);
                    }
                    if (v46 != NULL) {
                        v63 = (struct s_14164bcf0_48 *)sub_1413c4ca0(*(uint64_u *)(a2->f0x10_64 + 504), "width", 5, 0);
                        *(ptr_u *)local_f8 = v63;
                        *(uint32_u *)local_108 = 10;
                        *(uint64_u *)local_100 = 0;
                        v63->f0x18_32 = v63->f0x18_32 + 1;
                        v64 = v63->f0x18_32;
                        if ((uint64_t)v63 != v63->f0x8_64 + 104) {
                            v63->f0x18_32 = v64 + 1;
                        } else {
                            *(uint64_u *)local_308 = 0;
                            v65 = *(uint128_u *)local_308;
                            *(uint32_u *)local_108 = 12;
                            *(uint128_u *)local_f8 = v65;
                        }
                        v66 = (struct s_14164bcf0_38 *)a2->f0x1b0_64;
                        local_1a0 = 0;
                        local_198 = (uint64_t)v66;
                        if (v66 != NULL) {
                            v66->f0x20_32 = (v66->f0x20_32 + 1) & 0x8fbfffff;
                        }
                        local_190 = 0;
                        local_188 = 0;
                        sub_141655ae0(&local_1a0, local_108);
                        v67 = *(uint32_u *)local_108;
                        if ((uint8_t)(v67 & 0x1f) >= 10) {
                            if (((uint8_t)(v67 >> 9) & 1) == 0) {
                                sub_141650390(local_108);
                            } else {
                                v68 = *(ptr_u *)local_100;
                                v69 = *(uint32_u *)v68;
                                *(uint32_u *)v68 = v69 - 1;
                                if (v69 == 1) {
                                    v70 = *(ptr_u *)&g_14251f348;
                                    VCALL(v70, 12)(v70, v68) /* likely */;
                                }
                            }
                        }
                        v71 = v63->f0x18_32;
                        v63->f0x18_32 = v71 - 1;
                        if (v71 == 1) {
                            sub_1413c5580(v63);
                        }
                        if (*(uint8_t *)VCALL(v4, 4)(v4, local_338, &local_1a0, &local_328) /* likely */ != 0) {
                            sub_1416257e0(&local_328, local_338, local_308);
                            v54 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(*(double_u *)local_308 * 20.0)));
                        }
                        v72 = (struct s_14164bcf0_52 *)sub_1413c4ca0(*(uint64_u *)(a2->f0x10_64 + 504), "height", 6, 0);
                        *(ptr_u *)local_f8 = v72;
                        *(uint32_u *)local_108 = 10;
                        *(uint64_u *)local_100 = 0;
                        v72->f0x18_32 = v72->f0x18_32 + 1;
                        v73 = v72->f0x18_32;
                        if ((uint64_t)v72 != v72->f0x8_64 + 104) {
                            v72->f0x18_32 = v73 + 1;
                        } else {
                            *(uint64_u *)local_308 = 0;
                            v74 = *(uint128_u *)local_308;
                            *(uint32_u *)local_108 = 12;
                            *(uint128_u *)local_f8 = v74;
                        }
                        v75 = (struct s_14164bcf0_38 *)a2->f0x1b0_64;
                        local_1d0 = 0;
                        local_1c8 = (uint64_t)v75;
                        if (v75 != NULL) {
                            v75->f0x20_32 = (v75->f0x20_32 + 1) & 0x8fbfffff;
                        }
                        local_1c0 = 0;
                        local_1b8 = 0;
                        sub_141655ae0(&local_1d0, local_108);
                        v76 = *(uint32_u *)local_108;
                        if ((uint8_t)(v76 & 0x1f) >= 10) {
                            if (((uint8_t)(v76 >> 9) & 1) == 0) {
                                sub_141650390(local_108);
                            } else {
                                v77 = *(ptr_u *)local_100;
                                v78 = *(uint32_u *)v77;
                                *(uint32_u *)v77 = v78 - 1;
                                if (v78 == 1) {
                                    v79 = *(ptr_u *)&g_14251f348;
                                    VCALL(v79, 12)(v79, v77) /* likely */;
                                }
                            }
                        }
                        v80 = v72->f0x18_32;
                        v72->f0x18_32 = v80 - 1;
                        if (v80 == 1) {
                            sub_1413c5580(v72);
                        }
                        if (*(uint8_t *)VCALL(v4, 4)(v4, local_338, &local_1d0, &local_328) /* likely */ != 0) {
                            sub_1416257e0(&local_328, local_338, local_308);
                            v55 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(*(double_u *)local_308 * 20.0)));
                        }
                        v81 = (struct s_14164bcf0_53 *)sub_1413c4ca0(*(uint64_u *)(a2->f0x10_64 + 504), "baseLineX", 9, 0);
                        *(ptr_u *)local_f8 = v81;
                        *(uint32_u *)local_108 = 10;
                        *(uint64_u *)local_100 = 0;
                        v81->f0x18_32 = v81->f0x18_32 + 1;
                        v82 = v81->f0x18_32;
                        if ((uint64_t)v81 != v81->f0x8_64 + 104) {
                            v81->f0x18_32 = v82 + 1;
                        } else {
                            *(uint64_u *)local_308 = 0;
                            v83 = *(uint128_u *)local_308;
                            *(uint32_u *)local_108 = 12;
                            *(uint128_u *)local_f8 = v83;
                        }
                        v84 = (struct s_14164bcf0_38 *)a2->f0x1b0_64;
                        local_200 = 0;
                        local_1f8 = (uint64_t)v84;
                        if (v84 != NULL) {
                            v84->f0x20_32 = (v84->f0x20_32 + 1) & 0x8fbfffff;
                        }
                        local_1f0 = 0;
                        local_1e8 = 0;
                        sub_141655ae0(&local_200, local_108);
                        v85 = *(uint32_u *)local_108;
                        if ((uint8_t)(v85 & 0x1f) >= 10) {
                            if (((uint8_t)(v85 >> 9) & 1) == 0) {
                                sub_141650390(local_108);
                            } else {
                                v86 = *(ptr_u *)local_100;
                                v87 = *(uint32_u *)v86;
                                *(uint32_u *)v86 = v87 - 1;
                                if (v87 == 1) {
                                    v88 = *(ptr_u *)&g_14251f348;
                                    VCALL(v88, 12)(v88, v86) /* likely */;
                                }
                            }
                        }
                        v89 = v81->f0x18_32;
                        v81->f0x18_32 = v89 - 1;
                        if (v89 == 1) {
                            sub_1413c5580(v81);
                        }
                        if (*(uint8_t *)VCALL(v4, 4)(v4, local_338, &local_200, &local_328) /* likely */ == 0) {
                            v90 = 0.0f;
                        } else {
                            sub_1416257e0(&local_328, local_338, local_308);
                            v90 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(*(double_u *)local_308 * 20.0)));
                        }
                        v91 = (struct s_14164bcf0_54 *)sub_1413c4ca0(*(uint64_u *)(a2->f0x10_64 + 504), "baseLineY", 9, 0);
                        *(ptr_u *)local_f8 = v91;
                        *(uint32_u *)local_108 = 10;
                        *(uint64_u *)local_100 = 0;
                        v91->f0x18_32 = v91->f0x18_32 + 1;
                        v92 = v91->f0x18_32;
                        if ((uint64_t)v91 != v91->f0x8_64 + 104) {
                            v91->f0x18_32 = v92 + 1;
                        } else {
                            *(uint64_u *)local_308 = 0;
                            v93 = *(uint128_u *)local_308;
                            *(uint32_u *)local_108 = 12;
                            *(uint128_u *)local_f8 = v93;
                        }
                        v94 = (struct s_14164bcf0_38 *)a2->f0x1b0_64;
                        local_230 = 0;
                        local_228 = (uint64_t)v94;
                        if (v94 != NULL) {
                            v94->f0x20_32 = (v94->f0x20_32 + 1) & 0x8fbfffff;
                        }
                        local_220 = 0;
                        local_218 = 0;
                        sub_141655ae0(&local_230, local_108);
                        v95 = *(uint32_u *)local_108;
                        if ((uint8_t)(v95 & 0x1f) >= 10) {
                            if (((uint8_t)(v95 >> 9) & 1) == 0) {
                                sub_141650390(local_108);
                            } else {
                                v96 = *(ptr_u *)local_100;
                                v97 = *(uint32_u *)v96;
                                *(uint32_u *)v96 = v97 - 1;
                                if (v97 == 1) {
                                    v98 = *(ptr_u *)&g_14251f348;
                                    VCALL(v98, 12)(v98, v96) /* likely */;
                                }
                            }
                        }
                        v99 = v91->f0x18_32;
                        v91->f0x18_32 = v99 - 1;
                        if (v99 == 1) {
                            sub_1413c5580(v91);
                        }
                        if (*(uint8_t *)VCALL(v4, 4)(v4, local_338, &local_230, &local_328) /* likely */ == 0) {
                            v100 = v53 - 20.0f;
                        } else {
                            sub_1416257e0(&local_328, local_338, local_308);
                            v100 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(*(double_u *)local_308 * 20.0)));
                        }
                        v101 = (struct s_14164bcf0_55 *)sub_1413c4ca0(*(uint64_u *)(a2->f0x10_64 + 504), "id", 2, 0);
                        *(ptr_u *)local_f8 = v101;
                        *(uint32_u *)local_108 = 10;
                        *(uint64_u *)local_100 = 0;
                        v101->f0x18_32 = v101->f0x18_32 + 1;
                        v102 = v101->f0x18_32;
                        if ((uint64_t)v101 != v101->f0x8_64 + 104) {
                            v101->f0x18_32 = v102 + 1;
                        } else {
                            *(uint64_u *)local_308 = 0;
                            v103 = *(uint128_u *)local_308;
                            *(uint32_u *)local_108 = 12;
                            *(uint128_u *)local_f8 = v103;
                        }
                        v104 = (struct s_14164bcf0_38 *)a2->f0x1b0_64;
                        local_260 = 0;
                        local_258 = (uint64_t)v104;
                        if (v104 != NULL) {
                            v104->f0x20_32 = (v104->f0x20_32 + 1) & 0x8fbfffff;
                        }
                        local_250 = 0;
                        local_248 = 0;
                        sub_141655ae0(&local_260, local_108);
                        v105 = *(uint32_u *)local_108;
                        if ((uint8_t)(v105 & 0x1f) >= 10) {
                            if (((uint8_t)(v105 >> 9) & 1) == 0) {
                                sub_141650390(local_108);
                            } else {
                                v106 = *(ptr_u *)local_100;
                                v107 = *(uint32_u *)v106;
                                *(uint32_u *)v106 = v107 - 1;
                                if (v107 == 1) {
                                    v108 = *(ptr_u *)&g_14251f348;
                                    VCALL(v108, 12)(v108, v106) /* likely */;
                                }
                            }
                        }
                        v109 = v101->f0x18_32;
                        v101->f0x18_32 = v109 - 1;
                        if (v109 == 1) {
                            sub_1413c5580(v101);
                        }
                        sub_1413741d0(&local_138, *(uint64_u *)&g_14251f348);
                        if (*(uint8_t *)VCALL(v4, 4)(v4, local_338, &local_260, &local_328) /* likely */ == 0) {
                            v110 = NULL;
                        } else {
                            sub_1416262d0(&local_328, local_338, &local_138);
                            v111 = local_138;
                            v110 = (void *)(v111 != 0 ? v111 : (uint64_t)&g_141f45ceb);
                        }
                        v112 = *(ptr_u *)&g_14251f348;
                        v113 = (struct s_14164bcf0_56 *)local_330;
                        *(uint32_u *)local_108 = 74;
                        v114 = (struct class_1420167b8 *)VCALL(v112, 14)(v112, v113, 80, local_108) /* likely */;
                        if (v114 != NULL) {
                            v114->f0x8_32 = 1;
                            v114->vt = (void *)&g_1420167b8;
                            v114->f0x10_64 = 0;
                            v114->f0x18_64 = 0;
                            v114->f0x20_64 = 0;
                            v114->f0x30_64 = 0x3f800000;
                            v114->f0x38_64 = 0;
                            v114->f0x40_32 = 0;
                            v114->f0x44_64 = 0x3f800000;
                            v114->f0x4c_32 = 0;
                        }
                        v115 = (struct s_14135f720_0 *)local_c0;
                        if (v115 != NULL) {
                            sub_14135f720(v115);
                        }
                        local_c0 = (uint64_t)v114;
                        VCALL(v46, 1)(v46) /* likely */;
                        v116 = (void *)v114->f0x10_64;
                        if (v116 != NULL) {
                            VCALL(v116, 2)(v116) /* likely */;
                        }
                        v114->f0x10_64 = (uint64_t)v46;
                        *(float_u *)(local_c0 + 24) = v90 * 0.05f;
                        *(float_u *)(local_c0 + 28) = v100 * 0.05f;
                        *(float_u *)(local_c0 + 32) = v54;
                        *(float_u *)(local_c0 + 36) = v55;
                        if (v110 != NULL) {
                            sub_141467fe0(v113, v110, local_c0);
                        }
                        v117 = (struct s_14164bcf0_61 *)local_c0;
                        v118 = (struct s_14148cf80_0 *)local_2c8;
                        v119 = as_f32(v117->f0x1c_32 ^ 0x80000000) + v117->f0x4c_f32;
                        v117->f0x3c_f32 = as_f32(v117->f0x18_32 ^ 0x80000000) + v117->f0x3c_f32;
                        v117->f0x4c_f32 = v119;
                        v120 = (struct s_14164bcf0_62 *)local_c0;
                        v121 = v120->f0x20_f32 / v56;
                        v122 = v120->f0x24_f32 / v53;
                        v120->f0x30_f32 = v121 * v120->f0x30_f32;
                        v120->f0x34_f32 = v121 * v120->f0x34_f32;
                        v120->f0x38_f32 = v121 * v120->f0x38_f32;
                        v120->f0x3c_f32 = v121 * v120->f0x3c_f32;
                        v120->f0x40_f32 = v122 * v120->f0x40_f32;
                        v120->f0x44_f32 = v122 * v120->f0x44_f32;
                        v120->f0x48_f32 = v122 * v120->f0x48_f32;
                        v120->f0x4c_f32 = v122 * v120->f0x4c_f32;
                        sub_14148cf80(v118, local_e8);
                        v123 = v113->f0xe0_64 + 331;
                        *(uint8_t *)v123 = *(uint8_t *)v123 | 2;
                        sub_14146db00(*(uint64_u *)(local_2e8 + 24));
                        sub_1413743b0(&local_138);
                        sub_14154f150(&local_260);
                        sub_14154f150(&local_230);
                        sub_14154f150(&local_200);
                        sub_14154f150(&local_1d0);
                        sub_14154f150(&local_1a0);
                        sub_14154f150(&local_2c0);
                        VCALL(v46, 2)(v46) /* likely */;
                        sub_14154f150(&local_290);
                        v124 = (struct s_14135f720_0 *)local_c0;
                        if (v124 != NULL) {
                            sub_14135f720(v124);
                        }
                        v125 = local_328;
                        if ((uint8_t)(v125 & 0x1f) < 10) {
                            return;
                        }
                        if (((uint8_t)(v125 >> 9) & 1) == 0) {
                            sub_141650390(&local_328);
                            return;
                        }
                        v6 = *(ptr_u *)local_320;
                        goto L_b174;
                    }
                    a1 = (struct s_14164bcf0_0 *)local_2e8;
                    v1 = local_2e0;
                }
                sub_1413cc0b0(a1->f0x18_64, &local_2e8);
                sub_14150d6a0(local_330 + 24, "%s.setImageSubstitutions() failed for #%d element - 'image' is not specified or not a BitmapData", *(uint64_u *)local_2e8, (uint32_t)v1) /* likely */;
                v126 = (struct s_14164bcf0_65 *)local_2e8;
                v127 = v126->f0x18_32;
                v126->f0x18_32 = v127 - 1;
                if (v127 == 1) {
                    sub_1413c5580(v126);
                }
            L_b164:
                sub_14154f150(&local_2c0);
                if (v46 == NULL) goto L_b169;
                VCALL(v46, 2)(v46) /* likely */;
                goto L_b169;
            }
            sub_1413cc0b0(a1->f0x18_64, &local_330);
            sub_14150d6a0((void *)v3 + 24, "%s.setImageSubstitutions() failed for #%d element - length of subString should not exceed 15 characters", *(uint64_u *)local_330, v1) /* likely */;
            v128 = (struct s_14164bcf0_41 *)local_330;
            v129 = v128->f0x18_32;
            v128->f0x18_32 = v129 - 1;
            if (v129 == 1) {
                sub_1413c5580(v128);
            }
            v20 = *(ptr_u *)local_308;
        }
        v130 = v20->f0x18_32;
        v20->f0x18_32 = v130 - 1;
        if (v130 == 1) {
            sub_1413c5580(v20);
        }
    L_b169:
        sub_14154f150(&local_290);
        v131 = (struct s_14135f720_0 *)local_c0;
        if (v131 != NULL) {
            sub_14135f720(v131);
        }
        v6 = *(ptr_u *)local_320;
    }
    v132 = local_328;
    if ((uint8_t)(v132 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v132 >> 9) & 1) == 0) {
        sub_141650390(&local_328);
        return;
    }
L_b174:
    v133 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v133 - 1;
    if (v133 == 1) {
        v134 = *(ptr_u *)&g_14251f348;
        VCALL(v134, 12)(v134, v6) /* likely */;
    }
    return;
}
