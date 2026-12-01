/* sub_1414ba810 @ 0x1414ba810
 * 1839 bytes, 60 blocks, 436 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ba844 (indirect)
 *   0x1414ba86a sub_1413f5b90
 *   0x1414ba890 (indirect)
 *   0x1414ba89f class_14201a758::class_14201a758 (7)
 *   0x1414ba906 sub_1413c4ca0
 *   0x1414ba932 (indirect)
 *   0x1414ba93f sub_1413c5580
 *   0x1414ba94e sub_1414e77a0
 *   0x1414ba9a6 sub_1413c4ca0
 *   0x1414ba9d2 (indirect)
 *   0x1414ba9df sub_1413c5580
 *   0x1414ba9ee sub_1414e77a0
 *   0x1414baa47 sub_1413c4ca0
 *   0x1414baa73 (indirect)
 *   0x1414baa80 sub_1413c5580
 *   0x1414baa8f sub_1414e77a0
 *   0x1414baae8 sub_1413c4ca0
 *   0x1414bab14 (indirect)
 *   0x1414bab21 sub_1413c5580
 *   0x1414bab30 sub_1414e77a0
 *   0x1414bab89 sub_1413c4ca0
 *   0x1414babb5 (indirect)
 *   0x1414babc2 sub_1413c5580
 *   0x1414babd1 sub_1414e77a0
 *   0x1414bac2a sub_1413c4ca0
 *   0x1414bac56 (indirect)
 *   0x1414bac63 sub_1413c5580
 *   0x1414bac72 sub_1414e77a0
 *   0x1414bacc6 sub_1413c4ca0
 *   0x1414bacf2 (indirect)
 *   0x1414bacff sub_1413c5580
 *   0x1414bad0e sub_1414e77a0
 *   0x1414bad62 sub_1413c4ca0
 *   0x1414bad8e (indirect)
 *   0x1414bad9b sub_1413c5580
 *   0x1414badaa sub_1414e77a0
 *   0x1414badff sub_1413c4ca0
 *   0x1414bae2b (indirect)
 *   0x1414bae38 sub_1413c5580
 *   0x1414bae47 sub_1414e77a0
 *   0x1414bae9c sub_1413c4ca0
 *   0x1414baec8 (indirect)
 *   0x1414baed5 sub_1413c5580
 *   0x1414baee4 sub_1414e77a0
 *   0x1414baef0 sub_141522040
 *   0x1414baf1e sub_14151f780
 *   0x1414baf26 sub_14135f700
 * structure: 35 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019938 "textColor"
 *   0x142019948 "backgroundColor"
 *   0x142020d08 "indexBackgroundColor"
 *   0x142020d20 "selectedTextColor"
 *   0x142020d38 "selectedTextBackgroundColor"
 *   0x142020d58 "selectedIndexBackgroundColor"
 *   0x142020d78 "fontSize"
 *   0x142020d88 "readingWindowTextColor"
 *   0x142020da0 "readingWindowBackgroundColor"
 *   0x142020dc0 "readingWindowFontSize"
 * interface:
 *   signature: void sub_1414ba810(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ba810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414ba810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_0) == 56, "");

struct s_1414ba810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414ba810_33 * */
    uint64_t f0xe8_64; /* struct s_1414ba810_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_32) == 240, "");

struct s_1414ba810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ba810_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_33) == 40, "");

struct s_1414ba810_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414ba810_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_34) == 24, "");

struct s_1414ba810_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_35) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ba810_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ba810_37 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_36) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_1414ba810_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414ba810_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_37) == 32, "");

struct s_1414ba810_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_38) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ba810_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_39) == 28, "");

struct s_1414ba810_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_40) == 28, "");

struct s_1414ba810_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_41) == 28, "");

struct s_1414ba810_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_42) == 28, "");

struct s_1414ba810_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_43) == 28, "");

struct s_1414ba810_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_44) == 28, "");

struct s_1414ba810_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_45) == 28, "");

struct s_1414ba810_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_46) == 28, "");

struct s_1414ba810_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_47) == 28, "");

struct s_1414ba810_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_48) == 28, "");

struct s_1414ba810_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_49) == 28, "");

struct s_1414ba810_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_50) == 28, "");

struct s_1414ba810_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_51) == 28, "");

struct s_1414ba810_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_52) == 28, "");

struct s_1414ba810_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_53) == 28, "");

struct s_1414ba810_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_54) == 28, "");

struct s_1414ba810_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_55) == 28, "");

struct s_1414ba810_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_56) == 28, "");

struct s_1414ba810_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_57) == 28, "");

struct s_1414ba810_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ba810_58) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ba810 sub_1414ba810 (1839 bytes)
// likely: that there is no result (heuristic)
void sub_1414ba810(struct s_1414ba810_0 *a1)
{
    void *v1, *v3;
    struct s_14135f700_0 *v2;
    struct class_14201a758 *v4;
    struct class_14201a758 *v5;
    struct s_1414ba810_32 *v6, *v11, *v16, *v21, *v26, *v31, *v37, *v42, *v47, *v52;
    int64_t v7, v12, v17, v22, v27, v32, v36, v41, v46, v51;
    struct s_1414ba810_39 *v8;
    struct s_1414ba810_40 *v9;
    uint32_t v10, v15, v20, v25, v30, v35, v40, v45, v50, v55, v56;
    struct s_1414ba810_41 *v13;
    struct s_1414ba810_42 *v14;
    struct s_1414ba810_43 *v18;
    struct s_1414ba810_44 *v19;
    struct s_1414ba810_45 *v23;
    struct s_1414ba810_46 *v24;
    struct s_1414ba810_47 *v28;
    struct s_1414ba810_48 *v29;
    struct s_1414ba810_49 *v33;
    struct s_1414ba810_50 *v34;
    struct s_1414ba810_51 *v38;
    struct s_1414ba810_52 *v39;
    struct s_1414ba810_53 *v43;
    struct s_1414ba810_54 *v44;
    struct s_1414ba810_55 *v48;
    struct s_1414ba810_56 *v49;
    struct s_1414ba810_57 *v53;
    struct s_1414ba810_58 *v54;
    uint8_t local_78;
    uint64_t local_70;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[2];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16) + 16);
    v2 = (struct s_14135f700_0 *)VCALL(v1, 3)(v1, 24) /* likely */;
    if (v2 == NULL) {
        return;
    }
    *(uint16_u *)local_30 = 0;
    if ((uint8_t)sub_1413f5b90(v2, &local_58) == 0) {
        sub_14135f700(v2);
        return;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v4 = (struct class_14201a758 *)VCALL(v3, 10)(v3, 104, 0) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct class_14201a758 *)class_14201a758__ctor_7(v4, a1->f0x30_64);
    }
    if ((*(uint8_t *)local_30 & 1) != 0) {
        v6 = (struct s_1414ba810_32 *)a1->f0x30_64;
        v7 = local_58 & 0xffffff;
        local_78 = 3;
        shadow_0 = 0;
        local_70 = as_u64((double)v7);
        v8 = (struct s_1414ba810_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0xe8_64 + 40) + 24) + 1560), "textColor", 9, 0);
        shadow_1 = (uint64_t)v8;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        VCALL(&v5->f0x20_64, 10)((void *)v5 + 32, (void *)v6 + 232, &shadow_1, &local_78, &shadow_0) /* likely */;
        v9 = (struct s_1414ba810_40 *)shadow_1;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v9);
        }
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((*(uint8_t *)local_30 >> 1) & 1) != 0) {
        v11 = (struct s_1414ba810_32 *)a1->f0x30_64;
        v12 = local_54 & 0xffffff;
        local_78 = 3;
        shadow_0 = 0;
        local_70 = as_u64((double)v12);
        v13 = (struct s_1414ba810_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v11->f0xe8_64 + 40) + 24) + 1560), "backgroundColor", 15, 0);
        shadow_1 = (uint64_t)v13;
        v13->f0x18_32 = v13->f0x18_32 + 1;
        VCALL(&v5->f0x20_64, 10)((void *)v5 + 32, (void *)v11 + 232, &shadow_1, &local_78, &shadow_0) /* likely */;
        v14 = (struct s_1414ba810_42 *)shadow_1;
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_1413c5580(v14);
        }
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((*(uint8_t *)local_30 >> 2) & 1) != 0) {
        v16 = (struct s_1414ba810_32 *)a1->f0x30_64;
        v17 = local_50 & 0xffffff;
        local_78 = 3;
        shadow_0 = 0;
        local_70 = as_u64((double)v17);
        v18 = (struct s_1414ba810_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v16->f0xe8_64 + 40) + 24) + 1560), "indexBackgroundColor", 20, 0);
        shadow_1 = (uint64_t)v18;
        v18->f0x18_32 = v18->f0x18_32 + 1;
        VCALL(&v5->f0x20_64, 10)((void *)v5 + 32, (void *)v16 + 232, &shadow_1, &local_78, &shadow_0) /* likely */;
        v19 = (struct s_1414ba810_44 *)shadow_1;
        v20 = v19->f0x18_32;
        v19->f0x18_32 = v20 - 1;
        if (v20 == 1) {
            sub_1413c5580(v19);
        }
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((*(uint8_t *)local_30 >> 3) & 1) != 0) {
        v21 = (struct s_1414ba810_32 *)a1->f0x30_64;
        v22 = local_4c & 0xffffff;
        local_78 = 3;
        shadow_0 = 0;
        local_70 = as_u64((double)v22);
        v23 = (struct s_1414ba810_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v21->f0xe8_64 + 40) + 24) + 1560), "selectedTextColor", 17, 0);
        shadow_1 = (uint64_t)v23;
        v23->f0x18_32 = v23->f0x18_32 + 1;
        VCALL(&v5->f0x20_64, 10)((void *)v5 + 32, (void *)v21 + 232, &shadow_1, &local_78, &shadow_0) /* likely */;
        v24 = (struct s_1414ba810_46 *)shadow_1;
        v25 = v24->f0x18_32;
        v24->f0x18_32 = v25 - 1;
        if (v25 == 1) {
            sub_1413c5580(v24);
        }
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((*(uint8_t *)local_30 >> 4) & 1) != 0) {
        v26 = (struct s_1414ba810_32 *)a1->f0x30_64;
        v27 = local_48 & 0xffffff;
        local_78 = 3;
        shadow_0 = 0;
        local_70 = as_u64((double)v27);
        v28 = (struct s_1414ba810_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v26->f0xe8_64 + 40) + 24) + 1560), "selectedTextBackgroundColor", 27, 0);
        shadow_1 = (uint64_t)v28;
        v28->f0x18_32 = v28->f0x18_32 + 1;
        VCALL(&v5->f0x20_64, 10)((void *)v5 + 32, (void *)v26 + 232, &shadow_1, &local_78, &shadow_0) /* likely */;
        v29 = (struct s_1414ba810_48 *)shadow_1;
        v30 = v29->f0x18_32;
        v29->f0x18_32 = v30 - 1;
        if (v30 == 1) {
            sub_1413c5580(v29);
        }
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((*(uint8_t *)local_30 >> 5) & 1) != 0) {
        v31 = (struct s_1414ba810_32 *)a1->f0x30_64;
        v32 = local_44 & 0xffffff;
        local_78 = 3;
        shadow_0 = 0;
        local_70 = as_u64((double)v32);
        v33 = (struct s_1414ba810_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v31->f0xe8_64 + 40) + 24) + 1560), "selectedIndexBackgroundColor", 28, 0);
        shadow_1 = (uint64_t)v33;
        v33->f0x18_32 = v33->f0x18_32 + 1;
        VCALL(&v5->f0x20_64, 10)((void *)v5 + 32, (void *)v31 + 232, &shadow_1, &local_78, &shadow_0) /* likely */;
        v34 = (struct s_1414ba810_50 *)shadow_1;
        v35 = v34->f0x18_32;
        v34->f0x18_32 = v35 - 1;
        if (v35 == 1) {
            sub_1413c5580(v34);
        }
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((*(uint8_t *)local_30 >> 6) & 1) != 0) {
        v36 = local_38;
        v37 = (struct s_1414ba810_32 *)a1->f0x30_64;
        local_78 = 3;
        shadow_0 = 0;
        local_70 = as_u64((double)v36);
        v38 = (struct s_1414ba810_51 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v37->f0xe8_64 + 40) + 24) + 1560), "fontSize", 8, 0);
        shadow_1 = (uint64_t)v38;
        v38->f0x18_32 = v38->f0x18_32 + 1;
        VCALL(&v5->f0x20_64, 10)((void *)v5 + 32, (void *)v37 + 232, &shadow_1, &local_78, &shadow_0) /* likely */;
        v39 = (struct s_1414ba810_52 *)shadow_1;
        v40 = v39->f0x18_32;
        v39->f0x18_32 = v40 - 1;
        if (v40 == 1) {
            sub_1413c5580(v39);
        }
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (*(uint8_t *)local_30 >> 7 != 0) {
        v41 = local_40;
        v42 = (struct s_1414ba810_32 *)a1->f0x30_64;
        local_78 = 3;
        shadow_0 = 0;
        local_70 = as_u64((double)v41);
        v43 = (struct s_1414ba810_53 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v42->f0xe8_64 + 40) + 24) + 1560), "readingWindowTextColor", 22, 0);
        shadow_1 = (uint64_t)v43;
        v43->f0x18_32 = v43->f0x18_32 + 1;
        VCALL(&v5->f0x20_64, 10)((void *)v5 + 32, (void *)v42 + 232, &shadow_1, &local_78, &shadow_0) /* likely */;
        v44 = (struct s_1414ba810_54 *)shadow_1;
        v45 = v44->f0x18_32;
        v44->f0x18_32 = v45 - 1;
        if (v45 == 1) {
            sub_1413c5580(v44);
        }
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((uint8_t)(*(uint16_u *)local_30 >> 8) & 1) != 0) {
        v46 = local_3c;
        v47 = (struct s_1414ba810_32 *)a1->f0x30_64;
        local_78 = 3;
        shadow_0 = 0;
        local_70 = as_u64((double)v46);
        v48 = (struct s_1414ba810_55 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v47->f0xe8_64 + 40) + 24) + 1560), "readingWindowBackgroundColor", 28, 0);
        shadow_1 = (uint64_t)v48;
        v48->f0x18_32 = v48->f0x18_32 + 1;
        VCALL(&v5->f0x20_64, 10)((void *)v5 + 32, (void *)v47 + 232, &shadow_1, &local_78, &shadow_0) /* likely */;
        v49 = (struct s_1414ba810_56 *)shadow_1;
        v50 = v49->f0x18_32;
        v49->f0x18_32 = v50 - 1;
        if (v50 == 1) {
            sub_1413c5580(v49);
        }
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    if (((uint8_t)(*(uint16_u *)local_30 >> 9) & 1) != 0) {
        v51 = local_34;
        v52 = (struct s_1414ba810_32 *)a1->f0x30_64;
        local_78 = 3;
        shadow_0 = 0;
        local_70 = as_u64((double)v51);
        v53 = (struct s_1414ba810_57 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v52->f0xe8_64 + 40) + 24) + 1560), "readingWindowFontSize", 21, 0);
        shadow_1 = (uint64_t)v53;
        v53->f0x18_32 = v53->f0x18_32 + 1;
        VCALL(&v5->f0x20_64, 10)((void *)v5 + 32, (void *)v52 + 232, &shadow_1, &local_78, &shadow_0) /* likely */;
        v54 = (struct s_1414ba810_58 *)shadow_1;
        v55 = v54->f0x18_32;
        v54->f0x18_32 = v55 - 1;
        if (v55 == 1) {
            sub_1413c5580(v54);
        }
        if (local_78 >= 5) {
            sub_1414e77a0(&local_78);
        }
    }
    sub_141522040(a1->f0x8_64, v5);
    if (v5 != NULL) {
        v56 = v5->f0x18_32;
        if ((v56 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v56 - 1;
            sub_14151f780(v5);
        }
    }
    sub_14135f700(v2);
    return;
}
