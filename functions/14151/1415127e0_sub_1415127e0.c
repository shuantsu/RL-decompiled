/* sub_1415127e0 @ 0x1415127e0
 * 2896 bytes, 82 blocks, 663 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141512848 (indirect)
 *   0x141512857 class_14201a758::class_14201a758 (7)
 *   0x14151289d sub_1413c4ca0
 *   0x1415128c7 (indirect)
 *   0x1415128d4 sub_1413c5580
 *   0x1415128e0 (indirect)
 *   0x141512900 sub_1413c4da0
 *   0x141512942 sub_1413c4ca0
 *   0x14151296b (indirect)
 *   0x141512978 sub_1413c5580
 *   0x141512987 sub_1414e77a0
 *   0x141512995 sub_1413c5580
 *   0x1415129a9 sub_1414e77a0
 *   0x1415129f0 sub_1413c4ca0
 *   0x141512a1a (indirect)
 *   0x141512a27 sub_1413c5580
 *   0x141512a3d sub_1414e77a0
 *   0x141512a84 (indirect)
 *   0x141512a91 sub_1414e77a0
 *   0x141512acb sub_1413c4ca0
 *   0x141512af5 (indirect)
 *   0x141512b02 sub_1413c5580
 *   0x141512b27 sub_1414e77a0
 *   0x141512b5c sub_1413c4da0
 *   0x141512b86 (indirect)
 *   0x141512b93 sub_1413c5580
 *   0x141512bb0 sub_1414e77a0
 *   0x141512be5 sub_1413c4da0
 *   0x141512c0f (indirect)
 *   0x141512c1c sub_1413c5580
 *   0x141512c39 sub_1414e77a0
 *   0x141512c6e sub_1413c4da0
 *   0x141512c98 (indirect)
 *   0x141512ca5 sub_1413c5580
 *   0x141512cc2 sub_1414e77a0
 *   0x141512cf7 sub_1413c4da0
 *   0x141512d21 (indirect)
 *   0x141512d2e sub_1413c5580
 *   0x141512d4b sub_1414e77a0
 *   0x141512d80 sub_1413c4da0
 *   0x141512daa (indirect)
 *   0x141512db7 sub_1413c5580
 *   0x141512dd4 sub_1414e77a0
 *   0x141512e09 sub_1413c4da0
 *   0x141512e33 (indirect)
 *   0x141512e40 sub_1413c5580
 *   0x141512e7f sub_1414e77a0
 *   0x141512eb5 sub_1413c4da0
 *   0x141512edf (indirect)
 *   0x141512eec sub_1413c5580
 *   0x141512f04 sub_1414e77a0
 *   0x141512f39 sub_1413c4da0
 *   0x141512f63 (indirect)
 *   0x141512f70 sub_1413c5580
 *   0x141512f8a sub_1414e77a0
 *   0x141512fbf sub_1413c4da0
 *   0x141512fe9 (indirect)
 *   0x141512ff6 sub_1413c5580
 *   0x141513010 sub_1414e77a0
 *   0x141513045 sub_1413c4da0
 *   0x14151306f (indirect)
 *   0x14151307c sub_1413c5580
 *   0x141513096 sub_1414e77a0
 *   0x1415130cb sub_1413c4da0
 *   0x1415130f5 (indirect)
 *   0x141513102 sub_1413c5580
 *   0x14151311c sub_1414e77a0
 *   0x141513151 sub_1413c4da0
 *   0x14151317b (indirect)
 *   0x141513188 sub_1413c5580
 *   0x1415131a2 sub_1414e77a0
 *   0x1415131d7 sub_1413c4da0
 *   0x141513201 (indirect)
 *   0x14151320e sub_1413c5580
 *   0x141513228 sub_1414e77a0
 *   0x14151325d sub_1413c4da0
 *   0x141513287 (indirect)
 *   0x141513294 sub_1413c5580
 *   0x1415132a0 sub_1414d6820
 *   0x1415132ac sub_141517050
 *   0x1415132bb sub_1414e77a0
 *   0x1415132cc sub_1414e77a0
 *   0x1415132e5 sub_14151f780
 * structure: 40 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142021e6c "color"
 *   0x142022eac "font"
 *   0x142022f28 "indexInRun"
 *   0x142022f38 "selected"
 *   0x142022f48 "matrix_a"
 *   0x142022f58 "matrix_b"
 *   0x142022f68 "matrix_c"
 *   0x142022f78 "matrix_d"
 *   0x142022f88 "matrix_tx"
 *   0x142022f98 "matrix_ty"
 *   0x142022fa8 "corner0x"
 *   0x142022fb8 "corner0y"
 *   0x142022fc8 "corner1x"
 *   0x142022fd8 "corner1y"
 *   0x142022fe8 "corner2x"
 *   0x142022ff8 "corner2y"
 *   (2 more)
 * interface:
 *   signature: void sub_1415127e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415127e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[4];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64; /* struct s_1415127e0_32 * */
    uint64_t f0x70_64; /* struct s_141517050_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_0) == 120, "");

struct s_1415127e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1415127e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_32) == 240, "");

struct s_1415127e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415127e0_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_33) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_1415127e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1415127e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_34) == 32, "");

struct s_1415127e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_35) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415127e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_36) == 28, "");

struct s_1415127e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_37) == 28, "");

struct s_1415127e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_38) == 28, "");

struct s_1415127e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_39) == 28, "");

struct s_1415127e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_40) == 28, "");

struct s_1415127e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_41) == 28, "");

struct s_1415127e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_42) == 28, "");

struct s_1415127e0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_43) == 28, "");

struct s_1415127e0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_44) == 28, "");

struct s_1415127e0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_45) == 28, "");

struct s_1415127e0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_46) == 28, "");

struct s_1415127e0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_47) == 28, "");

struct s_1415127e0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_48) == 28, "");

struct s_1415127e0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_49) == 28, "");

struct s_1415127e0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_50) == 28, "");

struct s_1415127e0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_51) == 28, "");

struct s_1415127e0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_52) == 28, "");

struct s_1415127e0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_53) == 28, "");

struct s_1415127e0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_54) == 28, "");

struct s_1415127e0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_55) == 28, "");

struct s_1415127e0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_56) == 28, "");

struct s_1415127e0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_57) == 28, "");

struct s_1415127e0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_58) == 28, "");

struct s_1415127e0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_59) == 28, "");

struct s_1415127e0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_60) == 28, "");

struct s_1415127e0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_61) == 28, "");

struct s_1415127e0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_62) == 28, "");

struct s_1415127e0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_63) == 28, "");

struct s_1415127e0_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_64) == 28, "");

struct s_1415127e0_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_65) == 28, "");

struct s_1415127e0_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_66) == 28, "");

struct s_1415127e0_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_67) == 28, "");

struct s_1415127e0_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_68) == 28, "");

struct s_1415127e0_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_69) == 28, "");

struct s_1415127e0_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_70) == 28, "");

struct s_1415127e0_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_71) == 28, "");

struct s_1415127e0_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415127e0_72) == 28, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141517050_0; /* likely: accessed elsewhere (types.h) */

// 0x1415127e0 sub_1415127e0 (2896 bytes)
// likely: that there is no result (heuristic)
void sub_1415127e0(struct s_1415127e0_0 *a1)
{
    void *v1, *v8, *v9;
    struct class_14201a758 *v2;
    struct class_14201a758 *v3;
    struct s_1415127e0_32 *v4, *v11, *v17, *v22, *v24, *v29, *v34, *v39, *v44, *v49, *v54, *v62, *v66,
        *v71, *v76, *v80, *v84, *v89, *v93;
    struct s_1415127e0_36 *v5;
    struct s_1415127e0_37 *v6;
    uint32_t v7, v14, v15, v20, v21, v27, v32, v37, v42, v47, v52, v57, v65, v70, v75, v79, v83, v88,
        v92, v96, v98;
    struct s_1415127e0_38 *v10;
    struct s_1415127e0_39 *v12;
    struct s_1415127e0_40 *v13;
    int64_t v16;
    struct s_1415127e0_41 *v18;
    struct s_1415127e0_42 *v19;
    uint8_t v23;
    struct s_1415127e0_43 *v25;
    struct s_1415127e0_44 *v26;
    uint128_t v28, v33, v38, v43, v48, v53, v61;
    struct s_1415127e0_45 *v30;
    struct s_1415127e0_46 *v31;
    struct s_1415127e0_47 *v35;
    struct s_1415127e0_48 *v36;
    struct s_1415127e0_49 *v40;
    struct s_1415127e0_50 *v41;
    struct s_1415127e0_51 *v45;
    struct s_1415127e0_52 *v46;
    struct s_1415127e0_53 *v50;
    struct s_1415127e0_54 *v51;
    struct s_1415127e0_55 *v55;
    struct s_1415127e0_56 *v56;
    float v58, v59, v60;
    struct s_1415127e0_57 *v63;
    struct s_1415127e0_58 *v64;
    uint64_t v67, v72, v85;
    struct s_1415127e0_59 *v68;
    struct s_1415127e0_60 *v69;
    struct s_1415127e0_61 *v73;
    struct s_1415127e0_62 *v74;
    struct s_1415127e0_63 *v77;
    struct s_1415127e0_64 *v78;
    struct s_1415127e0_65 *v81;
    struct s_1415127e0_66 *v82;
    struct s_1415127e0_67 *v86;
    struct s_1415127e0_68 *v87;
    struct s_1415127e0_69 *v90;
    struct s_1415127e0_70 *v91;
    struct s_1415127e0_71 *v94;
    struct s_1415127e0_72 *v95;
    struct s_1414d64f0_1 *v97;
    uint8_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_c8;
    uint64_t local_c0;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x68_64 + 232) + 48);
    v2 = (struct class_14201a758 *)VCALL(v1, 10)(v1, 104, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14201a758 *)class_14201a758__ctor_7(v2, a1->f0x68_64);
    }
    *(uint32_u *)local_e0 = a1->f0x50_64;
    v4 = (struct s_1415127e0_32 *)a1->f0x68_64;
    local_e8 = 4;
    shadow_0 = 0;
    v5 = (struct s_1415127e0_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v4->f0xe8_64 + 40) + 24) + 1560), "indexInRun", 10, 0);
    shadow_1 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v6 = (struct s_1415127e0_37 *)shadow_1;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (void *)a1->f0x48_64;
    v9 = (void *)VCALL(v8, 1)(v8) /* likely */;
    v10 = (struct s_1415127e0_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x68_64 + 232) + 40) + 24) + 1560), v9);
    v10->f0x18_32 = v10->f0x18_32 + 1;
    local_c0 = (uint64_t)v10;
    local_c8 = 5;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    v11 = (struct s_1415127e0_32 *)a1->f0x68_64;
    shadow_0 = 0;
    v12 = (struct s_1415127e0_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v11->f0xe8_64 + 40) + 24) + 1560), "font", 4, 0);
    shadow_1 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_c8, &shadow_0) /* likely */;
    v13 = (struct s_1415127e0_40 *)shadow_1;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    if (local_c8 >= 5) {
        sub_1414e77a0(&local_c8);
    }
    v15 = v10->f0x18_32;
    v10->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v10);
    }
    v16 = a1->f0x5c_32;
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v17 = (struct s_1415127e0_32 *)a1->f0x68_64;
    local_e8 = 3;
    shadow_0 = 0;
    *(uint64_u *)local_e0 = v_fconvert32to64x2((uint64_t)as_u32((float)v16));
    v18 = (struct s_1415127e0_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v17->f0xe8_64 + 40) + 24) + 1560), "color", 5, 0);
    shadow_1 = (uint64_t)v18;
    v18->f0x18_32 = v18->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v19 = (struct s_1415127e0_42 *)shadow_1;
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_1413c5580(v19);
    }
    v21 = a1->f0x58_32;
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v22 = (struct s_1415127e0_32 *)a1->f0x68_64;
    local_e8 = 3;
    shadow_0 = 0;
    *(uint64_u *)local_e0 = v_fconvert32to64x2((uint64_t)v21);
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, v22, *(uint64_u *)(*(uint64_u *)(v22->f0xe8_64 + 40) + 24) + 1328, &local_e8, &shadow_0) /* likely */;
    v23 = a1->f0x60_8;
    sub_1414e77a0(&local_e8);
    v24 = (struct s_1415127e0_32 *)a1->f0x68_64;
    local_e8 = 2;
    *(uint8_t *)local_e0 = v23;
    shadow_0 = 0;
    v25 = (struct s_1415127e0_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v24->f0xe8_64 + 40) + 24) + 1560), "selected", 8, 0);
    shadow_1 = (uint64_t)v25;
    v25->f0x18_32 = v25->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v26 = (struct s_1415127e0_44 *)shadow_1;
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_1413c5580(v26);
    }
    v28 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x10_f32 * 0.05f));
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v29 = (struct s_1415127e0_32 *)a1->f0x68_64;
    *(uint64_u *)local_e0 = v28;
    local_e8 = 3;
    shadow_0 = 0;
    v30 = (struct s_1415127e0_45 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v29->f0xe8_64 + 40) + 24) + 1560), "matrix_a");
    shadow_1 = (uint64_t)v30;
    v30->f0x18_32 = v30->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v31 = (struct s_1415127e0_46 *)shadow_1;
    v32 = v31->f0x18_32;
    v31->f0x18_32 = v32 - 1;
    if (v32 == 1) {
        sub_1413c5580(v31);
    }
    v33 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x20_f32 * 0.05f));
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v34 = (struct s_1415127e0_32 *)a1->f0x68_64;
    *(uint64_u *)local_e0 = v33;
    local_e8 = 3;
    shadow_0 = 0;
    v35 = (struct s_1415127e0_47 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v34->f0xe8_64 + 40) + 24) + 1560), "matrix_b");
    shadow_1 = (uint64_t)v35;
    v35->f0x18_32 = v35->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v36 = (struct s_1415127e0_48 *)shadow_1;
    v37 = v36->f0x18_32;
    v36->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_1413c5580(v36);
    }
    v38 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x14_f32 * 0.05f));
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v39 = (struct s_1415127e0_32 *)a1->f0x68_64;
    *(uint64_u *)local_e0 = v38;
    local_e8 = 3;
    shadow_0 = 0;
    v40 = (struct s_1415127e0_49 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v39->f0xe8_64 + 40) + 24) + 1560), "matrix_c");
    shadow_1 = (uint64_t)v40;
    v40->f0x18_32 = v40->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v41 = (struct s_1415127e0_50 *)shadow_1;
    v42 = v41->f0x18_32;
    v41->f0x18_32 = v42 - 1;
    if (v42 == 1) {
        sub_1413c5580(v41);
    }
    v43 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x24_f32 * 0.05f));
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v44 = (struct s_1415127e0_32 *)a1->f0x68_64;
    *(uint64_u *)local_e0 = v43;
    local_e8 = 3;
    shadow_0 = 0;
    v45 = (struct s_1415127e0_51 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v44->f0xe8_64 + 40) + 24) + 1560), "matrix_d");
    shadow_1 = (uint64_t)v45;
    v45->f0x18_32 = v45->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v46 = (struct s_1415127e0_52 *)shadow_1;
    v47 = v46->f0x18_32;
    v46->f0x18_32 = v47 - 1;
    if (v47 == 1) {
        sub_1413c5580(v46);
    }
    v48 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x1c_f32 * 0.05f));
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v49 = (struct s_1415127e0_32 *)a1->f0x68_64;
    *(uint64_u *)local_e0 = v48;
    local_e8 = 3;
    shadow_0 = 0;
    v50 = (struct s_1415127e0_53 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v49->f0xe8_64 + 40) + 24) + 1560), "matrix_tx");
    shadow_1 = (uint64_t)v50;
    v50->f0x18_32 = v50->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v51 = (struct s_1415127e0_54 *)shadow_1;
    v52 = v51->f0x18_32;
    v51->f0x18_32 = v52 - 1;
    if (v52 == 1) {
        sub_1413c5580(v51);
    }
    v53 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x2c_f32 * 0.05f));
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v54 = (struct s_1415127e0_32 *)a1->f0x68_64;
    *(uint64_u *)local_e0 = v53;
    local_e8 = 3;
    shadow_0 = 0;
    v55 = (struct s_1415127e0_55 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v54->f0xe8_64 + 40) + 24) + 1560), "matrix_ty");
    shadow_1 = (uint64_t)v55;
    v55->f0x18_32 = v55->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v56 = (struct s_1415127e0_56 *)shadow_1;
    v57 = v56->f0x18_32;
    v56->f0x18_32 = v57 - 1;
    if (v57 == 1) {
        sub_1413c5580(v56);
    }
    v58 = a1->f0x3c_f32;
    v59 = a1->f0x38_f32;
    v60 = a1->f0x34_f32;
    v61 = v_fconvert32to64x2((uint64_t)as_u32(a1->f0x30_f32 * 0.05f));
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v62 = (struct s_1415127e0_32 *)a1->f0x68_64;
    *(uint64_u *)local_e0 = v61;
    local_e8 = 3;
    shadow_0 = 0;
    v63 = (struct s_1415127e0_57 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v62->f0xe8_64 + 40) + 24) + 1560), "corner0x");
    shadow_1 = (uint64_t)v63;
    v63->f0x18_32 = v63->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v64 = (struct s_1415127e0_58 *)shadow_1;
    v65 = v64->f0x18_32;
    v64->f0x18_32 = v65 - 1;
    if (v65 == 1) {
        sub_1413c5580(v64);
    }
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v66 = (struct s_1415127e0_32 *)a1->f0x68_64;
    v67 = v_fconvert32to64x2((uint64_t)as_u32(v58 * 0.05f));
    *(uint64_u *)local_e0 = v67;
    local_e8 = 3;
    shadow_0 = 0;
    v68 = (struct s_1415127e0_59 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v66->f0xe8_64 + 40) + 24) + 1560), "corner0y");
    shadow_1 = (uint64_t)v68;
    v68->f0x18_32 = v68->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v69 = (struct s_1415127e0_60 *)shadow_1;
    v70 = v69->f0x18_32;
    v69->f0x18_32 = v70 - 1;
    if (v70 == 1) {
        sub_1413c5580(v69);
    }
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v71 = (struct s_1415127e0_32 *)a1->f0x68_64;
    v72 = v_fconvert32to64x2((uint64_t)as_u32(v59 * 0.05f));
    *(uint64_u *)local_e0 = v72;
    local_e8 = 3;
    shadow_0 = 0;
    v73 = (struct s_1415127e0_61 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v71->f0xe8_64 + 40) + 24) + 1560), "corner1x");
    shadow_1 = (uint64_t)v73;
    v73->f0x18_32 = v73->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v74 = (struct s_1415127e0_62 *)shadow_1;
    v75 = v74->f0x18_32;
    v74->f0x18_32 = v75 - 1;
    if (v75 == 1) {
        sub_1413c5580(v74);
    }
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v76 = (struct s_1415127e0_32 *)a1->f0x68_64;
    *(uint64_u *)local_e0 = v67;
    local_e8 = 3;
    shadow_0 = 0;
    v77 = (struct s_1415127e0_63 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v76->f0xe8_64 + 40) + 24) + 1560), "corner1y");
    shadow_1 = (uint64_t)v77;
    v77->f0x18_32 = v77->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v78 = (struct s_1415127e0_64 *)shadow_1;
    v79 = v78->f0x18_32;
    v78->f0x18_32 = v79 - 1;
    if (v79 == 1) {
        sub_1413c5580(v78);
    }
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v80 = (struct s_1415127e0_32 *)a1->f0x68_64;
    *(uint64_u *)local_e0 = v72;
    local_e8 = 3;
    shadow_0 = 0;
    v81 = (struct s_1415127e0_65 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v80->f0xe8_64 + 40) + 24) + 1560), "corner2x");
    shadow_1 = (uint64_t)v81;
    v81->f0x18_32 = v81->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v82 = (struct s_1415127e0_66 *)shadow_1;
    v83 = v82->f0x18_32;
    v82->f0x18_32 = v83 - 1;
    if (v83 == 1) {
        sub_1413c5580(v82);
    }
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v84 = (struct s_1415127e0_32 *)a1->f0x68_64;
    v85 = v_fconvert32to64x2((uint64_t)as_u32(v60 * 0.05f));
    *(uint64_u *)local_e0 = v85;
    local_e8 = 3;
    shadow_0 = 0;
    v86 = (struct s_1415127e0_67 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v84->f0xe8_64 + 40) + 24) + 1560), "corner2y");
    shadow_1 = (uint64_t)v86;
    v86->f0x18_32 = v86->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v87 = (struct s_1415127e0_68 *)shadow_1;
    v88 = v87->f0x18_32;
    v87->f0x18_32 = v88 - 1;
    if (v88 == 1) {
        sub_1413c5580(v87);
    }
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v89 = (struct s_1415127e0_32 *)a1->f0x68_64;
    *(uint64_u *)local_e0 = v61;
    local_e8 = 3;
    shadow_0 = 0;
    v90 = (struct s_1415127e0_69 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v89->f0xe8_64 + 40) + 24) + 1560), "corner3x");
    shadow_1 = (uint64_t)v90;
    v90->f0x18_32 = v90->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v91 = (struct s_1415127e0_70 *)shadow_1;
    v92 = v91->f0x18_32;
    v91->f0x18_32 = v92 - 1;
    if (v92 == 1) {
        sub_1413c5580(v91);
    }
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v93 = (struct s_1415127e0_32 *)a1->f0x68_64;
    *(uint64_u *)local_e0 = v85;
    local_e8 = 3;
    shadow_0 = 0;
    v94 = (struct s_1415127e0_71 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v93->f0xe8_64 + 40) + 24) + 1560), "corner3y");
    shadow_1 = (uint64_t)v94;
    v94->f0x18_32 = v94->f0x18_32 + 1;
    VCALL(&v3->f0x20_64, 3)((void *)v3 + 32, a1->f0x68_64, &shadow_1, &local_e8, &shadow_0) /* likely */;
    v95 = (struct s_1415127e0_72 *)shadow_1;
    v96 = v95->f0x18_32;
    v95->f0x18_32 = v96 - 1;
    if (v96 == 1) {
        sub_1413c5580(v95);
    }
    v97 = (struct s_1414d64f0_1 *)sub_1414d6820(&local_c8, v3);
    sub_141517050(a1->f0x70_64, v97);
    if (local_c8 >= 5) {
        sub_1414e77a0(&local_c8);
    }
    if (local_e8 >= 5) {
        sub_1414e77a0(&local_e8);
    }
    v98 = v3->f0x18_32;
    if ((v98 & 0x3ffffff) != 0) {
        v3->f0x18_32 = v98 - 1;
        sub_14151f780(v3);
    }
    return;
}
