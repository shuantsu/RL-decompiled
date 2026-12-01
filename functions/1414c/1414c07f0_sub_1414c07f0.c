/* sub_1414c07f0 @ 0x1414c07f0
 * 2423 bytes, 79 blocks, 559 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c081e sub_1414e77a0
 *   0x1414c0840 (indirect)
 *   0x1414c08cb (indirect)
 *   0x1414c08da class_14201a758::class_14201a758 (7)
 *   0x1414c0936 sub_141533860
 *   0x1414c0955 (indirect)
 *   0x1414c097a (indirect)
 *   0x1414c0986 sub_141388810
 *   0x1414c0997 class_142016588::class_142016588
 *   0x1414c09b4 sub_141494300
 *   0x1414c09bc sub_141494320
 *   0x1414c09dc sub_1414e0020
 *   0x1414c09e7 sub_141532de0
 *   0x1414c09fa sub_141494ab0
 *   0x1414c0a42 sub_141494890
 *   0x1414c0a6c sub_1413742b0
 *   0x1414c0a78 sub_1413742b0
 *   0x1414c0ab2 sub_1413f1330
 *   0x1414c0abc sub_1413f12d0
 *   0x1414c0ad0 sub_1413f1f50
 *   0x1414c0adc sub_14144e740
 *   0x1414c0aed sub_14135f700
 *   0x1414c0afe sub_14135f720
 *   0x1414c0b25 (indirect)
 *   0x1414c0b4a (indirect)
 *   0x1414c0b60 sub_1413f1da0
 *   0x1414c0b6d sub_1413f01a0
 *   0x1414c0b79 sub_1413f0ff0
 *   0x1414c0b86 sub_141455490
 *   0x1414c0b94 sub_1414553b0
 *   0x1414c0ba6 sub_1414947a0
 *   0x1414c0bae sub_14148ead0
 *   0x1414c0bb6 sub_141492720
 *   0x1414c0c10 sub_1413c4ca0
 *   0x1414c0c3f (indirect)
 *   0x1414c0c4d sub_1413c5580
 *   0x1414c0c5c sub_1414e77a0
 *   0x1414c0c64 sub_1414926e0
 *   0x1414c0cae sub_1413c4ca0
 *   0x1414c0cdd (indirect)
 *   0x1414c0cf3 sub_1413c5580
 *   0x1414c0d02 sub_1414e77a0
 *   0x1414c0d0a sub_141492720
 *   0x1414c0d50 sub_1413c4ca0
 *   0x1414c0d7f (indirect)
 *   0x1414c0d8d sub_1413c5580
 *   0x1414c0d9c sub_1414e77a0
 *   0x1414c0da4 sub_1414926e0
 *   0x1414c0dea sub_1413c4ca0
 *   0x1414c0e19 (indirect)
 *   0x1414c0e27 sub_1413c5580
 *   0x1414c0e36 sub_1414e77a0
 *   0x1414c0e4e sub_1413f10b0
 *   0x1414c0e86 (indirect)
 *   0x1414c0f56 sub_1413c4ca0
 *   0x1414c0f82 (indirect)
 *   0x1414c0f97 sub_1413c5580
 *   0x1414c0fa6 sub_1414e77a0
 *   0x1414c0ff2 sub_1413c4ca0
 *   0x1414c1023 (indirect)
 *   0x1414c1031 sub_1413c5580
 *   0x1414c1046 sub_1414e77a0
 *   0x1414c1052 sub_141522040
 *   0x1414c105f sub_14135f700
 *   0x1414c1069 sub_1413f0ff0
 *   0x1414c1077 sub_14135f700
 *   0x1414c1085 sub_14135f720
 *   0x1414c10a9 (indirect)
 *   0x1414c10d4 (indirect)
 *   0x1414c10da sub_14135f700
 *   0x1414c10f1 sub_1413c5580
 *   0x1414c110f sub_14151f780
 *   0x1414c1117 sub_14135f720
 *   0x1414c113e __security_check_cookie
 *   0x1414c1160 sub_14150d4a0
 * structure: 35 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 *   0x142019460 "TextFormat"
 *   0x142021a98 "ascent"
 *   0x142021aa0 "descent"
 *   0x142022ef8 "textFieldWidth"
 *   0x142022f08 "textFieldHeight"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414c07f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414c07f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c07f0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414c07f0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_0) == 64, "");

struct s_1414c07f0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_32) == 1, "");

struct s_1414c07f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414c07f0_34 * */
    uint64_t f0xe8_64; /* struct s_1414c07f0_35 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_33) == 241, "");

struct s_1414c07f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_1414c07f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_34) == 40, "");

struct s_1414c07f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414c07f0_37 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_35) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x149_8 */

struct s_1414c07f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141388810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_36) == 24, "");

struct s_141388810_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14144e420_1; /* likely: accessed elsewhere (types.h) */

struct class_142016550; /* likely: a class, its layout is in types.h; fields used here: f0x40_8 */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f1f50_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f01a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414c07f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414c07f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_37) == 32, "");

struct s_1414c07f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_38) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c07f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_39) == 28, "");

struct s_1414c07f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_40) == 28, "");

struct s_1414c07f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_41) == 28, "");

struct s_1414c07f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_42) == 28, "");

struct s_1414c07f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_43) == 28, "");

struct s_1414c07f0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_44) == 28, "");

struct s_1414c07f0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_45) == 28, "");

struct s_1414c07f0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_46) == 28, "");

struct s_1414c07f0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414c07f0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_47) == 56, "");

struct s_1414c07f0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_48) == 24, "");

struct s_1414c07f0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_49) == 28, "");

struct s_1414c07f0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_50) == 28, "");

struct s_1414c07f0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_51) == 28, "");

struct s_1414c07f0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_52) == 28, "");

struct s_1414c07f0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c07f0_53) == 28, "");

// 0x1414c07f0 sub_1414c07f0 (2423 bytes)
// likely: that there is no result (heuristic)
void sub_1414c07f0(struct s_1414c07f0_0 *a1)
{
    struct s_1414c07f0_32 *v1;
    void *v2, *v3, *v7, *v13, *v24, *v25, *v27, *v28, *v29, *v31, *v54, *v74, *v75, *v77, *v78, *v79,
        *v81;
    struct s_1414c07f0_33 *v4, *v10, *v19, *v33, *v38, *v43, *v48, *v61, *v68;
    uint64_t v5, v18, v21, v53;
    struct s_1414c07f0_34 *v6;
    struct class_14201a758 *v8;
    struct class_14201a758 *v9;
    uint32_t v11, v26, v30, v36, v41, v46, v51, v66, v71, v76, v80, v83, v84;
    struct s_141533860_0 *v12;
    struct class_142016588 *v14;
    struct class_142016588 *v15;
    struct s_141388810_0 *v16;
    struct s_14135f680_0 *v17;
    uint128_t v20, v32, v37, v42, v47, v57, v58, v62;
    struct s_14135f700_0 *v22;
    struct s_14135f720_0 *v23;
    struct s_1414c07f0_39 *v34;
    struct s_1414c07f0_40 *v35;
    struct s_1414c07f0_41 *v39;
    struct s_1414c07f0_42 *v40;
    struct s_1414c07f0_43 *v44;
    struct s_1414c07f0_44 *v45;
    struct s_1414c07f0_45 *v49;
    struct s_1414c07f0_46 *v50;
    uint8_t v52;
    struct s_1414c07f0_47 *v55;
    bool v56;
    struct s_1414c07f0_48 *v59;
    uint16_t v60;
    double v63;
    struct s_1414c07f0_49 *v64;
    struct s_1414c07f0_50 *v65;
    int64_t v67;
    struct s_1414c07f0_51 *v69;
    struct s_1414c07f0_52 *v70;
    struct s_14135f700_0 *v72;
    struct s_14135f720_0 *v73;
    struct s_1414c07f0_53 *v82;
    uint8_t local_248;
    uint8_t local_247;
    uint8_t local_246;
    uint8_t local_245;
    uint8_t local_244;
    uint8_t local_243;
    uint64_t local_240;
    uint32_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint32_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d0;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint8_t local_1ac[4];
    uint8_t local_1a8;
    uint16_t local_1a6;
    uint8_t local_198[8];
    uint8_t local_190;
    uint64_t local_188;
    uint8_t local_170;
    uint64_t local_168;
    uint8_t local_150;
    uint64_t local_148;
    uint8_t local_130;
    uint64_t local_128;
    uint8_t local_110;
    uint64_t local_108;
    uint8_t local_f0;
    uint64_t local_e8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_88[32];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (struct s_1414c07f0_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    if (a1->f0x38_32 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextFormat") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 30) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextFormat") /* likely */;
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (struct s_1414c07f0_33 *)a1->f0x30_64;
    v5 = v3 == NULL ? 0 : (uint64_t)v3 - 32;
    local_240 = v5;
    v6 = (struct s_1414c07f0_34 *)v4->f0xe0_64;
    if (v6 == NULL) {
        return;
    }
    v6->f0x8_32 = v6->f0x8_32 + 1;
    v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v8 = (struct class_14201a758 *)VCALL(v7, 10)(v7, 104, 0) /* likely */;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct class_14201a758 *)class_14201a758__ctor_7(v8, a1->f0x30_64);
    }
    v10 = (struct s_1414c07f0_33 *)a1->f0x30_64;
    v11 = a1->f0x3c_32;
    if (v11 > (v10->f0x30_32 << 5) - 32 + (uint32_t)((v10->f0x8_64 - v10->f0x10_64) >> 5)) {
        v12 = NULL;
    } else {
        v12 = (struct s_141533860_0 *)(((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v10->f0x28_64 + ((uint64_t)v11 >> 5 << 3)));
    }
    sub_141533860(v12, &local_1f0, v10, 0xffffffff, 0);
    v13 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v14 = (struct class_142016588 *)VCALL(v13, 10)(v13, 336, 0) /* likely */;
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v16 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16);
        v17 = (struct s_14135f680_0 *)VCALL(v6, 68)(v6) /* likely */;
        v15 = (struct class_142016588 *)class_142016588__ctor(v14, sub_141388810(v16), v17, 0);
        v5 = local_240;
    }
    v18 = v15->f0x10_64 + 64;
    *(uint8_t *)v18 = *(uint8_t *)v18 | 2;
    sub_141494300(v15);
    sub_141494320(v15);
    v19 = (struct s_1414c07f0_33 *)a1->f0x30_64;
    if (v19->f0xf0_8 >= 7 && (int32_t)a1->f0x38_32 >= 2) {
        sub_141532de0(sub_1414e0020(a1, 1), v19, /*out xmm0*/ &v20);
        v15->f0x149_8 = v15->f0x149_8 & 0xfe;
        sub_141494ab0(v15);
        local_68 = 0;
        local_5c = 0;
        local_60 = as_u32((float)as_f64((uint64_t)v20) * 20.0f + 0.0f);
        sub_141494890(v15, &local_68, 1);
    }
    v15->f0x149_8 = v15->f0x149_8 | 4;
    v21 = *(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    local_1e8 = 1;
    sub_1413742b0(&local_1e0, v21);
    sub_1413742b0(&local_1d0, v21);
    local_1b0 = 0xff000000;
    local_1c0 = 0;
    local_1b8 = 0;
    *(uint32_u *)local_1ac = 0;
    local_1a8 = 0;
    local_1a6 = 0;
    local_230 = 0;
    local_228 = 0;
    local_220 = 0;
    local_238 = 1;
    sub_1413f1330(&local_1e8);
    sub_1413f12d0(&local_238);
    sub_14144e740(&local_1e8, sub_1413f1f50(&local_1e8, local_d0, v5 + 104));
    v22 = (struct s_14135f700_0 *)local_a0;
    if (v22 != NULL) {
        sub_14135f700(v22);
    }
    v23 = (struct s_14135f720_0 *)local_a8;
    if (v23 != NULL) {
        sub_14135f720(v23);
    }
    v24 = (void *)(local_b8 & 0xfffffffffffffffc);
    v25 = v24 + 8;
    v26 = *(uint32_u *)v25;
    *(uint32_u *)v25 = v26 - 1;
    if (v26 == 1) {
        v27 = *(ptr_u *)&g_14251f348;
        VCALL(v27, 12)(v27, v24) /* likely */;
    }
    v28 = (void *)(local_c8 & 0xfffffffffffffffc);
    v29 = v28 + 8;
    v30 = *(uint32_u *)v29;
    *(uint32_u *)v29 = v30 - 1;
    if (v30 == 1) {
        v31 = *(ptr_u *)&g_14251f348;
        VCALL(v31, 12)(v31, v28) /* likely */;
    }
    sub_1413f01a0(&local_238, sub_1413f1da0(&local_238, local_88, v5 + 176));
    sub_1413f0ff0(local_88);
    sub_141455490(v15->f0x10_64, &local_1e8);
    sub_1414553b0(v15->f0x10_64, &local_238);
    sub_1414947a0(v15, *(uint64_u *)local_1f0, 0xffffffffffffffff);
    sub_14148ead0(v15);
    sub_141492720(v15, /*out xmm0*/ &v32);
    v33 = (struct s_1414c07f0_33 *)a1->f0x30_64;
    local_190 = 3;
    local_248 = 0;
    local_188 = as_u64(((double)as_f32((uint32_t)v32) + 80.0) * 0.05);
    v34 = (struct s_1414c07f0_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v33->f0xe8_64 + 40) + 24) + 1560), "textFieldWidth", 14, 0);
    local_218 = (uint64_t)v34;
    v34->f0x18_32 = v34->f0x18_32 + 1;
    VCALL(&v9->f0x20_64, 10)((void *)v9 + 32, (void *)v33 + 232, &local_218, &local_190, &local_248) /* likely */;
    v35 = (struct s_1414c07f0_40 *)local_218;
    v36 = v35->f0x18_32;
    v35->f0x18_32 = v36 - 1;
    if (v36 == 1) {
        sub_1413c5580(v35);
    }
    if (local_190 >= 5) {
        sub_1414e77a0(&local_190);
    }
    sub_1414926e0(v15, /*out xmm0*/ &v37);
    v38 = (struct s_1414c07f0_33 *)a1->f0x30_64;
    local_170 = 3;
    local_247 = 0;
    local_168 = as_u64(((double)as_f32((uint32_t)v37) + 80.0) * 0.05);
    v39 = (struct s_1414c07f0_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v38->f0xe8_64 + 40) + 24) + 1560), "textFieldHeight", 15, 0);
    local_210 = (uint64_t)v39;
    v39->f0x18_32 = v39->f0x18_32 + 1;
    VCALL(&v9->f0x20_64, 10)((void *)v9 + 32, (void *)v38 + 232, &local_210, &local_170, &local_247) /* likely */;
    v40 = (struct s_1414c07f0_42 *)local_210;
    v41 = v40->f0x18_32;
    v40->f0x18_32 = v41 - 1;
    if (v41 == 1) {
        sub_1413c5580(v40);
    }
    if (local_170 >= 5) {
        sub_1414e77a0(&local_170);
    }
    sub_141492720(v15, /*out xmm0*/ &v42);
    v43 = (struct s_1414c07f0_33 *)a1->f0x30_64;
    local_150 = 3;
    local_246 = 0;
    local_148 = as_u64((double)as_f32((uint32_t)v42) * 0.05);
    v44 = (struct s_1414c07f0_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v43->f0xe8_64 + 40) + 24) + 1560), "width", 5, 0);
    local_208 = (uint64_t)v44;
    v44->f0x18_32 = v44->f0x18_32 + 1;
    VCALL(&v9->f0x20_64, 10)((void *)v9 + 32, (void *)v43 + 232, &local_208, &local_150, &local_246) /* likely */;
    v45 = (struct s_1414c07f0_44 *)local_208;
    v46 = v45->f0x18_32;
    v45->f0x18_32 = v46 - 1;
    if (v46 == 1) {
        sub_1413c5580(v45);
    }
    if (local_150 >= 5) {
        sub_1414e77a0(&local_150);
    }
    sub_1414926e0(v15, /*out xmm0*/ &v47);
    v48 = (struct s_1414c07f0_33 *)a1->f0x30_64;
    local_130 = 3;
    local_245 = 0;
    local_128 = as_u64((double)as_f32((uint32_t)v47) * 0.05);
    v49 = (struct s_1414c07f0_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v48->f0xe8_64 + 40) + 24) + 1560), "height", 6, 0);
    local_200 = (uint64_t)v49;
    v49->f0x18_32 = v49->f0x18_32 + 1;
    VCALL(&v9->f0x20_64, 10)((void *)v9 + 32, (void *)v48 + 232, &local_200, &local_130, &local_245) /* likely */;
    v50 = (struct s_1414c07f0_46 *)local_200;
    v51 = v50->f0x18_32;
    v50->f0x18_32 = v51 - 1;
    if (v51 == 1) {
        sub_1413c5580(v50);
    }
    if (local_130 >= 5) {
        sub_1414e77a0(&local_130);
    }
    v52 = local_1a8;
    v53 = sub_1413f10b0(&local_1e8);
    v54 = (void *)v15->f0x18_64;
    v55 = (struct s_1414c07f0_47 *)VCALL(v54, 1)(v54, (*(uint64_u *)v53 & 0xfffffffffffffffc) + 12, ((v52 & 1) != 0 ? (uint32_t)18 : 16) | ((v52 >> 1) & 1), 1, 0) /* likely */;
    v56 = v55 == NULL;
    if (v56) {
        v57 = 0;
        v58 = 0x408e000000000000;
    } else {
        v59 = (struct s_1414c07f0_48 *)v55->f0x30_64;
        v58 = v_fconvert32to64x2((uint64_t)v59->f0x10_32);
        v57 = v_fconvert32to64x2((uint64_t)v59->f0x14_32);
        if (!f64_unordered(as_f64((uint64_t)v58), 0.0) && !f64_lessgreater(as_f64((uint64_t)v58), 0.0)) {
            v58 = 0x408e000000000000;
        }
    }
    if (!f64_unordered(as_f64((uint64_t)v57), 0.0) && !f64_lessgreater(as_f64((uint64_t)v57), 0.0)) {
        v57 = insert128(0x4090000000000000, as_u64(1024.0 - as_f64((uint64_t)v58)), 0, 64);
    }
    v60 = *(uint16_u *)&local_1ac[2];
    v61 = (struct s_1414c07f0_33 *)a1->f0x30_64;
    local_110 = 3;
    local_244 = 0;
    v62 = v_sitof32x4((uint128_t)v60);
    v63 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v62, as_u32(as_f32((uint32_t)v62) * 0.05f), 0, 32))) * 20.0 * 0.0009765625;
    *(uint64_u *)local_198 = f64_to_i64_trunc(v63 * as_f64((uint64_t)v57) * 0.05);
    local_108 = as_u64((double)(int64_t)(uint64_t)(uint32_t)f64_to_i64_trunc(v63 * as_f64((uint64_t)v58) * 0.05));
    v64 = (struct s_1414c07f0_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v61->f0xe8_64 + 40) + 24) + 1560), "ascent", 6, 0);
    local_1f8 = (uint64_t)v64;
    v64->f0x18_32 = v64->f0x18_32 + 1;
    VCALL(&v9->f0x20_64, 10)((void *)v9 + 32, (void *)v61 + 232, &local_1f8, &local_110, &local_244) /* likely */;
    v65 = (struct s_1414c07f0_50 *)local_1f8;
    v66 = v65->f0x18_32;
    v65->f0x18_32 = v66 - 1;
    if (v66 == 1) {
        sub_1413c5580(v65);
    }
    if (local_110 >= 5) {
        sub_1414e77a0(&local_110);
    }
    v67 = *(uint32_u *)local_198;
    v68 = (struct s_1414c07f0_33 *)a1->f0x30_64;
    local_f0 = 3;
    local_243 = 0;
    local_e8 = as_u64((double)v67);
    v69 = (struct s_1414c07f0_51 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v68->f0xe8_64 + 40) + 24) + 1560), "descent", 7, 0);
    local_240 = (uint64_t)v69;
    v69->f0x18_32 = v69->f0x18_32 + 1;
    VCALL(&v9->f0x20_64, 10)((void *)v9 + 32, (void *)v68 + 232, &local_240, &local_f0, &local_243) /* likely */;
    v70 = (struct s_1414c07f0_52 *)local_240;
    v71 = v70->f0x18_32;
    v70->f0x18_32 = v71 - 1;
    if (v71 == 1) {
        sub_1413c5580(v70);
    }
    if (local_f0 >= 5) {
        sub_1414e77a0(&local_f0);
    }
    sub_141522040(a1->f0x8_64, v9);
    if (!v56) {
        sub_14135f700(v55);
    }
    sub_1413f0ff0(&local_238);
    v72 = (struct s_14135f700_0 *)local_1b8;
    if (v72 != NULL) {
        sub_14135f700(v72);
    }
    v73 = (struct s_14135f720_0 *)local_1c0;
    if (v73 != NULL) {
        sub_14135f720(v73);
    }
    v74 = (void *)(local_1d0 & 0xfffffffffffffffc);
    v75 = v74 + 8;
    v76 = *(uint32_u *)v75;
    *(uint32_u *)v75 = v76 - 1;
    if (v76 == 1) {
        v77 = *(ptr_u *)&g_14251f348;
        VCALL(v77, 12)(v77, v74) /* likely */;
    }
    v78 = (void *)(local_1e0 & 0xfffffffffffffffc);
    v79 = v78 + 8;
    v80 = *(uint32_u *)v79;
    *(uint32_u *)v79 = v80 - 1;
    if (v80 == 1) {
        v81 = *(ptr_u *)&g_14251f348;
        VCALL(v81, 12)(v81, v78) /* likely */;
    }
    sub_14135f700(v15);
    v82 = (struct s_1414c07f0_53 *)local_1f0;
    v83 = v82->f0x18_32;
    v82->f0x18_32 = v83 - 1;
    if (v83 == 1) {
        sub_1413c5580(v82);
    }
    if (v9 != NULL) {
        v84 = v9->f0x18_32;
        if ((v84 & 0x3ffffff) != 0) {
            v9->f0x18_32 = v84 - 1;
            sub_14151f780(v9);
        }
    }
    sub_14135f720(v6);
    return;
}
