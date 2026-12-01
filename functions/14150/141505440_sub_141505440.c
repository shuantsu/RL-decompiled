/* sub_141505440 @ 0x141505440
 * 1966 bytes, 60 blocks, 484 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141505463 (indirect)
 *   0x141505472 (indirect)
 *   0x1415054bb (indirect)
 *   0x1415054cc class_14201f680::class_14201f680 (2)
 *   0x141505559 sub_1413c4ca0
 *   0x141505581 (indirect)
 *   0x14150558e sub_1413c5580
 *   0x141505609 sub_1413c4ca0
 *   0x141505631 (indirect)
 *   0x14150563e sub_1413c5580
 *   0x1415056b6 sub_1413c4ca0
 *   0x1415056de (indirect)
 *   0x1415056eb sub_1413c5580
 *   0x141505722 sub_1413c4ca0
 *   0x14150573a sub_1414e0020
 *   0x141505757 (indirect)
 *   0x141505764 sub_1413c5580
 *   0x14150579b sub_1413c4ca0
 *   0x1415057b3 sub_1414e0020
 *   0x1415057d0 (indirect)
 *   0x1415057dd sub_1413c5580
 *   0x141505814 sub_1413c4ca0
 *   0x14150582c sub_1414e0020
 *   0x141505849 (indirect)
 *   0x141505856 sub_1413c5580
 *   0x14150588d sub_1413c4ca0
 *   0x1415058a5 sub_1414e0020
 *   0x1415058c2 (indirect)
 *   0x1415058cf sub_1413c5580
 *   0x141505906 sub_1413c4ca0
 *   0x14150591e sub_1414e0020
 *   0x14150593b (indirect)
 *   0x141505948 sub_1413c5580
 *   0x14150597f sub_1413c4ca0
 *   0x141505997 sub_1414e0020
 *   0x1415059b4 (indirect)
 *   0x1415059c1 sub_1413c5580
 *   0x1415059f8 sub_1413c4ca0
 *   0x141505a10 sub_1414e0020
 *   0x141505a2d (indirect)
 *   0x141505a3a sub_1413c5580
 *   0x141505a71 sub_1413c4ca0
 *   0x141505a89 sub_1414e0020
 *   0x141505aa6 (indirect)
 *   0x141505ab3 sub_1413c5580
 *   0x141505aea sub_1413c4ca0
 *   0x141505b02 sub_1414e0020
 *   0x141505b1f (indirect)
 *   0x141505b2c sub_1413c5580
 *   0x141505b5f sub_1413c4ca0
 *   0x141505b77 sub_1414e0020
 *   0x141505b94 (indirect)
 *   0x141505ba1 sub_1413c5580
 *   0x141505bbc sub_141522040
 *   0x141505be2 sub_14151f780
 * structure: 36 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021aa8 "leading"
 *   0x142021e6c "color"
 *   0x1420229ec "size"
 *   0x142022c4c "align"
 *   0x142022d1c "italic"
 *   0x142022d34 "bold"
 *   0x142022da0 "underline"
 *   0x142022eac "font"
 *   0x142022eb4 "indent"
 *   0x142022ec0 "leftMargin"
 *   0x142022ed0 "rightMargin"
 *   0x142022eec "target"
 *   0x142022ef4 "url"
 * interface:
 *   signature: void sub_141505440(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_141505440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141505440_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_0) == 64, "");

struct class_14201f680; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_141505440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141505440_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_32) == 240, "");

struct s_141505440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141505440_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_33) == 56, "");

struct s_141505440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141505440_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_34) == 32, "");

struct s_141505440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_35) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141505440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_36) == 28, "");

struct s_141505440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_37) == 28, "");

struct s_141505440_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_38) == 28, "");

struct s_141505440_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_39) == 28, "");

struct s_141505440_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_40) == 28, "");

struct s_141505440_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_41) == 28, "");

struct s_141505440_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_42) == 28, "");

struct s_141505440_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_43) == 28, "");

struct s_141505440_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_44) == 28, "");

struct s_141505440_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_45) == 28, "");

struct s_141505440_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_46) == 28, "");

struct s_141505440_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_47) == 28, "");

struct s_141505440_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_48) == 28, "");

struct s_141505440_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_49) == 28, "");

struct s_141505440_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_50) == 28, "");

struct s_141505440_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_51) == 28, "");

struct s_141505440_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_52) == 28, "");

struct s_141505440_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_53) == 28, "");

struct s_141505440_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_54) == 28, "");

struct s_141505440_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_55) == 28, "");

struct s_141505440_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_56) == 28, "");

struct s_141505440_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_57) == 28, "");

struct s_141505440_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_58) == 28, "");

struct s_141505440_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_59) == 28, "");

struct s_141505440_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_60) == 28, "");

struct s_141505440_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505440_61) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x141505440 sub_141505440 (1966 bytes)
// likely: that there is no result (heuristic)
void sub_141505440(struct s_141505440_0 *a1)
{
    void *v1, *v2, *v3, *v5, *v11, *v30, *v36, *v42, *v48, *v54, *v60, *v66, *v72, *v78, *v84;
    struct class_14201f680 *v4;
    struct class_14201f680 *v6;
    uint32_t v7, v13, v15, v16, v20, v22, v23, v27, v33, v39, v45, v51, v57, v63, v69, v75, v81, v87,
        v88;
    struct s_141505440_32 *v8, *v14, *v21;
    uint64_t v9, v17, v24, v31, v37, v43, v49, v55, v61, v67, v73, v79, v85;
    struct s_141505440_36 *v10;
    struct s_141505440_37 *v12;
    struct s_141505440_38 *v18;
    struct s_141505440_39 *v19;
    struct s_141505440_40 *v25;
    struct s_141505440_41 *v26;
    struct s_141505440_33 *v28, *v34, *v40, *v46, *v52, *v58, *v64, *v70, *v76, *v82;
    struct s_141505440_42 *v29;
    struct s_141505440_43 *v32;
    struct s_141505440_44 *v35;
    struct s_141505440_45 *v38;
    struct s_141505440_46 *v41;
    struct s_141505440_47 *v44;
    struct s_141505440_48 *v47;
    struct s_141505440_49 *v50;
    struct s_141505440_50 *v53;
    struct s_141505440_51 *v56;
    struct s_141505440_52 *v59;
    struct s_141505440_53 *v62;
    struct s_141505440_54 *v65;
    struct s_141505440_55 *v68;
    struct s_141505440_56 *v71;
    struct s_141505440_57 *v74;
    struct s_141505440_58 *v77;
    struct s_141505440_59 *v80;
    struct s_141505440_60 *v83;
    struct s_141505440_61 *v86;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 30) {
            v2 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v2, 16)(v2) /* likely */ == 0) {
                v3 = (void *)a1->f0x10_64;
                v4 = (struct class_14201f680 *)(v3 == NULL ? 0 : (uint64_t)v3 - 32);
                if (v4 == NULL) goto L_b8;
                v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
                goto L_b8;
            }
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v6 = (struct class_14201f680 *)VCALL(v5, 10)(v5, 208, 0) /* likely */;
    if (v6 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_14201f680 *)class_14201f680__ctor_2(v6, a1->f0x30_64);
    }
L_b8:
    if ((int32_t)a1->f0x38_32 >= 1) {
        v7 = a1->f0x3c_32;
        shadow_0 = 0;
        v8 = (struct s_141505440_32 *)a1->f0x30_64;
        if (v7 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
            v9 = 0;
        } else {
            v9 = ((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v7 >> 5 << 3));
        }
        v10 = (struct s_141505440_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v8->f0xe8_64 + 40) + 24) + 1560), "font", 4, 0);
        shadow_1 = (uint64_t)v10;
        v11 = (void *)v4 + 32;
        v10->f0x18_32 = v10->f0x18_32 + 1;
        VCALL(v11, 3)(v11, a1->f0x30_64, &shadow_1, v9, &shadow_0) /* likely */;
        v12 = (struct s_141505440_37 *)shadow_1;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
        }
        if ((int32_t)a1->f0x38_32 >= 2) {
            v14 = (struct s_141505440_32 *)a1->f0x30_64;
            v15 = a1->f0x3c_32;
            shadow_0 = 0;
            v16 = v15 - 1;
            if (v16 > (v14->f0x30_32 << 5) - 32 + (uint32_t)((v14->f0x8_64 - v14->f0x10_64) >> 5)) {
                v17 = 0;
            } else {
                v17 = ((uint64_t)(v16 & 0x1f) << 5) + *(uint64_u *)(v14->f0x28_64 + ((uint64_t)v16 >> 5 << 3));
            }
            v18 = (struct s_141505440_38 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v8->f0xe8_64 + 40) + 24) + 1560), "size", 4, 0);
            shadow_1 = (uint64_t)v18;
            v18->f0x18_32 = v18->f0x18_32 + 1;
            VCALL(v11, 3)(v11, a1->f0x30_64, &shadow_1, v17, &shadow_0) /* likely */;
            v19 = (struct s_141505440_39 *)shadow_1;
            v20 = v19->f0x18_32;
            v19->f0x18_32 = v20 - 1;
            if (v20 == 1) {
                sub_1413c5580(v19);
            }
            if ((int32_t)a1->f0x38_32 >= 3) {
                v21 = (struct s_141505440_32 *)a1->f0x30_64;
                v22 = a1->f0x3c_32;
                shadow_0 = 0;
                v23 = v22 - 2;
                if (v23 > (v21->f0x30_32 << 5) - 32 + (uint32_t)((v21->f0x8_64 - v21->f0x10_64) >> 5)) {
                    v24 = 0;
                } else {
                    v24 = ((uint64_t)(v23 & 0x1f) << 5) + *(uint64_u *)(v21->f0x28_64 + ((uint64_t)v23 >> 5 << 3));
                }
                v25 = (struct s_141505440_40 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v8->f0xe8_64 + 40) + 24) + 1560), "color", 5, 0);
                shadow_1 = (uint64_t)v25;
                v25->f0x18_32 = v25->f0x18_32 + 1;
                VCALL(v11, 3)(v11, a1->f0x30_64, &shadow_1, v24, &shadow_0) /* likely */;
                v26 = (struct s_141505440_41 *)shadow_1;
                v27 = v26->f0x18_32;
                v26->f0x18_32 = v27 - 1;
                if (v27 == 1) {
                    sub_1413c5580(v26);
                }
                if ((int32_t)a1->f0x38_32 >= 4) {
                    v28 = (struct s_141505440_33 *)v8->f0xe8_64;
                    shadow_0 = 0;
                    v29 = (struct s_141505440_42 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v28->f0x28_64 + 24) + 1560), "bold", 4, 0);
                    shadow_1 = (uint64_t)v29;
                    v29->f0x18_32 = v29->f0x18_32 + 1;
                    v30 = *(ptr_u *)v11;
                    v31 = sub_1414e0020(a1, 3);
                    ((struct class_14201a6b0_vtbl *)v30)->vf3__purecall(v11, a1->f0x30_64, &shadow_1, v31, &shadow_0) /* likely */;
                    v32 = (struct s_141505440_43 *)shadow_1;
                    v33 = v32->f0x18_32;
                    v32->f0x18_32 = v33 - 1;
                    if (v33 == 1) {
                        sub_1413c5580(v32);
                    }
                    if ((int32_t)a1->f0x38_32 >= 5) {
                        v34 = (struct s_141505440_33 *)v8->f0xe8_64;
                        shadow_0 = 0;
                        v35 = (struct s_141505440_44 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v34->f0x28_64 + 24) + 1560), "italic", 6, 0);
                        shadow_1 = (uint64_t)v35;
                        v35->f0x18_32 = v35->f0x18_32 + 1;
                        v36 = *(ptr_u *)v11;
                        v37 = sub_1414e0020(a1, 4);
                        ((struct class_14201a6b0_vtbl *)v36)->vf3__purecall(v11, a1->f0x30_64, &shadow_1, v37, &shadow_0) /* likely */;
                        v38 = (struct s_141505440_45 *)shadow_1;
                        v39 = v38->f0x18_32;
                        v38->f0x18_32 = v39 - 1;
                        if (v39 == 1) {
                            sub_1413c5580(v38);
                        }
                        if ((int32_t)a1->f0x38_32 >= 6) {
                            v40 = (struct s_141505440_33 *)v8->f0xe8_64;
                            shadow_0 = 0;
                            v41 = (struct s_141505440_46 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v40->f0x28_64 + 24) + 1560), "underline", 9, 0);
                            shadow_1 = (uint64_t)v41;
                            v41->f0x18_32 = v41->f0x18_32 + 1;
                            v42 = *(ptr_u *)v11;
                            v43 = sub_1414e0020(a1, 5);
                            ((struct class_14201a6b0_vtbl *)v42)->vf3__purecall(v11, a1->f0x30_64, &shadow_1, v43, &shadow_0) /* likely */;
                            v44 = (struct s_141505440_47 *)shadow_1;
                            v45 = v44->f0x18_32;
                            v44->f0x18_32 = v45 - 1;
                            if (v45 == 1) {
                                sub_1413c5580(v44);
                            }
                            if ((int32_t)a1->f0x38_32 >= 7) {
                                v46 = (struct s_141505440_33 *)v8->f0xe8_64;
                                shadow_0 = 0;
                                v47 = (struct s_141505440_48 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v46->f0x28_64 + 24) + 1560), "url", 3, 0);
                                shadow_1 = (uint64_t)v47;
                                v47->f0x18_32 = v47->f0x18_32 + 1;
                                v48 = *(ptr_u *)v11;
                                v49 = sub_1414e0020(a1, 6);
                                ((struct class_14201a6b0_vtbl *)v48)->vf3__purecall(v11, a1->f0x30_64, &shadow_1, v49, &shadow_0) /* likely */;
                                v50 = (struct s_141505440_49 *)shadow_1;
                                v51 = v50->f0x18_32;
                                v50->f0x18_32 = v51 - 1;
                                if (v51 == 1) {
                                    sub_1413c5580(v50);
                                }
                                if ((int32_t)a1->f0x38_32 >= 8) {
                                    v52 = (struct s_141505440_33 *)v8->f0xe8_64;
                                    shadow_0 = 0;
                                    v53 = (struct s_141505440_50 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v52->f0x28_64 + 24) + 1560), "target", 6, 0);
                                    shadow_1 = (uint64_t)v53;
                                    v53->f0x18_32 = v53->f0x18_32 + 1;
                                    v54 = *(ptr_u *)v11;
                                    v55 = sub_1414e0020(a1, 7);
                                    ((struct class_14201a6b0_vtbl *)v54)->vf3__purecall(v11, a1->f0x30_64, &shadow_1, v55, &shadow_0) /* likely */;
                                    v56 = (struct s_141505440_51 *)shadow_1;
                                    v57 = v56->f0x18_32;
                                    v56->f0x18_32 = v57 - 1;
                                    if (v57 == 1) {
                                        sub_1413c5580(v56);
                                    }
                                    if ((int32_t)a1->f0x38_32 >= 9) {
                                        v58 = (struct s_141505440_33 *)v8->f0xe8_64;
                                        shadow_0 = 0;
                                        v59 = (struct s_141505440_52 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v58->f0x28_64 + 24) + 1560), "align", 5, 0);
                                        shadow_1 = (uint64_t)v59;
                                        v59->f0x18_32 = v59->f0x18_32 + 1;
                                        v60 = *(ptr_u *)v11;
                                        v61 = sub_1414e0020(a1, 8);
                                        ((struct class_14201a6b0_vtbl *)v60)->vf3__purecall(v11, a1->f0x30_64, &shadow_1, v61, &shadow_0) /* likely */;
                                        v62 = (struct s_141505440_53 *)shadow_1;
                                        v63 = v62->f0x18_32;
                                        v62->f0x18_32 = v63 - 1;
                                        if (v63 == 1) {
                                            sub_1413c5580(v62);
                                        }
                                        if ((int32_t)a1->f0x38_32 >= 10) {
                                            v64 = (struct s_141505440_33 *)v8->f0xe8_64;
                                            shadow_0 = 0;
                                            v65 = (struct s_141505440_54 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v64->f0x28_64 + 24) + 1560), "leftMargin", 10, 0);
                                            shadow_1 = (uint64_t)v65;
                                            v65->f0x18_32 = v65->f0x18_32 + 1;
                                            v66 = *(ptr_u *)v11;
                                            v67 = sub_1414e0020(a1, 9);
                                            ((struct class_14201a6b0_vtbl *)v66)->vf3__purecall(v11, a1->f0x30_64, &shadow_1, v67, &shadow_0) /* likely */;
                                            v68 = (struct s_141505440_55 *)shadow_1;
                                            v69 = v68->f0x18_32;
                                            v68->f0x18_32 = v69 - 1;
                                            if (v69 == 1) {
                                                sub_1413c5580(v68);
                                            }
                                            if ((int32_t)a1->f0x38_32 >= 11) {
                                                v70 = (struct s_141505440_33 *)v8->f0xe8_64;
                                                shadow_0 = 0;
                                                v71 = (struct s_141505440_56 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v70->f0x28_64 + 24) + 1560), "rightMargin", 11, 0);
                                                shadow_1 = (uint64_t)v71;
                                                v71->f0x18_32 = v71->f0x18_32 + 1;
                                                v72 = *(ptr_u *)v11;
                                                v73 = sub_1414e0020(a1, 10);
                                                ((struct class_14201a6b0_vtbl *)v72)->vf3__purecall(v11, a1->f0x30_64, &shadow_1, v73, &shadow_0) /* likely */;
                                                v74 = (struct s_141505440_57 *)shadow_1;
                                                v75 = v74->f0x18_32;
                                                v74->f0x18_32 = v75 - 1;
                                                if (v75 == 1) {
                                                    sub_1413c5580(v74);
                                                }
                                                if ((int32_t)a1->f0x38_32 >= 12) {
                                                    v76 = (struct s_141505440_33 *)v8->f0xe8_64;
                                                    shadow_0 = 0;
                                                    v77 = (struct s_141505440_58 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v76->f0x28_64 + 24) + 1560), "indent", 6, 0);
                                                    shadow_1 = (uint64_t)v77;
                                                    v77->f0x18_32 = v77->f0x18_32 + 1;
                                                    v78 = *(ptr_u *)v11;
                                                    v79 = sub_1414e0020(a1, 11);
                                                    ((struct class_14201a6b0_vtbl *)v78)->vf3__purecall(v11, a1->f0x30_64, &shadow_1, v79, &shadow_0) /* likely */;
                                                    v80 = (struct s_141505440_59 *)shadow_1;
                                                    v81 = v80->f0x18_32;
                                                    v80->f0x18_32 = v81 - 1;
                                                    if (v81 == 1) {
                                                        sub_1413c5580(v80);
                                                    }
                                                    if ((int32_t)a1->f0x38_32 >= 13) {
                                                        v82 = (struct s_141505440_33 *)v8->f0xe8_64;
                                                        shadow_0 = 0;
                                                        v83 = (struct s_141505440_60 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v82->f0x28_64 + 24) + 1560), "leading", 7, 0);
                                                        shadow_1 = (uint64_t)v83;
                                                        v83->f0x18_32 = v83->f0x18_32 + 1;
                                                        v84 = *(ptr_u *)v11;
                                                        v85 = sub_1414e0020(a1, 12);
                                                        ((struct class_14201a6b0_vtbl *)v84)->vf3__purecall(v11, a1->f0x30_64, &shadow_1, v85, &shadow_0) /* likely */;
                                                        v86 = (struct s_141505440_61 *)shadow_1;
                                                        v87 = v86->f0x18_32;
                                                        v86->f0x18_32 = v87 - 1;
                                                        if (v87 == 1) {
                                                            sub_1413c5580(v86);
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
        }
    }
    sub_141522040(a1->f0x8_64, v4);
    if (v4 != NULL) {
        v88 = v4->f0x18_32;
        if ((v88 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v88 - 1;
            sub_14151f780(v4);
        }
    }
    return;
}
