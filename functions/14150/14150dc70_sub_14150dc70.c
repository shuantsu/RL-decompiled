/* sub_14150dc70 @ 0x14150dc70
 * 961 bytes, 43 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150dca4 (indirect)
 *   0x14150dcb3 class_14201a758::class_14201a758 (7)
 *   0x14150dd64 sub_1413c4ca0
 *   0x14150dda6 sub_1413c4ca0
 *   0x14150ddd2 (indirect)
 *   0x14150dde7 sub_1413c5580
 *   0x14150ddf6 sub_1414e77a0
 *   0x14150de04 sub_1413c5580
 *   0x14150de5c sub_1413c4ca0
 *   0x14150de88 (indirect)
 *   0x14150de95 sub_1413c5580
 *   0x14150dea4 sub_1414e77a0
 *   0x14150defb sub_1413c4ca0
 *   0x14150df27 (indirect)
 *   0x14150df34 sub_1413c5580
 *   0x14150df43 sub_1414e77a0
 *   0x14150df9b sub_1413c4ca0
 *   0x14150dfc7 (indirect)
 *   0x14150dfd4 sub_1413c5580
 *   0x14150dfe3 sub_1414e77a0
 *   0x14150dfef sub_141522040
 *   0x14150e024 sub_14151f780
 * structure: 22 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019938 "textColor"
 *   0x142019948 "backgroundColor"
 *   0x142021ac0 "underlineColor"
 *   0x142021ad0 "underlineStyle"
 *   0x142021ae0 "dotted"
 *   0x142021ae8 "single"
 *   0x142021af0 "thick"
 *   0x142021af8 "ditheredSingle"
 *   0x142021b08 "ditheredThick"
 * interface:
 *   signature: void sub_14150dc70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c1660_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14150dc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_14150dc70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_0) == 56, "");

struct s_14150dc70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_1) == 13, "");

struct s_14150dc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14150dc70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_32) == 240, "");

struct s_14150dc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150dc70_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_33) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_14150dc70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150dc70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_34) == 32, "");

struct s_14150dc70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_35) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150dc70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_36) == 28, "");

struct s_14150dc70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_37) == 28, "");

struct s_14150dc70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_38) == 28, "");

struct s_14150dc70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_39) == 28, "");

struct s_14150dc70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_40) == 28, "");

struct s_14150dc70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_41) == 28, "");

struct s_14150dc70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_42) == 28, "");

struct s_14150dc70_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_43) == 28, "");

struct s_14150dc70_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dc70_44) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x14150dc70 sub_14150dc70 (961 bytes)
// likely: that there is no result (heuristic)
void sub_14150dc70(struct s_14150dc70_0 *a1, struct s_14150dc70_1 *a2)
{
    void *v1, *v6, *v10;
    struct class_14201a758 *v2;
    struct class_14201a758 *v3;
    uint8_t v4;
    uint32_t v5, v13, v14, v19, v24, v29, v30;
    struct s_14150dc70_35 *v7;
    uint64_t v8;
    struct s_14150dc70_36 *v9;
    struct s_14150dc70_37 *v11;
    struct s_14150dc70_38 *v12;
    struct s_14150dc70_32 *v15, *v20, *v25;
    int64_t v16, v21, v26;
    struct s_14150dc70_39 *v17;
    struct s_14150dc70_40 *v18;
    struct s_14150dc70_41 *v22;
    struct s_14150dc70_42 *v23;
    struct s_14150dc70_43 *v27;
    struct s_14150dc70_44 *v28;
    uint8_t local_48;
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v2 = (struct class_14201a758 *)VCALL(v1, 10)(v1, 104, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14201a758 *)class_14201a758__ctor_7(v2, a1->f0x30_64);
    }
    v4 = a2->f0xc_8;
    if ((v4 & 7) != 0) {
        v5 = (uint32_t)v4 & 7;
        if (v5 == 1) {
            v6 = (void *)"single";
        } else if (v5 == 2) {
            v6 = (void *)"thick";
        } else if (v5 == 3) {
            v6 = (void *)"dotted";
        } else if (v5 == 5) {
            v6 = (void *)"ditheredSingle";
        } else {
            if (v5 != 6) goto L_b22;
            v6 = (void *)"ditheredThick";
        }
        v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24);
        v8 = 0xffffffffffffffff;
        do {
            v8 = v8 + 1;
        } while (*(uint8_t *)(v6 + v8) != 0);
        v9 = (struct s_14150dc70_36 *)sub_1413c4ca0(v7->f0x618_64, v6, v8, 0);
        shadow_0 = 0;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        local_48 = 5;
        local_40 = (uint64_t)v9;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        v10 = (void *)(a1->f0x30_64 + 232);
        v11 = (struct s_14150dc70_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v10 + 40) + 24) + 1560), "underlineStyle", 14, 0);
        shadow_1 = (uint64_t)v11;
        v11->f0x18_32 = v11->f0x18_32 + 1;
        VCALL(&v3->f0x20_64, 10)((void *)v3 + 32, v10, &shadow_1, &local_48, &shadow_0) /* likely */;
        v12 = (struct s_14150dc70_38 *)shadow_1;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
        }
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
        v14 = v9->f0x18_32;
        v9->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413c5580(v9);
        }
    }
L_b22:
    if ((a2->f0xc_8 & 0x20) != 0) {
        v15 = (struct s_14150dc70_32 *)a1->f0x30_64;
        v16 = a2->f0x8_32 & 0xffffff;
        local_48 = 3;
        shadow_0 = 0;
        local_40 = as_u64((double)v16);
        v17 = (struct s_14150dc70_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v15->f0xe8_64 + 40) + 24) + 1560), "underlineColor", 14, 0);
        shadow_1 = (uint64_t)v17;
        v17->f0x18_32 = v17->f0x18_32 + 1;
        VCALL(&v3->f0x20_64, 10)((void *)v3 + 32, (void *)v15 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
        v18 = (struct s_14150dc70_40 *)shadow_1;
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_1413c5580(v18);
        }
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    if ((a2->f0xc_8 & 8) != 0) {
        v20 = (struct s_14150dc70_32 *)a1->f0x30_64;
        v21 = a2->f0x0_32 & 0xffffff;
        local_48 = 3;
        shadow_0 = 0;
        local_40 = as_u64((double)v21);
        v22 = (struct s_14150dc70_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v20->f0xe8_64 + 40) + 24) + 1560), "backgroundColor", 15, 0);
        shadow_1 = (uint64_t)v22;
        v22->f0x18_32 = v22->f0x18_32 + 1;
        VCALL(&v3->f0x20_64, 10)((void *)v3 + 32, (void *)v20 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
        v23 = (struct s_14150dc70_42 *)shadow_1;
        v24 = v23->f0x18_32;
        v23->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            sub_1413c5580(v23);
        }
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    if ((a2->f0xc_8 & 0x10) != 0) {
        v25 = (struct s_14150dc70_32 *)a1->f0x30_64;
        v26 = a2->f0x4_32 & 0xffffff;
        local_48 = 3;
        shadow_0 = 0;
        local_40 = as_u64((double)v26);
        v27 = (struct s_14150dc70_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v25->f0xe8_64 + 40) + 24) + 1560), "textColor", 9, 0);
        shadow_1 = (uint64_t)v27;
        v27->f0x18_32 = v27->f0x18_32 + 1;
        VCALL(&v3->f0x20_64, 10)((void *)v3 + 32, (void *)v25 + 232, &shadow_1, &local_48, &shadow_0) /* likely */;
        v28 = (struct s_14150dc70_44 *)shadow_1;
        v29 = v28->f0x18_32;
        v28->f0x18_32 = v29 - 1;
        if (v29 == 1) {
            sub_1413c5580(v28);
        }
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    sub_141522040(a1->f0x8_64, v3);
    if (v3 != NULL) {
        v30 = v3->f0x18_32;
        if ((v30 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v30 - 1;
            sub_14151f780(v3);
        }
    }
    return;
}
