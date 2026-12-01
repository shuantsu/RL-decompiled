/* sub_141503040 @ 0x141503040
 * 2381 bytes, 83 blocks, 604 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141503066 (indirect)
 *   0x1415030ac (indirect)
 *   0x1415030bd class_14201ff60::class_14201ff60 (4)
 *   0x1415030d1 sub_141522040
 *   0x1415030d9 sub_141537e40
 *   0x1415030f0 sub_141523a30
 *   0x141503100 sub_141521e50
 *   0x141503108 sub_141537e40
 *   0x14150311a sub_141537e40
 *   0x141503126 sub_141537e40
 *   0x141503135 sub_141537e40
 *   0x141503144 sub_141537e40
 *   0x141503153 sub_141537e40
 *   0x14150315e sub_141537e40
 *   0x1415031b1 sub_141532d20
 *   0x1415031c3 sub_141523a30
 *   0x141503216 sub_141532d20
 *   0x141503228 sub_141521e50
 *   0x141503278 sub_141533e10
 *   0x141503282 sub_141537e40
 *   0x1415032a3 sub_1414e0020
 *   0x1415032af sub_141532de0
 *   0x1415032cb sub_141537e40
 *   0x1415032eb sub_1414e0020
 *   0x1415032f7 sub_141532de0
 *   0x14150330e sub_141537e40
 *   0x14150332a sub_1414e0020
 *   0x141503336 sub_141532de0
 *   0x14150334d sub_141537e40
 *   0x141503369 sub_1414e0020
 *   0x141503375 sub_141532de0
 *   0x141503384 sub_141537e40
 *   0x1415033a0 sub_1414e0020
 *   0x1415033ac sub_141532de0
 *   0x1415033c3 sub_141537e40
 *   0x1415033dd sub_1414e0020
 *   0x1415033e9 sub_141532a70
 *   0x1415033f5 sub_141537e40
 *   0x1415033ff sub_141537e40
 *   0x141503415 sub_1414e0020
 *   0x141503421 sub_141532a70
 *   0x14150342d sub_141537e40
 *   0x141503437 sub_141537e40
 *   0x14150344d sub_1414e0020
 *   0x141503459 sub_141532a70
 *   0x141503465 sub_141537e40
 *   0x14150346f sub_141537e40
 *   0x1415034af sub_1413c4ca0
 *   0x1415034d7 (indirect)
 *   0x1415034e4 sub_1413c5580
 *   0x1415034f3 sub_1414e77a0
 *   0x141503520 sub_1413c4ca0
 *   0x141503548 (indirect)
 *   0x141503555 sub_1413c5580
 *   0x141503564 sub_1414e77a0
 *   0x141503591 sub_1413c4ca0
 *   0x1415035b9 (indirect)
 *   0x1415035c6 sub_1413c5580
 *   0x1415035d5 sub_1414e77a0
 *   0x141503602 sub_1413c4ca0
 *   0x14150362a (indirect)
 *   0x141503637 sub_1413c5580
 *   0x141503646 sub_1414e77a0
 *   0x141503673 sub_1413c4ca0
 *   0x14150369b (indirect)
 *   0x1415036a8 sub_1413c5580
 *   0x1415036b7 sub_1414e77a0
 *   0x1415036e4 sub_1413c4ca0
 *   0x14150370c (indirect)
 *   0x141503719 sub_1413c5580
 *   0x141503728 sub_1414e77a0
 *   0x141503755 sub_1413c4ca0
 *   0x14150377d (indirect)
 *   0x14150378a sub_1413c5580
 *   0x141503799 sub_1414e77a0
 *   0x1415037c6 sub_1413c4ca0
 *   0x1415037ee (indirect)
 *   0x1415037fb sub_1413c5580
 *   0x14150380a sub_1414e77a0
 *   0x141503837 sub_1413c4ca0
 *   0x14150385f (indirect)
 *   0x14150386c sub_1413c5580
 *   0x14150387b sub_1414e77a0
 *   0x1415038a8 sub_1413c4ca0
 *   0x1415038d0 (indirect)
 *   0x1415038dd sub_1413c5580
 *   0x1415038ec sub_1414e77a0
 *   0x141503919 sub_1413c4ca0
 *   0x141503941 (indirect)
 *   0x14150395b sub_1413c5580
 *   0x14150396a sub_1414e77a0
 *   0x141503981 sub_14151f780
 * structure: 44 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x142018828 "blurX"
 *   0x142018830 "blurY"
 *   0x142019c60 "distance"
 *   0x142021304 "alpha"
 *   0x142021b78 "angle"
 *   0x142021ba0 "knockout"
 *   0x142021bb0 "quality"
 *   0x142021bb8 "inner"
 *   0x142021bc0 "strength"
 *   0x142021e6c "color"
 *   0x142022098 "hideObject"
 * interface:
 *   signature: void sub_141503040(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_141503040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141503040_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_0) == 64, "");

struct class_14201ff60; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_141503040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141503040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_32) == 240, "");

struct s_141503040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141503040_46 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_33) == 56, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

struct s_141503040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_34) == 8, "");

struct s_141503040_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141503040_35) == 32, "");

struct s_141503040_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_36) == 32, "");

struct s_141503040_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_37) == 12, "");

struct s_141503040_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_38) == 16, "");

struct s_141503040_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_39) == 28, "");

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141503040_40 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141503040_40) == 32, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141503040_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_41) == 32, "");

struct s_141503040_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_42) == 12, "");

struct s_141503040_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_43) == 16, "");

struct s_141503040_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_44) == 28, "");

struct s_141503040_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_45) == 8, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_141503040_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141503040_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_46) == 32, "");

struct s_141503040_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_47) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141503040_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_48) == 28, "");

struct s_141503040_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_49) == 28, "");

struct s_141503040_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_50) == 28, "");

struct s_141503040_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_51) == 28, "");

struct s_141503040_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_52) == 28, "");

struct s_141503040_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_53) == 28, "");

struct s_141503040_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_54) == 28, "");

struct s_141503040_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_55) == 28, "");

struct s_141503040_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_56) == 28, "");

struct s_141503040_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_57) == 28, "");

struct s_141503040_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_58) == 28, "");

struct s_141503040_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_59) == 28, "");

struct s_141503040_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_60) == 28, "");

struct s_141503040_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_61) == 28, "");

struct s_141503040_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_62) == 28, "");

struct s_141503040_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_63) == 28, "");

struct s_141503040_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_64) == 28, "");

struct s_141503040_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_65) == 28, "");

struct s_141503040_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_66) == 28, "");

struct s_141503040_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_67) == 28, "");

struct s_141503040_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_68) == 28, "");

struct s_141503040_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503040_69) == 28, "");

// 0x141503040 sub_141503040 (2381 bytes)
// likely: that there is no result (heuristic)
void sub_141503040(struct s_141503040_0 *a1)
{
    void *v1, *v2, *v4, *v44;
    struct class_14201ff60 *v3;
    struct class_14201ff60 *v5;
    struct s_141503040_35 *v6;
    uint8_t v7, v21;
    uint64_t v8, v9, v19, v34, v35, v37, v38, v40, v41;
    struct s_141503040_32 *v10, *v13, *v16, *v42;
    uint32_t v11, v14, v17, v32, v46, v50, v54, v58, v62, v66, v70, v74, v78, v82, v86, v87;
    struct s_141532d20_0 *v12;
    struct s_141532d20_0 *v15;
    struct s_141533e10_0 *v18;
    struct s_141503040_40 *v20;
    struct s_141532de0_0 *v22;
    uint128_t v23, v25, v27, v29, v31;
    struct s_141532de0_0 *v24;
    struct s_141532de0_0 *v26;
    struct s_141532de0_0 *v28;
    struct s_141532de0_0 *v30;
    struct s_141532a70_0 *v33;
    struct s_141532a70_0 *v36;
    struct s_141532a70_0 *v39;
    struct s_141503040_48 *v43;
    struct s_141503040_49 *v45;
    struct s_141503040_33 *v47, *v51, *v55, *v59, *v63, *v67, *v71, *v75, *v79, *v83;
    struct s_141503040_50 *v48;
    struct s_141503040_51 *v49;
    struct s_141503040_52 *v52;
    struct s_141503040_53 *v53;
    struct s_141503040_54 *v56;
    struct s_141503040_55 *v57;
    struct s_141503040_56 *v60;
    struct s_141503040_57 *v61;
    struct s_141503040_58 *v64;
    struct s_141503040_59 *v65;
    struct s_141503040_60 *v68;
    struct s_141503040_61 *v69;
    struct s_141503040_62 *v72;
    struct s_141503040_63 *v73;
    struct s_141503040_64 *v76;
    struct s_141503040_65 *v77;
    struct s_141503040_66 *v80;
    struct s_141503040_67 *v81;
    struct s_141503040_68 *v84;
    struct s_141503040_69 *v85;
    uint8_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 38) {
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
        v3 = (struct class_14201ff60 *)class_14201ff60__ctor_4(v5, a1->f0x30_64);
    }
L_b7:
    sub_141522040(a1->f0x8_64, v3);
    *(uint32_u *)(sub_141537e40(v3) + 4) = 1;
    sub_141523a30(v3, 4.0f);
    sub_141521e50(v3, 45.0f);
    v6 = (struct s_141503040_35 *)sub_141537e40(v3);
    v7 = v6->f0x1f_8;
    v6->f0x1c_32 = 0;
    v6->f0x1f_8 = v7;
    *(uint8_t *)(sub_141537e40(v3) + 31) = 255;
    *(uint32_u *)(sub_141537e40(v3) + 8) = 0x42a00000;
    *(uint32_u *)(sub_141537e40(v3) + 12) = 0x42a00000;
    *(uint32_u *)(sub_141537e40(v3) + 24) = 0x3f800000;
    v8 = sub_141537e40(v3);
    *(uint32_u *)v8 = *(uint32_u *)v8 & 0xffffffef;
    v9 = sub_141537e40(v3);
    *(uint32_u *)v9 = *(uint32_u *)v9 & 0xffffffbf;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v10 = (struct s_141503040_32 *)a1->f0x30_64;
        v11 = a1->f0x3c_32;
        if (v11 > (v10->f0x30_32 << 5) - 32 + (uint32_t)((v10->f0x8_64 - v10->f0x10_64) >> 5)) {
            v12 = NULL;
        } else {
            v12 = (struct s_141532d20_0 *)(((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v10->f0x28_64 + ((uint64_t)v11 >> 5 << 3)));
        }
        sub_141523a30(v3, v_sitof32x4((uint128_t)(uint32_t)(int16_t)sub_141532d20(v12, v10)));
        if ((int32_t)a1->f0x38_32 >= 2) {
            v13 = (struct s_141503040_32 *)a1->f0x30_64;
            v14 = a1->f0x3c_32 - 1;
            if (v14 > (v13->f0x30_32 << 5) - 32 + (uint32_t)((v13->f0x8_64 - v13->f0x10_64) >> 5)) {
                v15 = NULL;
            } else {
                v15 = (struct s_141532d20_0 *)(((uint64_t)(v14 & 0x1f) << 5) + *(uint64_u *)(v13->f0x28_64 + ((uint64_t)v14 >> 5 << 3)));
            }
            sub_141521e50(v3, v_sitof32x4((uint128_t)(uint32_t)(int16_t)sub_141532d20(v15, v13)));
            if ((int32_t)a1->f0x38_32 >= 3) {
                v16 = (struct s_141503040_32 *)a1->f0x30_64;
                v17 = a1->f0x3c_32 - 2;
                if (v17 > (v16->f0x30_32 << 5) - 32 + (uint32_t)((v16->f0x8_64 - v16->f0x10_64) >> 5)) {
                    v18 = NULL;
                } else {
                    v18 = (struct s_141533e10_0 *)(((uint64_t)(v17 & 0x1f) << 5) + *(uint64_u *)(v16->f0x28_64 + ((uint64_t)v17 >> 5 << 3)));
                }
                v19 = sub_141533e10(v18, v16);
                v20 = (struct s_141503040_40 *)sub_141537e40(v3);
                v21 = v20->f0x1f_8;
                v20->f0x1c_32 = v19;
                v20->f0x1f_8 = v21;
                if ((int32_t)a1->f0x38_32 >= 4) {
                    v22 = (struct s_141532de0_0 *)sub_1414e0020(a1, 3);
                    sub_141532de0(v22, a1->f0x30_64, /*out xmm0*/ &v23);
                    *(uint8_t *)(sub_141537e40(v3) + 31) = f32_to_i64_trunc((float)as_f64((uint64_t)v23) * 255.0f);
                    if ((int32_t)a1->f0x38_32 >= 5) {
                        v24 = (struct s_141532de0_0 *)sub_1414e0020(a1, 4);
                        sub_141532de0(v24, a1->f0x30_64, /*out xmm0*/ &v25);
                        *(float_u *)(sub_141537e40(v3) + 8) = (float)as_f64((uint64_t)v25) * 20.0f;
                        if ((int32_t)a1->f0x38_32 >= 6) {
                            v26 = (struct s_141532de0_0 *)sub_1414e0020(a1, 5);
                            sub_141532de0(v26, a1->f0x30_64, /*out xmm0*/ &v27);
                            *(float_u *)(sub_141537e40(v3) + 12) = (float)as_f64((uint64_t)v27) * 20.0f;
                            if ((int32_t)a1->f0x38_32 >= 7) {
                                v28 = (struct s_141532de0_0 *)sub_1414e0020(a1, 6);
                                sub_141532de0(v28, a1->f0x30_64, /*out xmm0*/ &v29);
                                *(float_u *)(sub_141537e40(v3) + 24) = (float)as_f64((uint64_t)v29);
                                if ((int32_t)a1->f0x38_32 >= 8) {
                                    v30 = (struct s_141532de0_0 *)sub_1414e0020(a1, 7);
                                    sub_141532de0(v30, a1->f0x30_64, /*out xmm0*/ &v31);
                                    v32 = f64_to_i64_trunc(as_f64((uint64_t)v31));
                                    *(uint32_u *)(sub_141537e40(v3) + 4) = v32 < 15 ? v32 : 15;
                                    if ((int32_t)a1->f0x38_32 >= 9) {
                                        v33 = (struct s_141532a70_0 *)sub_1414e0020(a1, 8);
                                        if ((uint8_t)sub_141532a70(v33, a1->f0x30_64) == 0) {
                                            v34 = sub_141537e40(v3);
                                            *(uint32_u *)v34 = *(uint32_u *)v34 & 0xffffffdf;
                                        } else {
                                            v35 = sub_141537e40(v3);
                                            *(uint32_u *)v35 = *(uint32_u *)v35 | 0x20;
                                        }
                                        if ((int32_t)a1->f0x38_32 >= 10) {
                                            v36 = (struct s_141532a70_0 *)sub_1414e0020(a1, 9);
                                            if ((uint8_t)sub_141532a70(v36, a1->f0x30_64) == 0) {
                                                v37 = sub_141537e40(v3);
                                                *(uint32_u *)v37 = *(uint32_u *)v37 & 0xffffffef;
                                            } else {
                                                v38 = sub_141537e40(v3);
                                                *(uint32_u *)v38 = *(uint32_u *)v38 | 0x10;
                                            }
                                            if ((int32_t)a1->f0x38_32 >= 11) {
                                                v39 = (struct s_141532a70_0 *)sub_1414e0020(a1, 10);
                                                if ((uint8_t)sub_141532a70(v39, a1->f0x30_64) == 0) {
                                                    v40 = sub_141537e40(v3);
                                                    *(uint32_u *)v40 = *(uint32_u *)v40 & 0xffffffbf;
                                                } else {
                                                    v41 = sub_141537e40(v3);
                                                    *(uint32_u *)v41 = *(uint32_u *)v41 | 0x40;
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
    v42 = (struct s_141503040_32 *)a1->f0x30_64;
    local_48 = 10;
    shadow_0 = 0;
    v43 = (struct s_141503040_48 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v42->f0xe8_64 + 40) + 24) + 1560), "distance", 8, 0);
    shadow_1 = (uint64_t)v43;
    v43->f0x18_32 = v43->f0x18_32 + 1;
    v44 = (void *)v3 + 32;
    VCALL(v44, 10)(v44, (void *)v42 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v45 = (struct s_141503040_49 *)shadow_1;
    v46 = v45->f0x18_32;
    v45->f0x18_32 = v46 - 1;
    if (v46 == 1) {
        sub_1413c5580(v45);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v47 = (struct s_141503040_33 *)v42->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v48 = (struct s_141503040_50 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v47->f0x28_64 + 24) + 1560), "angle", 5, 0);
    shadow_1 = (uint64_t)v48;
    v48->f0x18_32 = v48->f0x18_32 + 1;
    VCALL(v44, 10)(v44, (void *)v42 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v49 = (struct s_141503040_51 *)shadow_1;
    v50 = v49->f0x18_32;
    v49->f0x18_32 = v50 - 1;
    if (v50 == 1) {
        sub_1413c5580(v49);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v51 = (struct s_141503040_33 *)v42->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v52 = (struct s_141503040_52 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v51->f0x28_64 + 24) + 1560), "color", 5, 0);
    shadow_1 = (uint64_t)v52;
    v52->f0x18_32 = v52->f0x18_32 + 1;
    VCALL(v44, 10)(v44, (void *)v42 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v53 = (struct s_141503040_53 *)shadow_1;
    v54 = v53->f0x18_32;
    v53->f0x18_32 = v54 - 1;
    if (v54 == 1) {
        sub_1413c5580(v53);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v55 = (struct s_141503040_33 *)v42->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v56 = (struct s_141503040_54 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v55->f0x28_64 + 24) + 1560), "alpha", 5, 0);
    shadow_1 = (uint64_t)v56;
    v56->f0x18_32 = v56->f0x18_32 + 1;
    VCALL(v44, 10)(v44, (void *)v42 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v57 = (struct s_141503040_55 *)shadow_1;
    v58 = v57->f0x18_32;
    v57->f0x18_32 = v58 - 1;
    if (v58 == 1) {
        sub_1413c5580(v57);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v59 = (struct s_141503040_33 *)v42->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v60 = (struct s_141503040_56 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v59->f0x28_64 + 24) + 1560), "blurX", 5, 0);
    shadow_1 = (uint64_t)v60;
    v60->f0x18_32 = v60->f0x18_32 + 1;
    VCALL(v44, 10)(v44, (void *)v42 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v61 = (struct s_141503040_57 *)shadow_1;
    v62 = v61->f0x18_32;
    v61->f0x18_32 = v62 - 1;
    if (v62 == 1) {
        sub_1413c5580(v61);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v63 = (struct s_141503040_33 *)v42->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v64 = (struct s_141503040_58 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v63->f0x28_64 + 24) + 1560), "blurY", 5, 0);
    shadow_1 = (uint64_t)v64;
    v64->f0x18_32 = v64->f0x18_32 + 1;
    VCALL(v44, 10)(v44, (void *)v42 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v65 = (struct s_141503040_59 *)shadow_1;
    v66 = v65->f0x18_32;
    v65->f0x18_32 = v66 - 1;
    if (v66 == 1) {
        sub_1413c5580(v65);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v67 = (struct s_141503040_33 *)v42->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v68 = (struct s_141503040_60 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v67->f0x28_64 + 24) + 1560), "strength", 8, 0);
    shadow_1 = (uint64_t)v68;
    v68->f0x18_32 = v68->f0x18_32 + 1;
    VCALL(v44, 10)(v44, (void *)v42 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v69 = (struct s_141503040_61 *)shadow_1;
    v70 = v69->f0x18_32;
    v69->f0x18_32 = v70 - 1;
    if (v70 == 1) {
        sub_1413c5580(v69);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v71 = (struct s_141503040_33 *)v42->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v72 = (struct s_141503040_62 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v71->f0x28_64 + 24) + 1560), "knockout", 8, 0);
    shadow_1 = (uint64_t)v72;
    v72->f0x18_32 = v72->f0x18_32 + 1;
    VCALL(v44, 10)(v44, (void *)v42 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v73 = (struct s_141503040_63 *)shadow_1;
    v74 = v73->f0x18_32;
    v73->f0x18_32 = v74 - 1;
    if (v74 == 1) {
        sub_1413c5580(v73);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v75 = (struct s_141503040_33 *)v42->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v76 = (struct s_141503040_64 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v75->f0x28_64 + 24) + 1560), "hideObject", 10, 0);
    shadow_1 = (uint64_t)v76;
    v76->f0x18_32 = v76->f0x18_32 + 1;
    VCALL(v44, 10)(v44, (void *)v42 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v77 = (struct s_141503040_65 *)shadow_1;
    v78 = v77->f0x18_32;
    v77->f0x18_32 = v78 - 1;
    if (v78 == 1) {
        sub_1413c5580(v77);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v79 = (struct s_141503040_33 *)v42->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v80 = (struct s_141503040_66 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v79->f0x28_64 + 24) + 1560), "inner", 5, 0);
    shadow_1 = (uint64_t)v80;
    v80->f0x18_32 = v80->f0x18_32 + 1;
    VCALL(v44, 10)(v44, (void *)v42 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v81 = (struct s_141503040_67 *)shadow_1;
    v82 = v81->f0x18_32;
    v81->f0x18_32 = v82 - 1;
    if (v82 == 1) {
        sub_1413c5580(v81);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v83 = (struct s_141503040_33 *)v42->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v84 = (struct s_141503040_68 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v83->f0x28_64 + 24) + 1560), "quality", 7, 0);
    shadow_1 = (uint64_t)v84;
    v84->f0x18_32 = v84->f0x18_32 + 1;
    VCALL(v44, 10)(v44, (void *)v42 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v85 = (struct s_141503040_69 *)shadow_1;
    v86 = v85->f0x18_32;
    v85->f0x18_32 = v86 - 1;
    if (v86 == 1) {
        sub_1413c5580(v85);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v87 = v3->f0x18_32;
    if ((v87 & 0x3ffffff) != 0) {
        v3->f0x18_32 = v87 - 1;
        sub_14151f780(v3);
    }
    return;
}
