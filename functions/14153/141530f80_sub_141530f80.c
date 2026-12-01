/* sub_141530f80 @ 0x141530f80
 * 3432 bytes, 122 blocks, 807 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141531014 sub_141533860
 *   0x141531074 sub_141533150
 *   0x141531092 (indirect)
 *   0x1415310f5 sub_141533150
 *   0x141531112 (indirect)
 *   0x141531175 sub_141533150
 *   0x141531193 (indirect)
 *   0x141531221 sub_1414e0020
 *   0x14153122c sub_141533150
 *   0x14153123f (indirect)
 *   0x141531268 sub_1414f5ee0
 *   0x1415312e7 sub_1413c4ca0
 *   0x141531307 (indirect)
 *   0x141531319 sub_1413c5580
 *   0x14153133a sub_141533860
 *   0x141531395 sub_1413c5580
 *   0x1415313f1 sub_1413c4ca0
 *   0x141531411 (indirect)
 *   0x141531423 sub_1413c5580
 *   0x141531436 sub_141532de0
 *   0x141531463 sub_1413c4ca0
 *   0x141531483 (indirect)
 *   0x141531495 sub_1413c5580
 *   0x1415314a8 sub_141532de0
 *   0x1415314d5 sub_1413c4ca0
 *   0x1415314f5 (indirect)
 *   0x141531507 sub_1413c5580
 *   0x14153151a sub_141532de0
 *   0x141531545 sub_1413c4ca0
 *   0x141531565 (indirect)
 *   0x141531577 sub_1413c5580
 *   0x14153158a sub_141532de0
 *   0x1415315b5 sub_1413c4ca0
 *   0x1415315d5 (indirect)
 *   0x1415315e6 sub_1413c5580
 *   0x1415315f8 sub_141532de0
 *   0x141531638 sub_1413ca7b0
 *   0x1415316d9 sub_1413c4ca0
 *   0x1415316f9 (indirect)
 *   0x14153170b sub_1413c5580
 *   0x141531726 sub_141532de0
 *   0x14153175a sub_1413c4ca0
 *   0x14153177a (indirect)
 *   0x14153178c sub_1413c5580
 *   0x14153179f sub_141532de0
 *   0x1415317d3 sub_1413c4ca0
 *   0x1415317f3 (indirect)
 *   0x141531805 sub_1413c5580
 *   0x141531818 sub_141532de0
 *   0x141531848 sub_1413c4ca0
 *   0x141531868 (indirect)
 *   0x14153187a sub_1413c5580
 *   0x14153188d sub_141532de0
 *   0x1415318c1 sub_1413c4ca0
 *   0x1415318e1 (indirect)
 *   0x1415318f3 sub_1413c5580
 *   0x141531906 sub_141532de0
 *   0x14153193a sub_1413c4ca0
 *   0x14153195a (indirect)
 *   0x14153196b sub_1413c5580
 *   0x14153197d sub_141532de0
 *   0x1415319a8 sub_1414e0020
 *   0x1415319c2 sub_141533860
 *   0x1415319d5 sub_1414e0020
 *   0x1415319ef sub_141533860
 *   0x141531a03 strcmp (import)
 *   0x141531a17 sub_1413c5580
 *   0x141531a27 sub_1413c5580
 *   0x141531a79 (indirect)
 *   0x141531a95 class_14200f1e8::class_14200f1e8
 *   0x141531ab2 sub_14135f700
 *   0x141531afc sub_141533e10
 *   0x141531b19 sub_141532de0
 *   0x141531b3e sub_141532de0
 *   0x141531c52 sub_1413646c0
 *   0x141531c5f class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 *   0x141531c9b sub_1414e77a0
 *   0x141531cc1 sub_1413c5580
 *   0x141531cd5 __security_check_cookie
 * structure: 57 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 14 loads from read-only memory folded
 * strings:
 *   0x1420216b0 "matrixType"
 *   0x1420216bc "box"
 *   0x1420216e0 "linearRGB"
 *   0x1420216ec "radial"
 * globals:
 *   0x142015fb8 g_142015fb8 arg
 *   0x142018a2c g_142018a2c arg
 *   0x142018a48 g_142018a48 arg
 *   0x1420216c0 g_1420216c0 arg
 *   0x1420216c4 g_1420216c4 arg
 *   0x1420216c8 g_1420216c8 arg
 *   0x1420216cc g_1420216cc arg
 *   0x1420216d0 g_1420216d0 arg
 *   0x1420216d4 g_1420216d4 arg
 *   0x1420216d8 g_1420216d8 arg
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141530f80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_141530f80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141530f80_70 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_1) == 32, "");

struct s_141530f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141530f80_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_0) == 64, "");

struct s_141530f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141530f80_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_32) == 240, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141530f80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_33) == 28, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_141530f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[80];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_34) == 124, "");

struct s_141530f80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[80];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_35) == 124, "");

struct s_141530f80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[80];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_36) == 124, "");

struct s_141530f80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_37) == 40, "");

struct s_141530f80_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_38) == 32, "");

struct s_141530f80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141530f80_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_39) == 48, "");

struct s_141530f80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141530f80_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_40) == 32, "");

struct s_141530f80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_41) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141530f80_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_42) == 28, "");

struct s_141530f80_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_43) == 28, "");

struct s_141530f80_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_44) == 28, "");

struct s_141530f80_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_45) == 28, "");

struct s_141530f80_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_46) == 28, "");

struct s_141530f80_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_47) == 28, "");

struct s_141530f80_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_48) == 28, "");

struct s_141530f80_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_49) == 28, "");

struct s_141530f80_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_50) == 28, "");

struct s_141530f80_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_51) == 28, "");

struct s_141530f80_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_52) == 28, "");

struct s_141530f80_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_53) == 28, "");

struct s_141530f80_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_54) == 28, "");

struct s_141530f80_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_55) == 28, "");

struct s_141530f80_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_56) == 28, "");

struct s_141530f80_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_57) == 28, "");

struct s_141530f80_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_58) == 28, "");

struct s_141530f80_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_59) == 28, "");

struct s_141530f80_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_60) == 28, "");

struct s_141530f80_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_61) == 28, "");

struct s_141530f80_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_62) == 28, "");

struct s_141530f80_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_63) == 28, "");

struct s_141530f80_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_64) == 28, "");

struct s_141530f80_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_65) == 28, "");

struct s_141530f80_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_66) == 28, "");

struct s_141530f80_67 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_67) == 28, "");

struct s_141530f80_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_68) == 28, "");

struct class_14200f1e8; /* likely: a class, its layout is in types.h */

struct s_141530f80_69 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64; /* pointer */
            uint16_t f0x78_16;
            uint8_t _pad_0x7a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_69) == 124, "");

struct s_141530f80_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_70) == 36, "");

struct s_141530f80_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141530f80_74 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_71) == 32, "");

struct s_141530f80_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_72) == 120, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141530f80_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_73) == 120, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141530f80_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_74) == 32, "");

struct s_141530f80_75 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint64_t f0x34_64;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141530f80_75) == 64, "");

struct s_140cd4c40_0; /* likely: accessed elsewhere (types.h) */

// 0x141530f80 sub_141530f80 (3432 bytes)
// likely: the result (heuristic)
uint64_t sub_141530f80(struct s_141530f80_0 *a1, struct s_141530f80_1 *a2)
{
    uint64_t v1, v9, v14, v18, v19, v24, v29, v32, v36, v41, v46, v51, v56, v61, v67, v73, v79, v85, v91,
        v114, v116, v127, v133;
    struct s_141530f80_32 *v2, *v6, *v10, *v15, *v21;
    uint32_t v3, v7, v11, v16, v26, v33, v38, v43, v48, v53, v58, v63, v69, v75, v81, v87, v93, v110,
        v112, v120, v124, v128, v129, v139;
    struct s_141533860_0 *v4;
    struct s_141530f80_33 *v5;
    struct s_141533150_0 *v8;
    struct s_141533150_0 *v12;
    struct s_141530f80_35 *v13;
    struct s_141533150_0 *v17;
    int32_t v20, v132;
    struct s_141530f80_37 *v22;
    struct s_141530f80_42 *v23;
    struct s_141530f80_43 *v25;
    uint8_t v27, v30, v106, v115, v117;
    struct s_141530f80_44 *v28;
    void *v31, *v113, *v119;
    struct s_1413c4ca0_0 *v34;
    struct s_141530f80_55 *v35;
    struct s_141530f80_56 *v37;
    uint128_t v39, v44, v49, v54, v59, v64, v71, v77, v83, v89, v94, v95, v130, v131;
    struct s_141530f80_57 *v40;
    struct s_141530f80_58 *v42;
    struct s_141530f80_59 *v45;
    struct s_141530f80_60 *v47;
    struct s_141530f80_61 *v50;
    struct s_141530f80_62 *v52;
    struct s_141530f80_63 *v55;
    struct s_141530f80_64 *v57;
    struct s_141530f80_65 *v60;
    struct s_141530f80_66 *v62;
    float v65, v70, v76, v82, v88, v96, v97, v98, v99, v100, v101, v102, v103, v104, v135, v136, v137,
        v138;
    struct s_141530f80_45 *v66;
    struct s_141530f80_46 *v68;
    struct s_141530f80_47 *v72;
    struct s_141530f80_48 *v74;
    struct s_141530f80_49 *v78;
    struct s_141530f80_50 *v80;
    struct s_141530f80_51 *v84;
    struct s_141530f80_52 *v86;
    struct s_141530f80_53 *v90;
    struct s_141530f80_54 *v92;
    struct s_141530f80_38 *v105;
    struct s_141533860_0 *v107;
    struct s_141533860_0 *v108;
    struct s_141530f80_67 *v109;
    struct s_141530f80_68 *v111;
    bool v118;
    struct s_141530f80_69 *v121;
    struct s_141530f80_70 *v122, *v123;
    struct s_141530f80_71 *v125;
    struct s_141530f80_72 *v126;
    struct s_141530f80_75 *v134;
    uint8_t local_198[48];
    uint8_t local_168[8];
    uint8_t local_160;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_198;
    local_140 = (uint64_t)a2;
    *(uint32_u *)local_168 = 0;
    if ((int32_t)a1->f0x38_32 < 1) {
        return v1;
    }
    v2 = (struct s_141530f80_32 *)a1->f0x30_64;
    v3 = a1->f0x3c_32;
    if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v4 = NULL;
    } else {
        v4 = (struct s_141533860_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
    }
    v1 = sub_141533860(v4, &local_130, v2, 0xffffffff, 0);
    v5 = (struct s_141530f80_33 *)local_130;
    if ((int32_t)a1->f0x38_32 >= 2) {
        v6 = (struct s_141530f80_32 *)a1->f0x30_64;
        v7 = a1->f0x3c_32 - 1;
        if (v7 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
            v8 = NULL;
        } else {
            v8 = (struct s_141533150_0 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
        }
        v1 = sub_141533150(v8, v6);
        local_138 = v1;
        if (v1 != 0) {
            v9 = VCALL(v1 + 32, 2)(v1 + 32) /* likely */;
            if ((uint32_t)v9 != 7 || (int32_t)a1->f0x38_32 < 3) {
                v1 = v9;
            } else {
                v10 = (struct s_141530f80_32 *)a1->f0x30_64;
                v11 = a1->f0x3c_32 - 2;
                if (v11 > (v10->f0x30_32 << 5) - 32 + (uint32_t)((v10->f0x8_64 - v10->f0x10_64) >> 5)) {
                    v12 = NULL;
                } else {
                    v12 = (struct s_141533150_0 *)(((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v10->f0x28_64 + ((uint64_t)v11 >> 5 << 3)));
                }
                v13 = (struct s_141530f80_35 *)sub_141533150(v12, v10);
                local_118 = (uint64_t)v13;
                if (v13 != NULL) {
                    v14 = VCALL(&v13->f0x20_64, 2)((void *)v13 + 32) /* likely */;
                    if ((uint32_t)v14 != 7 || (int32_t)a1->f0x38_32 < 4) {
                        v13 = (struct s_141530f80_35 *)v14;
                    } else {
                        v15 = (struct s_141530f80_32 *)a1->f0x30_64;
                        v16 = a1->f0x3c_32 - 3;
                        if (v16 > (v15->f0x30_32 << 5) - 32 + (uint32_t)((v15->f0x8_64 - v15->f0x10_64) >> 5)) {
                            v17 = NULL;
                        } else {
                            v17 = (struct s_141533150_0 *)(((uint64_t)(v16 & 0x1f) << 5) + *(uint64_u *)(v15->f0x28_64 + ((uint64_t)v16 >> 5 << 3)));
                        }
                        v18 = sub_141533150(v17, v15);
                        local_120 = v18;
                        if (v18 != 0) {
                            v19 = VCALL(v18 + 32, 2)(v18 + 32) /* likely */;
                            if ((uint32_t)v19 != 7 || (int32_t)a1->f0x38_32 < 5) {
                                v18 = v19;
                            } else {
                                v20 = *(uint32_u *)(v1 + 120);
                                if (v20 < 1 || (uint32_t)v20 != v13->f0x78_32 || (uint32_t)v20 != *(uint32_u *)(v18 + 120)) {
                                    v18 = (uint32_t)v20;
                                } else {
                                    v21 = (struct s_141530f80_32 *)a1->f0x30_64;
                                    *(uint64_u *)local_e8 = 0x3f800000;
                                    *(uint64_u *)&local_e8[8] = 0;
                                    *(uint64_u *)local_d8 = 0x3f80000000000000;
                                    *(uint64_u *)&local_d8[8] = 0;
                                    local_160 = 0;
                                    v22 = (struct s_141530f80_37 *)sub_141533150(sub_1414e0020(a1, 4), v21);
                                    if ((uint32_t)VCALL(&v22->f0x20_64, 2)((void *)v22 + 32) /* likely */ != 15) {
                                        v23 = (struct s_141530f80_42 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v21->f0xe8_64 + 40) + 24) + 1560), "matrixType", 10, 0);
                                        *(ptr_u *)local_168 = v23;
                                        v23->f0x18_32 = v23->f0x18_32 + 1;
                                        v24 = VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, (void *)v21 + 232, local_168, &local_160) /* likely */;
                                        v25 = *(ptr_u *)local_168;
                                        v26 = v25->f0x18_32;
                                        v25->f0x18_32 = v26 - 1;
                                        if (v26 == 1) {
                                            sub_1413c5580(v25);
                                        }
                                        if ((uint8_t)v24 == 0) {
                                            v27 = 0;
                                            v28 = *(ptr_u *)local_168;
                                            v29 = 1;
                                            v30 = 0;
                                        } else {
                                            sub_141533860(&local_160, local_168, a1->f0x30_64, 0xffffffff, 0);
                                            v28 = *(ptr_u *)local_168;
                                            v31 = (void *)v28->f0x0_64;
                                            v32 = 0;
                                            for (;;) {
                                                if (*(uint8_t *)(v31 + v32) != *(uint8_t *)("box" + v32)) {
                                                    v27 = 1;
                                                    v29 = 1;
                                                    break;
                                                }
                                                if (v32 == 3) {
                                                    v27 = 1;
                                                    v29 = 1;
                                                    v30 = 1;
                                                    goto L_b33;
                                                }
                                                v32 = v32 + 1;
                                            }
                                            v30 = 0;
                                        }
                                    L_b33:
                                        if ((v27 & 1) != 0) {
                                            v33 = v28->f0x18_32;
                                            v28->f0x18_32 = v33 - 1;
                                            if (v33 == 1) {
                                                sub_1413c5580(v28);
                                            }
                                        }
                                        v34 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v21->f0xe8_64 + 40) + 24) + 1560);
                                        if (v30 == 0) {
                                            v35 = (struct s_141530f80_55 *)sub_1413c4ca0(v34, &g_142015fb8, v29, 0);
                                            *(ptr_u *)local_168 = v35;
                                            v35->f0x18_32 = v35->f0x18_32 + 1;
                                            v36 = VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, (void *)v21 + 232, local_168, &local_160) /* likely */;
                                            v37 = *(ptr_u *)local_168;
                                            v38 = v37->f0x18_32;
                                            v37->f0x18_32 = v38 - 1;
                                            if (v38 == 1) {
                                                sub_1413c5580(v37);
                                            }
                                            if ((uint8_t)v36 != 0) {
                                                sub_141532de0(&local_160, a1->f0x30_64, /*out xmm0*/ &v39);
                                                *(float_u *)local_e8 = (float)as_f64((uint64_t)v39) * 0.00061035156f;
                                            }
                                            v40 = (struct s_141530f80_57 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v21->f0xe8_64 + 40) + 24) + 1560), &g_1420216cc, v29, 0);
                                            *(ptr_u *)local_168 = v40;
                                            v40->f0x18_32 = v40->f0x18_32 + 1;
                                            v41 = VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, (void *)v21 + 232, local_168, &local_160) /* likely */;
                                            v42 = *(ptr_u *)local_168;
                                            v43 = v42->f0x18_32;
                                            v42->f0x18_32 = v43 - 1;
                                            if (v43 == 1) {
                                                sub_1413c5580(v42);
                                            }
                                            if ((uint8_t)v41 != 0) {
                                                sub_141532de0(&local_160, a1->f0x30_64, /*out xmm0*/ &v44);
                                                *(float_u *)&local_e8[4] = (float)as_f64((uint64_t)v44) * 0.00061035156f;
                                            }
                                            v45 = (struct s_141530f80_59 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v21->f0xe8_64 + 40) + 24) + 1560), &g_1420216d0, v29, 0);
                                            *(ptr_u *)local_168 = v45;
                                            v45->f0x18_32 = v45->f0x18_32 + 1;
                                            v46 = VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, (void *)v21 + 232, local_168, &local_160) /* likely */;
                                            v47 = *(ptr_u *)local_168;
                                            v48 = v47->f0x18_32;
                                            v47->f0x18_32 = v48 - 1;
                                            if (v48 == 1) {
                                                sub_1413c5580(v47);
                                            }
                                            if ((uint8_t)v46 != 0) {
                                                sub_141532de0(&local_160, a1->f0x30_64, /*out xmm0*/ &v49);
                                                *(float_u *)&local_e8[12] = (float)as_f64((uint64_t)v49);
                                            }
                                            v50 = (struct s_141530f80_61 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v21->f0xe8_64 + 40) + 24) + 1560), &g_1420216d4, v29, 0);
                                            *(ptr_u *)local_168 = v50;
                                            v50->f0x18_32 = v50->f0x18_32 + 1;
                                            v51 = VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, (void *)v21 + 232, local_168, &local_160) /* likely */;
                                            v52 = *(ptr_u *)local_168;
                                            v53 = v52->f0x18_32;
                                            v52->f0x18_32 = v53 - 1;
                                            if (v53 == 1) {
                                                sub_1413c5580(v52);
                                            }
                                            if ((uint8_t)v51 != 0) {
                                                sub_141532de0(&local_160, a1->f0x30_64, /*out xmm0*/ &v54);
                                                *(float_u *)local_d8 = (float)as_f64((uint64_t)v54) * 0.00061035156f;
                                            }
                                            v55 = (struct s_141530f80_63 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v21->f0xe8_64 + 40) + 24) + 1560), &g_1420216d8, v29, 0);
                                            *(ptr_u *)local_168 = v55;
                                            v55->f0x18_32 = v55->f0x18_32 + 1;
                                            v56 = VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, (void *)v21 + 232, local_168, &local_160) /* likely */;
                                            v57 = *(ptr_u *)local_168;
                                            v58 = v57->f0x18_32;
                                            v57->f0x18_32 = v58 - 1;
                                            if (v58 == 1) {
                                                sub_1413c5580(v57);
                                            }
                                            if ((uint8_t)v56 != 0) {
                                                sub_141532de0(&local_160, a1->f0x30_64, /*out xmm0*/ &v59);
                                                *(float_u *)&local_d8[4] = (float)as_f64((uint64_t)v59) * 0.00061035156f;
                                            }
                                            v60 = (struct s_141530f80_65 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v21->f0xe8_64 + 40) + 24) + 1560), &g_1420216c4, v29, 0);
                                            *(ptr_u *)local_168 = v60;
                                            v60->f0x18_32 = v60->f0x18_32 + 1;
                                            v61 = VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, (void *)v21 + 232, local_168, &local_160) /* likely */;
                                            v62 = *(ptr_u *)local_168;
                                            v63 = v62->f0x18_32;
                                            v62->f0x18_32 = v63 - 1;
                                            if (v63 == 1) {
                                                sub_1413c5580(v62);
                                            }
                                            if ((uint8_t)v61 != 0) {
                                                sub_141532de0(&local_160, a1->f0x30_64, /*out xmm0*/ &v64);
                                                v65 = (float)as_f64((uint64_t)v64);
                                                *(float_u *)&local_d8[12] = v65;
                                            }
                                            a2 = (struct s_141530f80_1 *)local_140;
                                        } else {
                                            v66 = (struct s_141530f80_45 *)sub_1413c4ca0(v34, &g_142018a2c, v29, 0);
                                            *(ptr_u *)local_168 = v66;
                                            v66->f0x18_32 = v66->f0x18_32 + 1;
                                            v67 = VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, (void *)v21 + 232, local_168, &local_160) /* likely */;
                                            v68 = *(ptr_u *)local_168;
                                            v69 = v68->f0x18_32;
                                            v68->f0x18_32 = v69 - 1;
                                            if (v69 == 1) {
                                                sub_1413c5580(v68);
                                            }
                                            if ((uint8_t)v67 == 0) {
                                                v70 = 0.0f;
                                            } else {
                                                sub_141532de0(&local_160, a1->f0x30_64, /*out xmm0*/ &v71);
                                                v70 = (float)as_f64((uint64_t)v71);
                                            }
                                            v72 = (struct s_141530f80_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v21->f0xe8_64 + 40) + 24) + 1560), &g_142018a48, v29, 0);
                                            *(ptr_u *)local_168 = v72;
                                            v72->f0x18_32 = v72->f0x18_32 + 1;
                                            v73 = VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, (void *)v21 + 232, local_168, &local_160) /* likely */;
                                            v74 = *(ptr_u *)local_168;
                                            v75 = v74->f0x18_32;
                                            v74->f0x18_32 = v75 - 1;
                                            if (v75 == 1) {
                                                sub_1413c5580(v74);
                                            }
                                            if ((uint8_t)v73 == 0) {
                                                v76 = 0.0f;
                                            } else {
                                                sub_141532de0(&local_160, a1->f0x30_64, /*out xmm0*/ &v77);
                                                v76 = (float)as_f64((uint64_t)v77);
                                            }
                                            v78 = (struct s_141530f80_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v21->f0xe8_64 + 40) + 24) + 1560), &g_1420216c0, v29, 0);
                                            *(ptr_u *)local_168 = v78;
                                            v78->f0x18_32 = v78->f0x18_32 + 1;
                                            v79 = VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, (void *)v21 + 232, local_168, &local_160) /* likely */;
                                            v80 = *(ptr_u *)local_168;
                                            v81 = v80->f0x18_32;
                                            v80->f0x18_32 = v81 - 1;
                                            if (v81 == 1) {
                                                sub_1413c5580(v80);
                                            }
                                            if ((uint8_t)v79 == 0) {
                                                v82 = 100.0f;
                                            } else {
                                                sub_141532de0(&local_160, a1->f0x30_64, /*out xmm0*/ &v83);
                                                v82 = (float)as_f64((uint64_t)v83);
                                            }
                                            v84 = (struct s_141530f80_51 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v21->f0xe8_64 + 40) + 24) + 1560), &g_1420216c4, v29, 0);
                                            *(ptr_u *)local_168 = v84;
                                            v84->f0x18_32 = v84->f0x18_32 + 1;
                                            v85 = VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, (void *)v21 + 232, local_168, &local_160) /* likely */;
                                            v86 = *(ptr_u *)local_168;
                                            v87 = v86->f0x18_32;
                                            v86->f0x18_32 = v87 - 1;
                                            if (v87 == 1) {
                                                sub_1413c5580(v86);
                                            }
                                            if ((uint8_t)v85 == 0) {
                                                v88 = 100.0f;
                                            } else {
                                                sub_141532de0(&local_160, a1->f0x30_64, /*out xmm0*/ &v89);
                                                v88 = (float)as_f64((uint64_t)v89);
                                            }
                                            v90 = (struct s_141530f80_53 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v21->f0xe8_64 + 40) + 24) + 1560), &g_1420216c8, v29, 0);
                                            *(ptr_u *)local_168 = v90;
                                            v90->f0x18_32 = v90->f0x18_32 + 1;
                                            v91 = VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, (void *)v21 + 232, local_168, &local_160) /* likely */;
                                            v92 = *(ptr_u *)local_168;
                                            v93 = v92->f0x18_32;
                                            v92->f0x18_32 = v93 - 1;
                                            if (v93 == 1) {
                                                sub_1413c5580(v92);
                                            }
                                            if ((uint8_t)v91 == 0) {
                                                v94 = 0;
                                            } else {
                                                sub_141532de0(&local_160, a1->f0x30_64, /*out xmm0*/ &v95);
                                                v94 = (uint128_t)as_u32((float)as_f64((uint64_t)v95));
                                            }
                                            v96 = v82 * 0.00061035156f;
                                            v97 = v88 * 0.00061035156f;
                                            sub_1413ca7b0(local_e8, v94) /* likely */;
                                            v98 = *(float_u *)&local_e8[12];
                                            v99 = *(float_u *)&local_e8[4] * v96;
                                            *(float_u *)local_e8 = *(float_u *)local_e8 * v96;
                                            v100 = *(float_u *)&local_e8[8] * v96;
                                            *(float_u *)&local_e8[4] = v99;
                                            v101 = *(float_u *)&local_d8[4];
                                            *(float_u *)&local_e8[8] = v100;
                                            v102 = *(float_u *)local_d8 * v97;
                                            *(float_u *)&local_d8[4] = v101 * v97;
                                            v103 = *(float_u *)&local_d8[12];
                                            *(float_u *)local_d8 = v102;
                                            *(float_u *)&local_d8[8] = *(float_u *)&local_d8[8] * v97;
                                            *(float_u *)&local_e8[12] = v98 * v96 + (v70 + v82 * 0.5f);
                                            v104 = v103 * v97 + (v76 + v88 * 0.5f);
                                            *(float_u *)&local_d8[12] = v104;
                                            a2 = (struct s_141530f80_1 *)local_140;
                                        }
                                    } else {
                                        v105 = (struct s_141530f80_38 *)sub_1414f5ee0(v22, &local_108, a1->f0x30_64);
                                        *(uint32_u *)local_e8 = v105->f0x0_32;
                                        *(uint32_u *)&local_e8[4] = v105->f0x4_32;
                                        *(uint32_u *)&local_e8[8] = v105->f0x8_32;
                                        *(uint32_u *)&local_e8[12] = v105->f0xc_32;
                                        *(uint32_u *)local_d8 = v105->f0x10_32;
                                        *(uint32_u *)&local_d8[4] = v105->f0x14_32;
                                        *(uint32_u *)&local_d8[8] = v105->f0x18_32;
                                        *(uint32_u *)&local_d8[12] = v105->f0x1c_32;
                                        v29 = 1;
                                    }
                                    v106 = 0;
                                    if ((int32_t)a1->f0x38_32 >= 6) {
                                        v107 = (struct s_141533860_0 *)sub_1414e0020(a1, 5);
                                        sub_141533860(v107, &local_128, a1->f0x30_64, 0xffffffff, 0);
                                        if ((int32_t)a1->f0x38_32 >= 7) {
                                            v108 = (struct s_141533860_0 *)sub_1414e0020(a1, 6);
                                            sub_141533860(v108, local_168, a1->f0x30_64, 0xffffffff, 0);
                                            v109 = *(ptr_u *)local_168;
                                            v106 = (uint32_t)strcmp(v109->f0x0_64, "linearRGB") /* likely */ == 0;
                                            v110 = v109->f0x18_32;
                                            v109->f0x18_32 = v110 - 1;
                                            if (v110 == 1) {
                                                sub_1413c5580(v109);
                                            }
                                        }
                                        v111 = (struct s_141530f80_68 *)local_128;
                                        v112 = v111->f0x18_32;
                                        v111->f0x18_32 = v112 - 1;
                                        if (v112 == 1) {
                                            sub_1413c5580(v111);
                                        }
                                    }
                                    v113 = (void *)v5->f0x0_64;
                                    v114 = 0;
                                    for (;;) {
                                        v115 = *(uint8_t *)(v113 + v114);
                                        v116 = v114 + (uint64_t)"radial";
                                        v117 = *(uint8_t *)v116;
                                        if (v115 != v117) {
                                            v118 = v115 == v117;
                                            break;
                                        }
                                        if (v114 == 6) {
                                            v118 = v115 == *(uint8_t *)v116;
                                            break;
                                        }
                                        v114 = v114 + 1;
                                    }
                                    v119 = *(ptr_u *)&g_14251f348;
                                    v120 = v118 ? (uint32_t)v29 : 0;
                                    *(uint32_u *)local_168 = v120;
                                    v18 = VCALL(v119, 10)(v119, 48, 0) /* likely */;
                                    v121 = (struct s_141530f80_69 *)local_138;
                                    if (v18 == 0) {
                                        v122 = NULL;
                                    } else {
                                        v122 = (struct s_141530f80_70 *)class_14200f1e8__ctor((struct class_14200f1e8 *)v18, (uint8_t)v120, v121->f0x78_16, v106);
                                        v18 = (uint64_t)v122;
                                    }
                                    v123 = (struct s_141530f80_70 *)a2->f0x18_64;
                                    if (v123 != NULL) {
                                        v18 = sub_14135f700(v123);
                                    }
                                    a2->f0x18_64 = (uint64_t)v122;
                                    if (v122 != NULL) {
                                        v122->f0x20_32 = 0;
                                        if ((int32_t)v121->f0x78_32 < 1) {
                                            v124 = v120;
                                        } else {
                                            v125 = (struct s_141530f80_71 *)local_140;
                                            v126 = (struct s_141530f80_72 *)local_120;
                                            v127 = 0;
                                            v128 = 0;
                                            do {
                                                v129 = (uint32_t)sub_141533e10(*(uint64_u *)(v127 + v121->f0x70_64), a1->f0x30_64) | 0xff000000;
                                                sub_141532de0(*(uint64_u *)(v127 + *(uint64_u *)(local_118 + 112)), a1->f0x30_64, /*out xmm0*/ &v130);
                                                sub_141532de0(*(uint64_u *)(v127 + v126->f0x70_64), a1->f0x30_64, /*out xmm0*/ &v131);
                                                v132 = v128 + 1;
                                                v133 = *(uint64_u *)(v125->f0x18_64 + 24) + ((uint64_t)v128 << 3);
                                                *(uint8_t *)v133 = f32_to_i64_trunc(f32_max_x86(0.0f, f32_min_x86((float)as_f64((uint64_t)v131), 255.0f)));
                                                *(uint32_u *)(v133 + 4) = ((uint32_t)f32_to_i64_trunc(f32_max_x86(0.0f, f32_min_x86((float)as_f64((uint64_t)v130) * 255.0f / 100.0f, 255.0f))) << 24) | (v129 & 0xffffff);
                                                v127 = v127 + 8;
                                                v128 = v132;
                                            } while ((int32_t)v128 < (int32_t)v121->f0x78_32);
                                            v124 = *(uint32_u *)local_168;
                                            v5 = (struct s_141530f80_33 *)local_130;
                                        }
                                        v134 = (struct s_141530f80_75 *)local_140;
                                        v135 = *(float_u *)&local_e8[12] * 20.0f;
                                        v136 = *(float_u *)&local_d8[12] * 20.0f;
                                        v134->f0x20_64 = 0x3f800000;
                                        v134->f0x28_64 = 0;
                                        v134->f0x30_32 = 0;
                                        v134->f0x34_64 = 0x3f800000;
                                        v134->f0x3c_32 = 0;
                                        *(float_u *)&local_e8[12] = v135;
                                        *(float_u *)&local_d8[12] = v136;
                                        *(uint128_u *)&v134->f0x20_64 = v_fmul32x4(*(uint128_u *)&v134->f0x20_64, u128(0x3800000038000000, 0x3800000038000000));
                                        *(uint128_u *)&v134->f0x30_32 = v_fmul32x4(*(uint128_u *)&v134->f0x30_32, u128(0x3800000038000000, 0x3800000038000000));
                                        v137 = v134->f0x3c_f32;
                                        v134->f0x2c_f32 = v134->f0x2c_f32 + 0.5f;
                                        if (v124 != 0) {
                                            v138 = v137 + 0.5f;
                                        } else {
                                            v138 = v137 + 0.0f;
                                        }
                                        v134->f0x3c_f32 = v138;
                                        local_f8 = 0x3f80000000000000;
                                        local_108 = 0x3f800000;
                                        sub_1413646c0(&local_108, local_e8);
                                        v18 = Scaleform__Render__Matrix2x4_float__Prepend((void *)v134 + 32, &local_108);
                                    }
                                    if (local_160 >= 5) {
                                        v18 = sub_1414e77a0(&local_160);
                                    }
                                }
                            }
                        }
                        v13 = (struct s_141530f80_35 *)v18;
                    }
                }
                v1 = (uint64_t)v13;
            }
        }
    }
    v139 = v5->f0x18_32;
    v5->f0x18_32 = v139 - 1;
    if (v139 == 1) {
        v1 = sub_1413c5580(v5);
    }
    return v1;
}
