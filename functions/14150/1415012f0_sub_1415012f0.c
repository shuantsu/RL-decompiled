/* sub_1415012f0 @ 0x1415012f0
 * 2560 bytes, 86 blocks, 647 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150131b (indirect)
 *   0x141501362 (indirect)
 *   0x141501374 class_14201ff60::class_14201ff60
 *   0x141501388 sub_141522040
 *   0x141501390 sub_141537e40
 *   0x1415013a7 sub_141523a30
 *   0x1415013b7 sub_141521e50
 *   0x1415013bf sub_141537e40
 *   0x1415013d2 sub_141537e40
 *   0x1415013de sub_141537e40
 *   0x1415013f4 sub_141537e40
 *   0x141501400 sub_141537e40
 *   0x14150140f sub_141537e40
 *   0x14150141e sub_141537e40
 *   0x14150142d sub_141537e40
 *   0x141501438 sub_141537e40
 *   0x141501492 sub_141532d20
 *   0x1415014a4 sub_141523a30
 *   0x1415014f7 sub_141532d20
 *   0x141501509 sub_141521e50
 *   0x14150155d sub_141533e10
 *   0x141501567 sub_141537e40
 *   0x14150158d sub_1414e0020
 *   0x141501599 sub_141532de0
 *   0x1415015b9 sub_141537e40
 *   0x1415015d4 sub_1414e0020
 *   0x1415015e0 sub_141533e10
 *   0x1415015ea sub_141537e40
 *   0x14150160b sub_1414e0020
 *   0x141501617 sub_141532de0
 *   0x14150162f sub_141537e40
 *   0x14150164a sub_1414e0020
 *   0x141501656 sub_141532de0
 *   0x14150166d sub_141537e40
 *   0x141501689 sub_1414e0020
 *   0x141501695 sub_141532de0
 *   0x1415016ac sub_141537e40
 *   0x1415016c8 sub_1414e0020
 *   0x1415016d4 sub_141532de0
 *   0x1415016e3 sub_141537e40
 *   0x1415016ff sub_1414e0020
 *   0x14150170b sub_141532de0
 *   0x141501722 sub_141537e40
 *   0x14150173c sub_1414e0020
 *   0x141501755 sub_141533860
 *   0x141501779 sub_141537e40
 *   0x141501786 sub_141537e40
 *   0x14150179c sub_1414e0020
 *   0x1415017a8 sub_141532a70
 *   0x1415017b4 sub_141537e40
 *   0x1415017be sub_141537e40
 *   0x1415017cf sub_1413c5580
 *   0x14150180c sub_1413c4ca0
 *   0x141501834 (indirect)
 *   0x141501846 sub_1413c5580
 *   0x141501855 sub_1414e77a0
 *   0x141501882 sub_1413c4ca0
 *   0x1415018aa (indirect)
 *   0x1415018b7 sub_1413c5580
 *   0x1415018c6 sub_1414e77a0
 *   0x1415018f3 sub_1413c4ca0
 *   0x14150191b (indirect)
 *   0x141501928 sub_1413c5580
 *   0x141501937 sub_1414e77a0
 *   0x141501964 sub_1413c4ca0
 *   0x14150198c (indirect)
 *   0x141501999 sub_1413c5580
 *   0x1415019a8 sub_1414e77a0
 *   0x1415019d5 sub_1413c4ca0
 *   0x1415019fd (indirect)
 *   0x141501a0a sub_1413c5580
 *   0x141501a19 sub_1414e77a0
 *   0x141501a46 sub_1413c4ca0
 *   0x141501a6e (indirect)
 *   0x141501a7b sub_1413c5580
 *   0x141501a8a sub_1414e77a0
 *   0x141501ab7 sub_1413c4ca0
 *   0x141501adf (indirect)
 *   0x141501aec sub_1413c5580
 *   0x141501afb sub_1414e77a0
 *   0x141501b28 sub_1413c4ca0
 *   0x141501b50 (indirect)
 *   0x141501b5d sub_1413c5580
 *   0x141501b6c sub_1414e77a0
 *   0x141501b95 sub_1413c4ca0
 *   0x141501bbd (indirect)
 *   0x141501bcf sub_1413c5580
 *   0x141501bde sub_1414e77a0
 *   0x141501c0b sub_1413c4ca0
 *   0x141501c33 (indirect)
 *   0x141501c40 sub_1413c5580
 *   0x141501c4f sub_1414e77a0
 *   0x141501c7c sub_1413c4ca0
 *   0x141501ca4 (indirect)
 *   0x141501cbe sub_1413c5580
 *   0x141501ccd sub_1414e77a0
 *   0x141501ce4 sub_14151f780
 * structure: 46 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x1420185d0 "type"
 *   0x142018630 "shadowColor"
 *   0x142018828 "blurX"
 *   0x142018830 "blurY"
 *   0x1420188c0 "shadowAlpha"
 *   0x142021b80 "highlightAlpha"
 *   0x142021b90 "highlightColor"
 *   0x142021ba0 "knockout"
 *   0x142021bb0 "quality"
 *   0x142021bb8 "inner"
 *   0x142021bc0 "strength"
 * interface:
 *   signature: void sub_1415012f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1415012f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1415012f0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_0) == 64, "");

struct class_14201ff60; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_1415012f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1415012f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_32) == 240, "");

struct s_1415012f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415012f0_51 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_33) == 56, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

struct s_1415012f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_34) == 8, "");

struct s_1415012f0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[31];
            uint8_t f0x1f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_35) == 32, "");

struct s_1415012f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_36) == 32, "");

struct s_1415012f0_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[35];
            uint8_t f0x23_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_37) == 36, "");

struct s_1415012f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[35];
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_38) == 36, "");

struct s_1415012f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_39) == 12, "");

struct s_1415012f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_40) == 16, "");

struct s_1415012f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_41) == 28, "");

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_1415012f0_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[31];
            uint8_t f0x1f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_42) == 32, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415012f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_43) == 32, "");

struct s_1415012f0_44 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[35];
            uint8_t f0x23_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_44) == 36, "");

struct s_1415012f0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[35];
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_45) == 36, "");

struct s_1415012f0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_46) == 12, "");

struct s_1415012f0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_47) == 16, "");

struct s_1415012f0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_48) == 28, "");

struct s_1415012f0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_49) == 8, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1415012f0_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_50) == 28, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1415012f0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1415012f0_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_51) == 32, "");

struct s_1415012f0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_52) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415012f0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_53) == 28, "");

struct s_1415012f0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_54) == 28, "");

struct s_1415012f0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_55) == 28, "");

struct s_1415012f0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_56) == 28, "");

struct s_1415012f0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_57) == 28, "");

struct s_1415012f0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_58) == 28, "");

struct s_1415012f0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_59) == 28, "");

struct s_1415012f0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_60) == 28, "");

struct s_1415012f0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_61) == 28, "");

struct s_1415012f0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_62) == 28, "");

struct s_1415012f0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_63) == 28, "");

struct s_1415012f0_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_64) == 28, "");

struct s_1415012f0_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_65) == 28, "");

struct s_1415012f0_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_66) == 28, "");

struct s_1415012f0_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_67) == 28, "");

struct s_1415012f0_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_68) == 28, "");

struct s_1415012f0_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_69) == 28, "");

struct s_1415012f0_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_70) == 28, "");

struct s_1415012f0_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_71) == 28, "");

struct s_1415012f0_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_72) == 28, "");

struct s_1415012f0_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_73) == 28, "");

struct s_1415012f0_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415012f0_74) == 28, "");

// 0x1415012f0 sub_1415012f0 (2560 bytes)
// likely: that there is no result (heuristic)
void sub_1415012f0(struct s_1415012f0_0 *a1)
{
    void *v1, *v2, *v4, *v43, *v53;
    struct class_14201ff60 *v3;
    struct class_14201ff60 *v5;
    struct s_1415012f0_35 *v6;
    uint8_t v7, v9, v23, v29;
    struct s_1415012f0_37 *v8;
    uint64_t v10, v11, v21, v27, v44, v45, v46, v48, v49;
    struct s_1415012f0_32 *v12, *v15, *v18, *v51;
    uint32_t v13, v16, v19, v40, v50, v55, v59, v63, v67, v71, v75, v79, v83, v87, v91, v95, v96;
    struct s_141532d20_0 *v14;
    struct s_141532d20_0 *v17;
    struct s_141533e10_0 *v20;
    struct s_1415012f0_42 *v22;
    struct s_141532de0_0 *v24;
    uint128_t v25, v31, v33, v35, v37, v39;
    struct s_141533e10_0 *v26;
    struct s_1415012f0_44 *v28;
    struct s_141532de0_0 *v30;
    struct s_141532de0_0 *v32;
    struct s_141532de0_0 *v34;
    struct s_141532de0_0 *v36;
    struct s_141532de0_0 *v38;
    struct s_141533860_0 *v41;
    struct s_1415012f0_50 *v42;
    struct s_141532a70_0 *v47;
    struct s_1415012f0_53 *v52;
    struct s_1415012f0_54 *v54;
    struct s_1415012f0_33 *v56, *v60, *v64, *v68, *v72, *v76, *v80, *v84, *v88, *v92;
    struct s_1415012f0_55 *v57;
    struct s_1415012f0_56 *v58;
    struct s_1415012f0_57 *v61;
    struct s_1415012f0_58 *v62;
    struct s_1415012f0_59 *v65;
    struct s_1415012f0_60 *v66;
    struct s_1415012f0_61 *v69;
    struct s_1415012f0_62 *v70;
    struct s_1415012f0_63 *v73;
    struct s_1415012f0_64 *v74;
    struct s_1415012f0_65 *v77;
    struct s_1415012f0_66 *v78;
    struct s_1415012f0_67 *v81;
    struct s_1415012f0_68 *v82;
    struct s_1415012f0_69 *v85;
    struct s_1415012f0_70 *v86;
    struct s_1415012f0_71 *v89;
    struct s_1415012f0_72 *v90;
    struct s_1415012f0_73 *v93;
    struct s_1415012f0_74 *v94;
    uint8_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 41) {
            v2 = (void *)a1->f0x10_64;
            v3 = (struct class_14201ff60 *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
            if (v3 == NULL) goto L_b7;
            v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
            goto L_b7;
        }
    }
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v5 = (struct class_14201ff60 *)VCALL(v4, 10)(v4, 112, 0) /* likely */;
    if (v5 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14201ff60 *)class_14201ff60__ctor(v5, a1->f0x30_64);
    }
L_b7:
    sub_141522040(a1->f0x8_64, v3);
    *(uint32_u *)(sub_141537e40(v3) + 4) = 1;
    sub_141523a30(v3, 4.0f);
    sub_141521e50(v3, 45.0f);
    v6 = (struct s_1415012f0_35 *)sub_141537e40(v3);
    v7 = v6->f0x1f_8;
    v6->f0x1c_32 = 0;
    v6->f0x1f_8 = v7;
    *(uint8_t *)(sub_141537e40(v3) + 31) = 255;
    v8 = (struct s_1415012f0_37 *)sub_141537e40(v3);
    v9 = v8->f0x23_8;
    v8->f0x20_32 = 0xffffff;
    v8->f0x23_8 = v9;
    *(uint8_t *)(sub_141537e40(v3) + 35) = 255;
    *(uint32_u *)(sub_141537e40(v3) + 8) = 0x42a00000;
    *(uint32_u *)(sub_141537e40(v3) + 12) = 0x42a00000;
    *(uint32_u *)(sub_141537e40(v3) + 24) = 0x3f800000;
    v10 = sub_141537e40(v3);
    *(uint32_u *)v10 = *(uint32_u *)v10 & 0xffffffef;
    v11 = sub_141537e40(v3);
    *(uint32_u *)v11 = *(uint32_u *)v11 & 0xffffffbf;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v12 = (struct s_1415012f0_32 *)a1->f0x30_64;
        v13 = a1->f0x3c_32;
        if (v13 > (v12->f0x30_32 << 5) - 32 + (uint32_t)((v12->f0x8_64 - v12->f0x10_64) >> 5)) {
            v14 = NULL;
        } else {
            v14 = (struct s_141532d20_0 *)(((uint64_t)(v13 & 0x1f) << 5) + *(uint64_u *)(v12->f0x28_64 + ((uint64_t)v13 >> 5 << 3)));
        }
        sub_141523a30(v3, v_sitof32x4((uint128_t)(uint32_t)(int16_t)sub_141532d20(v14, v12)));
        if ((int32_t)a1->f0x38_32 >= 2) {
            v15 = (struct s_1415012f0_32 *)a1->f0x30_64;
            v16 = a1->f0x3c_32 - 1;
            if (v16 > (v15->f0x30_32 << 5) - 32 + (uint32_t)((v15->f0x8_64 - v15->f0x10_64) >> 5)) {
                v17 = NULL;
            } else {
                v17 = (struct s_141532d20_0 *)(((uint64_t)(v16 & 0x1f) << 5) + *(uint64_u *)(v15->f0x28_64 + ((uint64_t)v16 >> 5 << 3)));
            }
            sub_141521e50(v3, v_sitof32x4((uint128_t)(uint32_t)(int16_t)sub_141532d20(v17, v15)));
            if ((int32_t)a1->f0x38_32 >= 3) {
                v18 = (struct s_1415012f0_32 *)a1->f0x30_64;
                v19 = a1->f0x3c_32 - 2;
                if (v19 > (v18->f0x30_32 << 5) - 32 + (uint32_t)((v18->f0x8_64 - v18->f0x10_64) >> 5)) {
                    v20 = NULL;
                } else {
                    v20 = (struct s_141533e10_0 *)(((uint64_t)(v19 & 0x1f) << 5) + *(uint64_u *)(v18->f0x28_64 + ((uint64_t)v19 >> 5 << 3)));
                }
                v21 = sub_141533e10(v20, v18);
                v22 = (struct s_1415012f0_42 *)sub_141537e40(v3);
                v23 = v22->f0x1f_8;
                v22->f0x1c_32 = v21;
                v22->f0x1f_8 = v23;
                if ((int32_t)a1->f0x38_32 >= 4) {
                    v24 = (struct s_141532de0_0 *)sub_1414e0020(a1, 3);
                    sub_141532de0(v24, a1->f0x30_64, /*out xmm0*/ &v25);
                    *(uint8_t *)(sub_141537e40(v3) + 31) = f32_to_i64_trunc((float)as_f64((uint64_t)v25) * 255.0f);
                    if ((int32_t)a1->f0x38_32 >= 5) {
                        v26 = (struct s_141533e10_0 *)sub_1414e0020(a1, 4);
                        v27 = sub_141533e10(v26, a1->f0x30_64);
                        v28 = (struct s_1415012f0_44 *)sub_141537e40(v3);
                        v29 = v28->f0x23_8;
                        v28->f0x20_32 = v27;
                        v28->f0x23_8 = v29;
                        if ((int32_t)a1->f0x38_32 >= 6) {
                            v30 = (struct s_141532de0_0 *)sub_1414e0020(a1, 5);
                            sub_141532de0(v30, a1->f0x30_64, /*out xmm0*/ &v31);
                            *(uint8_t *)(sub_141537e40(v3) + 35) = f32_to_i64_trunc((float)as_f64((uint64_t)v31) * 255.0f);
                            if ((int32_t)a1->f0x38_32 >= 7) {
                                v32 = (struct s_141532de0_0 *)sub_1414e0020(a1, 6);
                                sub_141532de0(v32, a1->f0x30_64, /*out xmm0*/ &v33);
                                *(float_u *)(sub_141537e40(v3) + 8) = (float)as_f64((uint64_t)v33) * 20.0f;
                                if ((int32_t)a1->f0x38_32 >= 8) {
                                    v34 = (struct s_141532de0_0 *)sub_1414e0020(a1, 7);
                                    sub_141532de0(v34, a1->f0x30_64, /*out xmm0*/ &v35);
                                    *(float_u *)(sub_141537e40(v3) + 12) = (float)as_f64((uint64_t)v35) * 20.0f;
                                    if ((int32_t)a1->f0x38_32 >= 9) {
                                        v36 = (struct s_141532de0_0 *)sub_1414e0020(a1, 8);
                                        sub_141532de0(v36, a1->f0x30_64, /*out xmm0*/ &v37);
                                        *(float_u *)(sub_141537e40(v3) + 24) = (float)as_f64((uint64_t)v37);
                                        if ((int32_t)a1->f0x38_32 >= 10) {
                                            v38 = (struct s_141532de0_0 *)sub_1414e0020(a1, 9);
                                            sub_141532de0(v38, a1->f0x30_64, /*out xmm0*/ &v39);
                                            v40 = f64_to_i64_trunc(as_f64((uint64_t)v39));
                                            *(uint32_u *)(sub_141537e40(v3) + 4) = v40 < 15 ? v40 : 15;
                                            if ((int32_t)a1->f0x38_32 >= 11) {
                                                v41 = (struct s_141533860_0 *)sub_1414e0020(a1, 10);
                                                sub_141533860(v41, shadow_0, a1->f0x30_64, 0xffffffff, 0);
                                                v42 = *(ptr_u *)shadow_0;
                                                v43 = (void *)v42->f0x0_64;
                                                v44 = 0;
                                                for (;;) {
                                                    if (*(uint8_t *)(v43 + v44) != *(uint8_t *)("inner" + v44)) {
                                                        v45 = sub_141537e40(v3);
                                                        *(uint32_u *)v45 = *(uint32_u *)v45 & 0xffffffdf;
                                                        break;
                                                    }
                                                    if (v44 == 5) {
                                                        v46 = sub_141537e40(v3);
                                                        *(uint32_u *)v46 = *(uint32_u *)v46 | 0x20;
                                                        break;
                                                    }
                                                    v44 = v44 + 1;
                                                }
                                                if ((int32_t)a1->f0x38_32 >= 12) {
                                                    v47 = (struct s_141532a70_0 *)sub_1414e0020(a1, 11);
                                                    if ((uint8_t)sub_141532a70(v47, a1->f0x30_64) == 0) {
                                                        v48 = sub_141537e40(v3);
                                                        *(uint32_u *)v48 = *(uint32_u *)v48 & 0xffffffef;
                                                    } else {
                                                        v49 = sub_141537e40(v3);
                                                        *(uint32_u *)v49 = *(uint32_u *)v49 | 0x10;
                                                    }
                                                }
                                                v50 = v42->f0x18_32;
                                                v42->f0x18_32 = v50 - 1;
                                                if (v50 == 1) {
                                                    sub_1413c5580(v42);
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
    v51 = (struct s_1415012f0_32 *)a1->f0x30_64;
    local_58 = 10;
    *(uint8_t *)shadow_0 = 0;
    v52 = (struct s_1415012f0_53 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v51->f0xe8_64 + 40) + 24) + 1560), "shadowColor", 11, 0);
    shadow_1 = (uint64_t)v52;
    v52->f0x18_32 = v52->f0x18_32 + 1;
    v53 = (void *)v3 + 32;
    VCALL(v53, 10)(v53, (void *)v51 + 232, &shadow_1, &local_58, shadow_0) /* likely */;
    v54 = (struct s_1415012f0_54 *)shadow_1;
    v55 = v54->f0x18_32;
    v54->f0x18_32 = v55 - 1;
    if (v55 == 1) {
        sub_1413c5580(v54);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    v56 = (struct s_1415012f0_33 *)v51->f0xe8_64;
    local_58 = 10;
    *(uint8_t *)shadow_0 = 0;
    v57 = (struct s_1415012f0_55 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v56->f0x28_64 + 24) + 1560), "shadowAlpha", 11, 0);
    shadow_1 = (uint64_t)v57;
    v57->f0x18_32 = v57->f0x18_32 + 1;
    VCALL(v53, 10)(v53, (void *)v51 + 232, &shadow_1, &local_58, shadow_0) /* likely */;
    v58 = (struct s_1415012f0_56 *)shadow_1;
    v59 = v58->f0x18_32;
    v58->f0x18_32 = v59 - 1;
    if (v59 == 1) {
        sub_1413c5580(v58);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    v60 = (struct s_1415012f0_33 *)v51->f0xe8_64;
    local_58 = 10;
    *(uint8_t *)shadow_0 = 0;
    v61 = (struct s_1415012f0_57 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v60->f0x28_64 + 24) + 1560), "highlightColor", 14, 0);
    shadow_1 = (uint64_t)v61;
    v61->f0x18_32 = v61->f0x18_32 + 1;
    VCALL(v53, 10)(v53, (void *)v51 + 232, &shadow_1, &local_58, shadow_0) /* likely */;
    v62 = (struct s_1415012f0_58 *)shadow_1;
    v63 = v62->f0x18_32;
    v62->f0x18_32 = v63 - 1;
    if (v63 == 1) {
        sub_1413c5580(v62);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    v64 = (struct s_1415012f0_33 *)v51->f0xe8_64;
    local_58 = 10;
    *(uint8_t *)shadow_0 = 0;
    v65 = (struct s_1415012f0_59 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v64->f0x28_64 + 24) + 1560), "highlightAlpha", 14, 0);
    shadow_1 = (uint64_t)v65;
    v65->f0x18_32 = v65->f0x18_32 + 1;
    VCALL(v53, 10)(v53, (void *)v51 + 232, &shadow_1, &local_58, shadow_0) /* likely */;
    v66 = (struct s_1415012f0_60 *)shadow_1;
    v67 = v66->f0x18_32;
    v66->f0x18_32 = v67 - 1;
    if (v67 == 1) {
        sub_1413c5580(v66);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    v68 = (struct s_1415012f0_33 *)v51->f0xe8_64;
    local_58 = 10;
    *(uint8_t *)shadow_0 = 0;
    v69 = (struct s_1415012f0_61 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v68->f0x28_64 + 24) + 1560), "blurX", 5, 0);
    shadow_1 = (uint64_t)v69;
    v69->f0x18_32 = v69->f0x18_32 + 1;
    VCALL(v53, 10)(v53, (void *)v51 + 232, &shadow_1, &local_58, shadow_0) /* likely */;
    v70 = (struct s_1415012f0_62 *)shadow_1;
    v71 = v70->f0x18_32;
    v70->f0x18_32 = v71 - 1;
    if (v71 == 1) {
        sub_1413c5580(v70);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    v72 = (struct s_1415012f0_33 *)v51->f0xe8_64;
    local_58 = 10;
    *(uint8_t *)shadow_0 = 0;
    v73 = (struct s_1415012f0_63 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v72->f0x28_64 + 24) + 1560), "blurY", 5, 0);
    shadow_1 = (uint64_t)v73;
    v73->f0x18_32 = v73->f0x18_32 + 1;
    VCALL(v53, 10)(v53, (void *)v51 + 232, &shadow_1, &local_58, shadow_0) /* likely */;
    v74 = (struct s_1415012f0_64 *)shadow_1;
    v75 = v74->f0x18_32;
    v74->f0x18_32 = v75 - 1;
    if (v75 == 1) {
        sub_1413c5580(v74);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    v76 = (struct s_1415012f0_33 *)v51->f0xe8_64;
    local_58 = 10;
    *(uint8_t *)shadow_0 = 0;
    v77 = (struct s_1415012f0_65 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v76->f0x28_64 + 24) + 1560), "strength", 8, 0);
    shadow_1 = (uint64_t)v77;
    v77->f0x18_32 = v77->f0x18_32 + 1;
    VCALL(v53, 10)(v53, (void *)v51 + 232, &shadow_1, &local_58, shadow_0) /* likely */;
    v78 = (struct s_1415012f0_66 *)shadow_1;
    v79 = v78->f0x18_32;
    v78->f0x18_32 = v79 - 1;
    if (v79 == 1) {
        sub_1413c5580(v78);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    v80 = (struct s_1415012f0_33 *)v51->f0xe8_64;
    local_58 = 10;
    *(uint8_t *)shadow_0 = 0;
    v81 = (struct s_1415012f0_67 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v80->f0x28_64 + 24) + 1560), "knockout", 8, 0);
    shadow_1 = (uint64_t)v81;
    v81->f0x18_32 = v81->f0x18_32 + 1;
    VCALL(v53, 10)(v53, (void *)v51 + 232, &shadow_1, &local_58, shadow_0) /* likely */;
    v82 = (struct s_1415012f0_68 *)shadow_1;
    v83 = v82->f0x18_32;
    v82->f0x18_32 = v83 - 1;
    if (v83 == 1) {
        sub_1413c5580(v82);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    v84 = (struct s_1415012f0_33 *)v51->f0xe8_64;
    local_58 = 10;
    *(uint8_t *)shadow_0 = 0;
    v85 = (struct s_1415012f0_69 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v84->f0x28_64 + 24) + 1560), "inner", 5, 0);
    shadow_1 = (uint64_t)v85;
    v85->f0x18_32 = v85->f0x18_32 + 1;
    VCALL(v53, 10)(v53, (void *)v51 + 232, &shadow_1, &local_58, shadow_0) /* likely */;
    v86 = (struct s_1415012f0_70 *)shadow_1;
    v87 = v86->f0x18_32;
    v86->f0x18_32 = v87 - 1;
    if (v87 == 1) {
        sub_1413c5580(v86);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    v88 = (struct s_1415012f0_33 *)v51->f0xe8_64;
    local_58 = 10;
    *(uint8_t *)shadow_0 = 0;
    v89 = (struct s_1415012f0_71 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v88->f0x28_64 + 24) + 1560), "type", 4, 0);
    shadow_1 = (uint64_t)v89;
    v89->f0x18_32 = v89->f0x18_32 + 1;
    VCALL(v53, 10)(v53, (void *)v51 + 232, &shadow_1, &local_58, shadow_0) /* likely */;
    v90 = (struct s_1415012f0_72 *)shadow_1;
    v91 = v90->f0x18_32;
    v90->f0x18_32 = v91 - 1;
    if (v91 == 1) {
        sub_1413c5580(v90);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    v92 = (struct s_1415012f0_33 *)v51->f0xe8_64;
    local_58 = 10;
    *(uint8_t *)shadow_0 = 0;
    v93 = (struct s_1415012f0_73 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v92->f0x28_64 + 24) + 1560), "quality", 7, 0);
    shadow_1 = (uint64_t)v93;
    v93->f0x18_32 = v93->f0x18_32 + 1;
    VCALL(v53, 10)(v53, (void *)v51 + 232, &shadow_1, &local_58, shadow_0) /* likely */;
    v94 = (struct s_1415012f0_74 *)shadow_1;
    v95 = v94->f0x18_32;
    v94->f0x18_32 = v95 - 1;
    if (v95 == 1) {
        sub_1413c5580(v94);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    v96 = v3->f0x18_32;
    if ((v96 & 0x3ffffff) != 0) {
        v3->f0x18_32 = v96 - 1;
        sub_14151f780(v3);
    }
    return;
}
