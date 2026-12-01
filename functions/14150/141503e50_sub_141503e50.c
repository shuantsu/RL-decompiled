/* sub_141503e50 @ 0x141503e50
 * 1867 bytes, 66 blocks, 478 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141503e77 (indirect)
 *   0x141503ebe (indirect)
 *   0x141503ed0 class_14201ff60::class_14201ff60 (5)
 *   0x141503ee4 sub_141522040
 *   0x141503eef sub_141523a30
 *   0x141503efa sub_141521e50
 *   0x141503f02 sub_141537e40
 *   0x141503f18 sub_141537e40
 *   0x141503f24 sub_141537e40
 *   0x141503f33 sub_141537e40
 *   0x141503f42 sub_141537e40
 *   0x141503f51 sub_141537e40
 *   0x141503f5c sub_141537e40
 *   0x141503faf sub_141533e10
 *   0x141503fb9 sub_141537e40
 *   0x141504016 sub_141532de0
 *   0x141504032 sub_141537e40
 *   0x14150408c sub_141532de0
 *   0x1415040a3 sub_141537e40
 *   0x1415040bf sub_1414e0020
 *   0x1415040cb sub_141532de0
 *   0x1415040e2 sub_141537e40
 *   0x1415040fe sub_1414e0020
 *   0x14150410a sub_141532de0
 *   0x141504119 sub_141537e40
 *   0x141504135 sub_1414e0020
 *   0x141504141 sub_141532de0
 *   0x141504158 sub_141537e40
 *   0x14150416e sub_1414e0020
 *   0x14150417a sub_141532a70
 *   0x141504186 sub_141537e40
 *   0x141504190 sub_141537e40
 *   0x1415041a6 sub_1414e0020
 *   0x1415041b2 sub_141532a70
 *   0x1415041be sub_141537e40
 *   0x1415041c8 sub_141537e40
 *   0x141504208 sub_1413c4ca0
 *   0x141504230 (indirect)
 *   0x141504242 sub_1413c5580
 *   0x141504251 sub_1414e77a0
 *   0x14150427e sub_1413c4ca0
 *   0x1415042a6 (indirect)
 *   0x1415042b3 sub_1413c5580
 *   0x1415042c2 sub_1414e77a0
 *   0x1415042ef sub_1413c4ca0
 *   0x141504317 (indirect)
 *   0x141504324 sub_1413c5580
 *   0x141504333 sub_1414e77a0
 *   0x141504360 sub_1413c4ca0
 *   0x141504388 (indirect)
 *   0x141504395 sub_1413c5580
 *   0x1415043a4 sub_1414e77a0
 *   0x1415043d1 sub_1413c4ca0
 *   0x1415043f9 (indirect)
 *   0x141504406 sub_1413c5580
 *   0x141504415 sub_1414e77a0
 *   0x141504442 sub_1413c4ca0
 *   0x14150446a (indirect)
 *   0x141504477 sub_1413c5580
 *   0x141504486 sub_1414e77a0
 *   0x1415044b3 sub_1413c4ca0
 *   0x1415044db (indirect)
 *   0x1415044e8 sub_1413c5580
 *   0x1415044f7 sub_1414e77a0
 *   0x141504524 sub_1413c4ca0
 *   0x14150454c (indirect)
 *   0x141504569 sub_1413c5580
 *   0x141504578 sub_1414e77a0
 *   0x14150458f sub_14151f780
 * structure: 34 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142018828 "blurX"
 *   0x142018830 "blurY"
 *   0x142021304 "alpha"
 *   0x142021ba0 "knockout"
 *   0x142021bb0 "quality"
 *   0x142021bb8 "inner"
 *   0x142021bc0 "strength"
 *   0x142021e6c "color"
 * interface:
 *   signature: void sub_141503e50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_141503e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141503e50_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_0) == 64, "");

struct class_14201ff60; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_141503e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141503e50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_32) == 240, "");

struct s_141503e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141503e50_45 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_33) == 56, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

struct s_141503e50_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141503e50_34) == 32, "");

struct s_141503e50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_35) == 32, "");

struct s_141503e50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_36) == 12, "");

struct s_141503e50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_37) == 16, "");

struct s_141503e50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_38) == 28, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141503e50_39 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141503e50_39) == 32, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141503e50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_40) == 32, "");

struct s_141503e50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_41) == 12, "");

struct s_141503e50_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_42) == 16, "");

struct s_141503e50_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_43) == 28, "");

struct s_141503e50_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_44) == 8, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_141503e50_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141503e50_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_45) == 32, "");

struct s_141503e50_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_46) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141503e50_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_47) == 28, "");

struct s_141503e50_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_48) == 28, "");

struct s_141503e50_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_49) == 28, "");

struct s_141503e50_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_50) == 28, "");

struct s_141503e50_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_51) == 28, "");

struct s_141503e50_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_52) == 28, "");

struct s_141503e50_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_53) == 28, "");

struct s_141503e50_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_54) == 28, "");

struct s_141503e50_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_55) == 28, "");

struct s_141503e50_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_56) == 28, "");

struct s_141503e50_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_57) == 28, "");

struct s_141503e50_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_58) == 28, "");

struct s_141503e50_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_59) == 28, "");

struct s_141503e50_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_60) == 28, "");

struct s_141503e50_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_61) == 28, "");

struct s_141503e50_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503e50_62) == 28, "");

// 0x141503e50 sub_141503e50 (1867 bytes)
// likely: that there is no result (heuristic)
void sub_141503e50(struct s_141503e50_0 *a1)
{
    void *v1, *v2, *v4, *v39;
    struct class_14201ff60 *v3;
    struct class_14201ff60 *v5;
    struct s_141503e50_34 *v6;
    uint8_t v7, v15;
    uint64_t v8, v9, v13, v32, v33, v35, v36;
    struct s_141503e50_32 *v10, *v16, *v20, *v37;
    uint32_t v11, v17, v21, v30, v41, v45, v49, v53, v57, v61, v65, v69, v70;
    struct s_141533e10_0 *v12;
    struct s_141503e50_39 *v14;
    struct s_141532de0_0 *v18;
    uint128_t v19, v23, v25, v27, v29;
    struct s_141532de0_0 *v22;
    struct s_141532de0_0 *v24;
    struct s_141532de0_0 *v26;
    struct s_141532de0_0 *v28;
    struct s_141532a70_0 *v31;
    struct s_141532a70_0 *v34;
    struct s_141503e50_47 *v38;
    struct s_141503e50_48 *v40;
    struct s_141503e50_33 *v42, *v46, *v50, *v54, *v58, *v62, *v66;
    struct s_141503e50_49 *v43;
    struct s_141503e50_50 *v44;
    struct s_141503e50_51 *v47;
    struct s_141503e50_52 *v48;
    struct s_141503e50_53 *v51;
    struct s_141503e50_54 *v52;
    struct s_141503e50_55 *v55;
    struct s_141503e50_56 *v56;
    struct s_141503e50_57 *v59;
    struct s_141503e50_58 *v60;
    struct s_141503e50_59 *v63;
    struct s_141503e50_60 *v64;
    struct s_141503e50_61 *v67;
    struct s_141503e50_62 *v68;
    uint8_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 39) {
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
        v3 = (struct class_14201ff60 *)class_14201ff60__ctor_5(v5, a1->f0x30_64);
    }
L_b7:
    sub_141522040(a1->f0x8_64, v3);
    sub_141523a30(v3, 0.0);
    sub_141521e50(v3, 0.0);
    v6 = (struct s_141503e50_34 *)sub_141537e40(v3);
    v7 = v6->f0x1f_8;
    v6->f0x1c_32 = 0xff0000;
    v6->f0x1f_8 = v7;
    *(uint8_t *)(sub_141537e40(v3) + 31) = 255;
    *(uint32_u *)(sub_141537e40(v3) + 8) = 0x42f00000;
    *(uint32_u *)(sub_141537e40(v3) + 12) = 0x42f00000;
    *(uint32_u *)(sub_141537e40(v3) + 24) = 0x40000000;
    v8 = sub_141537e40(v3);
    *(uint32_u *)v8 = *(uint32_u *)v8 & 0xffffffef;
    v9 = sub_141537e40(v3);
    *(uint32_u *)v9 = *(uint32_u *)v9 & 0xffffffbf;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v10 = (struct s_141503e50_32 *)a1->f0x30_64;
        v11 = a1->f0x3c_32;
        if (v11 > (v10->f0x30_32 << 5) - 32 + (uint32_t)((v10->f0x8_64 - v10->f0x10_64) >> 5)) {
            v12 = NULL;
        } else {
            v12 = (struct s_141533e10_0 *)(((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v10->f0x28_64 + ((uint64_t)v11 >> 5 << 3)));
        }
        v13 = sub_141533e10(v12, v10);
        v14 = (struct s_141503e50_39 *)sub_141537e40(v3);
        v15 = v14->f0x1f_8;
        v14->f0x1c_32 = v13;
        v14->f0x1f_8 = v15;
        if ((int32_t)a1->f0x38_32 >= 2) {
            v16 = (struct s_141503e50_32 *)a1->f0x30_64;
            v17 = a1->f0x3c_32 - 1;
            if (v17 > (v16->f0x30_32 << 5) - 32 + (uint32_t)((v16->f0x8_64 - v16->f0x10_64) >> 5)) {
                v18 = NULL;
            } else {
                v18 = (struct s_141532de0_0 *)(((uint64_t)(v17 & 0x1f) << 5) + *(uint64_u *)(v16->f0x28_64 + ((uint64_t)v17 >> 5 << 3)));
            }
            sub_141532de0(v18, v16, /*out xmm0*/ &v19);
            *(uint8_t *)(sub_141537e40(v3) + 31) = f32_to_i64_trunc((float)as_f64((uint64_t)v19) * 255.0f);
            if ((int32_t)a1->f0x38_32 >= 3) {
                v20 = (struct s_141503e50_32 *)a1->f0x30_64;
                v21 = a1->f0x3c_32 - 2;
                if (v21 > (v20->f0x30_32 << 5) - 32 + (uint32_t)((v20->f0x8_64 - v20->f0x10_64) >> 5)) {
                    v22 = NULL;
                } else {
                    v22 = (struct s_141532de0_0 *)(((uint64_t)(v21 & 0x1f) << 5) + *(uint64_u *)(v20->f0x28_64 + ((uint64_t)v21 >> 5 << 3)));
                }
                sub_141532de0(v22, v20, /*out xmm0*/ &v23);
                *(float_u *)(sub_141537e40(v3) + 8) = (float)as_f64((uint64_t)v23) * 20.0f;
                if ((int32_t)a1->f0x38_32 >= 4) {
                    v24 = (struct s_141532de0_0 *)sub_1414e0020(a1, 3);
                    sub_141532de0(v24, a1->f0x30_64, /*out xmm0*/ &v25);
                    *(float_u *)(sub_141537e40(v3) + 12) = (float)as_f64((uint64_t)v25) * 20.0f;
                    if ((int32_t)a1->f0x38_32 >= 5) {
                        v26 = (struct s_141532de0_0 *)sub_1414e0020(a1, 4);
                        sub_141532de0(v26, a1->f0x30_64, /*out xmm0*/ &v27);
                        *(float_u *)(sub_141537e40(v3) + 24) = (float)as_f64((uint64_t)v27);
                        if ((int32_t)a1->f0x38_32 >= 6) {
                            v28 = (struct s_141532de0_0 *)sub_1414e0020(a1, 5);
                            sub_141532de0(v28, a1->f0x30_64, /*out xmm0*/ &v29);
                            v30 = f64_to_i64_trunc(as_f64((uint64_t)v29));
                            *(uint32_u *)(sub_141537e40(v3) + 4) = v30 < 15 ? v30 : 15;
                            if ((int32_t)a1->f0x38_32 >= 7) {
                                v31 = (struct s_141532a70_0 *)sub_1414e0020(a1, 6);
                                if ((uint8_t)sub_141532a70(v31, a1->f0x30_64) == 0) {
                                    v32 = sub_141537e40(v3);
                                    *(uint32_u *)v32 = *(uint32_u *)v32 & 0xffffffdf;
                                } else {
                                    v33 = sub_141537e40(v3);
                                    *(uint32_u *)v33 = *(uint32_u *)v33 | 0x20;
                                }
                                if ((int32_t)a1->f0x38_32 >= 8) {
                                    v34 = (struct s_141532a70_0 *)sub_1414e0020(a1, 7);
                                    if ((uint8_t)sub_141532a70(v34, a1->f0x30_64) == 0) {
                                        v35 = sub_141537e40(v3);
                                        *(uint32_u *)v35 = *(uint32_u *)v35 & 0xffffffef;
                                    } else {
                                        v36 = sub_141537e40(v3);
                                        *(uint32_u *)v36 = *(uint32_u *)v36 | 0x10;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v37 = (struct s_141503e50_32 *)a1->f0x30_64;
    local_48 = 10;
    shadow_0 = 0;
    v38 = (struct s_141503e50_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v37->f0xe8_64 + 40) + 24) + 1560), "color", 5, 0);
    shadow_1 = (uint64_t)v38;
    v38->f0x18_32 = v38->f0x18_32 + 1;
    v39 = (void *)v3 + 32;
    VCALL(v39, 10)(v39, (void *)v37 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v40 = (struct s_141503e50_48 *)shadow_1;
    v41 = v40->f0x18_32;
    v40->f0x18_32 = v41 - 1;
    if (v41 == 1) {
        sub_1413c5580(v40);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v42 = (struct s_141503e50_33 *)v37->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v43 = (struct s_141503e50_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v42->f0x28_64 + 24) + 1560), "alpha", 5, 0);
    shadow_1 = (uint64_t)v43;
    v43->f0x18_32 = v43->f0x18_32 + 1;
    VCALL(v39, 10)(v39, (void *)v37 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v44 = (struct s_141503e50_50 *)shadow_1;
    v45 = v44->f0x18_32;
    v44->f0x18_32 = v45 - 1;
    if (v45 == 1) {
        sub_1413c5580(v44);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v46 = (struct s_141503e50_33 *)v37->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v47 = (struct s_141503e50_51 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v46->f0x28_64 + 24) + 1560), "blurX", 5, 0);
    shadow_1 = (uint64_t)v47;
    v47->f0x18_32 = v47->f0x18_32 + 1;
    VCALL(v39, 10)(v39, (void *)v37 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v48 = (struct s_141503e50_52 *)shadow_1;
    v49 = v48->f0x18_32;
    v48->f0x18_32 = v49 - 1;
    if (v49 == 1) {
        sub_1413c5580(v48);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v50 = (struct s_141503e50_33 *)v37->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v51 = (struct s_141503e50_53 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v50->f0x28_64 + 24) + 1560), "blurY", 5, 0);
    shadow_1 = (uint64_t)v51;
    v51->f0x18_32 = v51->f0x18_32 + 1;
    VCALL(v39, 10)(v39, (void *)v37 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v52 = (struct s_141503e50_54 *)shadow_1;
    v53 = v52->f0x18_32;
    v52->f0x18_32 = v53 - 1;
    if (v53 == 1) {
        sub_1413c5580(v52);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v54 = (struct s_141503e50_33 *)v37->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v55 = (struct s_141503e50_55 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v54->f0x28_64 + 24) + 1560), "strength", 8, 0);
    shadow_1 = (uint64_t)v55;
    v55->f0x18_32 = v55->f0x18_32 + 1;
    VCALL(v39, 10)(v39, (void *)v37 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v56 = (struct s_141503e50_56 *)shadow_1;
    v57 = v56->f0x18_32;
    v56->f0x18_32 = v57 - 1;
    if (v57 == 1) {
        sub_1413c5580(v56);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v58 = (struct s_141503e50_33 *)v37->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v59 = (struct s_141503e50_57 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v58->f0x28_64 + 24) + 1560), "knockout", 8, 0);
    shadow_1 = (uint64_t)v59;
    v59->f0x18_32 = v59->f0x18_32 + 1;
    VCALL(v39, 10)(v39, (void *)v37 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v60 = (struct s_141503e50_58 *)shadow_1;
    v61 = v60->f0x18_32;
    v60->f0x18_32 = v61 - 1;
    if (v61 == 1) {
        sub_1413c5580(v60);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v62 = (struct s_141503e50_33 *)v37->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v63 = (struct s_141503e50_59 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v62->f0x28_64 + 24) + 1560), "inner", 5, 0);
    shadow_1 = (uint64_t)v63;
    v63->f0x18_32 = v63->f0x18_32 + 1;
    VCALL(v39, 10)(v39, (void *)v37 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v64 = (struct s_141503e50_60 *)shadow_1;
    v65 = v64->f0x18_32;
    v64->f0x18_32 = v65 - 1;
    if (v65 == 1) {
        sub_1413c5580(v64);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v66 = (struct s_141503e50_33 *)v37->f0xe8_64;
    local_48 = 10;
    shadow_0 = 0;
    v67 = (struct s_141503e50_61 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v66->f0x28_64 + 24) + 1560), "quality", 7, 0);
    shadow_1 = (uint64_t)v67;
    v67->f0x18_32 = v67->f0x18_32 + 1;
    VCALL(v39, 10)(v39, (void *)v37 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
    v68 = (struct s_141503e50_62 *)shadow_1;
    v69 = v68->f0x18_32;
    v68->f0x18_32 = v69 - 1;
    if (v69 == 1) {
        sub_1413c5580(v68);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v70 = v3->f0x18_32;
    if ((v70 & 0x3ffffff) != 0) {
        v3->f0x18_32 = v70 - 1;
        sub_14151f780(v3);
    }
    return;
}
