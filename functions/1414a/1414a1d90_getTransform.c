/* getTransform @ 0x1414a1d90
 * name: getTransform (registration table, likely)
 * registered (likely) as "getTransform" in the table at 0x142017cf0 (6 entries)
 * 1453 bytes, 52 blocks, 354 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a1db2 (indirect)
 *   0x1414a1e30 sub_14135f720
 *   0x1414a1e38 sub_1413cb900
 *   0x1414a1e64 (indirect)
 *   0x1414a1e73 class_14201a758::class_14201a758 (7)
 *   0x1414a1ec7 sub_1413c4ca0
 *   0x1414a1eef (indirect)
 *   0x1414a1efc sub_1413c5580
 *   0x1414a1f0b sub_1414e77a0
 *   0x1414a1f49 sub_1413c4ca0
 *   0x1414a1f71 (indirect)
 *   0x1414a1f7e sub_1413c5580
 *   0x1414a1f8d sub_1414e77a0
 *   0x1414a1fcb sub_1413c4ca0
 *   0x1414a1ff3 (indirect)
 *   0x1414a2000 sub_1413c5580
 *   0x1414a200f sub_1414e77a0
 *   0x1414a204d sub_1413c4ca0
 *   0x1414a2075 (indirect)
 *   0x1414a2082 sub_1413c5580
 *   0x1414a2091 sub_1414e77a0
 *   0x1414a20d7 sub_1413c4ca0
 *   0x1414a20ff (indirect)
 *   0x1414a210c sub_1413c5580
 *   0x1414a211b sub_1414e77a0
 *   0x1414a2159 sub_1413c4ca0
 *   0x1414a2181 (indirect)
 *   0x1414a218e sub_1413c5580
 *   0x1414a219d sub_1414e77a0
 *   0x1414a21db sub_1413c4ca0
 *   0x1414a2203 (indirect)
 *   0x1414a2210 sub_1413c5580
 *   0x1414a221f sub_1414e77a0
 *   0x1414a225d sub_1413c4ca0
 *   0x1414a2285 (indirect)
 *   0x1414a229f sub_1413c5580
 *   0x1414a22ae sub_1414e77a0
 *   0x1414a22ba sub_141522040
 *   0x1414a22d6 sub_14151f780
 *   0x1414a22de sub_14135f720
 *   0x1414a2314 (indirect)
 * tail calls:
 *   sub_14150d4a0
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x1420104d8 "rb"
 *   0x1420104e8 "ab"
 *   0x142019310 "Color"
 *   0x142021f08 "ba"
 *   0x142021f0c "ga"
 *   0x142021f10 "ra"
 *   0x142021f14 "aa"
 *   0x142021f18 "bb"
 *   0x142021f1c "gb"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void getTransform(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a1d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a1d90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_0) == 56, "");

struct s_1414a1d90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414a1d90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_32) == 16, "");

struct s_1414a1d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_33) == 12, "");

struct s_1414a1d90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414a1d90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_34) == 240, "");

struct s_1414a1d90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a1d90_36 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_35) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_1414a1d90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414a1d90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_36) == 32, "");

struct s_1414a1d90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_37) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a1d90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_38) == 28, "");

struct s_1414a1d90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_39) == 28, "");

struct s_1414a1d90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_40) == 28, "");

struct s_1414a1d90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_41) == 28, "");

struct s_1414a1d90_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_42) == 28, "");

struct s_1414a1d90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_43) == 28, "");

struct s_1414a1d90_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_44) == 28, "");

struct s_1414a1d90_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_45) == 28, "");

struct s_1414a1d90_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_46) == 28, "");

struct s_1414a1d90_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_47) == 28, "");

struct s_1414a1d90_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_48) == 28, "");

struct s_1414a1d90_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_49) == 28, "");

struct s_1414a1d90_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_50) == 28, "");

struct s_1414a1d90_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_51) == 28, "");

struct s_1414a1d90_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_52) == 28, "");

struct s_1414a1d90_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d90_53) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a1d90 getTransform (1453 bytes)
// likely: that there is no result (heuristic)
void getTransform(struct s_1414a1d90_0 *a1)
{
    void *v1, *v2, *v4, *v8, *v13, *v17;
    uint64_t v3, v10;
    struct s_1414a1d90_32 *v5;
    struct s_1414a1d90_33 *v6;
    uint32_t v7, v9, v21, v26, v31, v36, v41, v46, v51, v56, v57;
    uint128_t v11;
    struct s_1414a1d90_34 *v12;
    struct class_14201a758 *v14;
    struct class_14201a758 *v15;
    float v16, v22, v27, v32, v37, v42, v47, v52;
    struct s_1414a1d90_35 *v18, *v23, *v28, *v33, *v38, *v43, *v48, *v53;
    struct s_1414a1d90_38 *v19;
    struct s_1414a1d90_39 *v20;
    struct s_1414a1d90_40 *v24;
    struct s_1414a1d90_41 *v25;
    struct s_1414a1d90_42 *v29;
    struct s_1414a1d90_43 *v30;
    struct s_1414a1d90_44 *v34;
    struct s_1414a1d90_45 *v35;
    struct s_1414a1d90_46 *v39;
    struct s_1414a1d90_47 *v40;
    struct s_1414a1d90_48 *v44;
    struct s_1414a1d90_49 *v45;
    struct s_1414a1d90_50 *v49;
    struct s_1414a1d90_51 *v50;
    struct s_1414a1d90_52 *v54;
    struct s_1414a1d90_53 *v55;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58;
    uint64_t local_50;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Color") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 21) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Color") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 104);
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1414a1d90_33 *)v5->f0x8_64;
    if (v6 == NULL) {
        v7 = v5->f0x0_32;
        v5->f0x0_32 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v5) /* likely */;
        }
        *(uint64_u *)v4 = 0;
    } else {
        v9 = v6->f0x8_32;
        if (v9 == 0) {
            return;
        }
        v6->f0x8_32 = v9 + 1;
        v6->f0x8_32 = v6->f0x8_32 + 1;
        sub_14135f720(v6);
        v10 = sub_1413cb900(v6);
        v11 = *(uint128_u *)(v10 + 16);
        v12 = (struct s_1414a1d90_34 *)a1->f0x30_64;
        *(uint128_u *)local_78 = *(uint128_u *)v10;
        *(uint128_u *)local_68 = v11;
        v13 = *(ptr_u *)(v12->f0xe8_64 + 48);
        v14 = (struct class_14201a758 *)VCALL(v13, 10)(v13, 104, 0) /* likely */;
        if (v14 == NULL) {
            v15 = NULL;
        } else {
            v15 = (struct class_14201a758 *)class_14201a758__ctor_7(v14, a1->f0x30_64);
        }
        v16 = *(float_u *)&local_78[8];
        v17 = (void *)(a1->f0x30_64 + 232);
        local_58 = 3;
        shadow_0 = 0;
        v18 = *(ptr_u *)v17;
        local_50 = v_fconvert32to64x2((uint64_t)as_u32(v16 * 100.0f));
        v19 = (struct s_1414a1d90_38 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v18->f0x28_64 + 24) + 1560), "ba", 2, 0);
        shadow_1 = (uint64_t)v19;
        v19->f0x18_32 = v19->f0x18_32 + 1;
        VCALL(&v15->f0x20_64, 10)((void *)v15 + 32, v17, &shadow_1, &local_58, &shadow_0) /* likely */;
        v20 = (struct s_1414a1d90_39 *)shadow_1;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
        v22 = *(float_u *)&local_78[4];
        v23 = *(ptr_u *)v17;
        local_58 = 3;
        shadow_0 = 0;
        local_50 = v_fconvert32to64x2((uint64_t)as_u32(v22 * 100.0f));
        v24 = (struct s_1414a1d90_40 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v23->f0x28_64 + 24) + 1560), "ga", 2, 0);
        shadow_1 = (uint64_t)v24;
        v24->f0x18_32 = v24->f0x18_32 + 1;
        VCALL(&v15->f0x20_64, 10)((void *)v15 + 32, v17, &shadow_1, &local_58, &shadow_0) /* likely */;
        v25 = (struct s_1414a1d90_41 *)shadow_1;
        v26 = v25->f0x18_32;
        v25->f0x18_32 = v26 - 1;
        if (v26 == 1) {
            sub_1413c5580(v25);
        }
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
        v27 = *(float_u *)local_78;
        v28 = *(ptr_u *)v17;
        local_58 = 3;
        shadow_0 = 0;
        local_50 = v_fconvert32to64x2((uint64_t)as_u32(v27 * 100.0f));
        v29 = (struct s_1414a1d90_42 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v28->f0x28_64 + 24) + 1560), "ra", 2, 0);
        shadow_1 = (uint64_t)v29;
        v29->f0x18_32 = v29->f0x18_32 + 1;
        VCALL(&v15->f0x20_64, 10)((void *)v15 + 32, v17, &shadow_1, &local_58, &shadow_0) /* likely */;
        v30 = (struct s_1414a1d90_43 *)shadow_1;
        v31 = v30->f0x18_32;
        v30->f0x18_32 = v31 - 1;
        if (v31 == 1) {
            sub_1413c5580(v30);
        }
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
        v32 = *(float_u *)&local_78[12];
        v33 = *(ptr_u *)v17;
        local_58 = 3;
        shadow_0 = 0;
        local_50 = v_fconvert32to64x2((uint64_t)as_u32(v32 * 100.0f));
        v34 = (struct s_1414a1d90_44 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v33->f0x28_64 + 24) + 1560), "aa", 2, 0);
        shadow_1 = (uint64_t)v34;
        v34->f0x18_32 = v34->f0x18_32 + 1;
        VCALL(&v15->f0x20_64, 10)((void *)v15 + 32, v17, &shadow_1, &local_58, &shadow_0) /* likely */;
        v35 = (struct s_1414a1d90_45 *)shadow_1;
        v36 = v35->f0x18_32;
        v35->f0x18_32 = v36 - 1;
        if (v36 == 1) {
            sub_1413c5580(v35);
        }
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
        v37 = *(float_u *)&local_68[8];
        v38 = *(ptr_u *)v17;
        local_58 = 3;
        shadow_0 = 0;
        local_50 = v_fconvert32to64x2((uint64_t)as_u32(v37 * 255.0f));
        v39 = (struct s_1414a1d90_46 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v38->f0x28_64 + 24) + 1560), "bb", 2, 0);
        shadow_1 = (uint64_t)v39;
        v39->f0x18_32 = v39->f0x18_32 + 1;
        VCALL(&v15->f0x20_64, 10)((void *)v15 + 32, v17, &shadow_1, &local_58, &shadow_0) /* likely */;
        v40 = (struct s_1414a1d90_47 *)shadow_1;
        v41 = v40->f0x18_32;
        v40->f0x18_32 = v41 - 1;
        if (v41 == 1) {
            sub_1413c5580(v40);
        }
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
        v42 = *(float_u *)&local_68[4];
        v43 = *(ptr_u *)v17;
        local_58 = 3;
        shadow_0 = 0;
        local_50 = v_fconvert32to64x2((uint64_t)as_u32(v42 * 255.0f));
        v44 = (struct s_1414a1d90_48 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v43->f0x28_64 + 24) + 1560), "gb", 2, 0);
        shadow_1 = (uint64_t)v44;
        v44->f0x18_32 = v44->f0x18_32 + 1;
        VCALL(&v15->f0x20_64, 10)((void *)v15 + 32, v17, &shadow_1, &local_58, &shadow_0) /* likely */;
        v45 = (struct s_1414a1d90_49 *)shadow_1;
        v46 = v45->f0x18_32;
        v45->f0x18_32 = v46 - 1;
        if (v46 == 1) {
            sub_1413c5580(v45);
        }
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
        v47 = *(float_u *)local_68;
        v48 = *(ptr_u *)v17;
        local_58 = 3;
        shadow_0 = 0;
        local_50 = v_fconvert32to64x2((uint64_t)as_u32(v47 * 255.0f));
        v49 = (struct s_1414a1d90_50 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v48->f0x28_64 + 24) + 1560), "rb", 2, 0);
        shadow_1 = (uint64_t)v49;
        v49->f0x18_32 = v49->f0x18_32 + 1;
        VCALL(&v15->f0x20_64, 10)((void *)v15 + 32, v17, &shadow_1, &local_58, &shadow_0) /* likely */;
        v50 = (struct s_1414a1d90_51 *)shadow_1;
        v51 = v50->f0x18_32;
        v50->f0x18_32 = v51 - 1;
        if (v51 == 1) {
            sub_1413c5580(v50);
        }
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
        v52 = *(float_u *)&local_68[12];
        v53 = *(ptr_u *)v17;
        local_58 = 3;
        shadow_0 = 0;
        local_50 = v_fconvert32to64x2((uint64_t)as_u32(v52 * 255.0f));
        v54 = (struct s_1414a1d90_52 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v53->f0x28_64 + 24) + 1560), "ab", 2, 0);
        shadow_1 = (uint64_t)v54;
        v54->f0x18_32 = v54->f0x18_32 + 1;
        VCALL(&v15->f0x20_64, 10)((void *)v15 + 32, v17, &shadow_1, &local_58, &shadow_0) /* likely */;
        v55 = (struct s_1414a1d90_53 *)shadow_1;
        v56 = v55->f0x18_32;
        v55->f0x18_32 = v56 - 1;
        if (v56 == 1) {
            sub_1413c5580(v55);
        }
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
        sub_141522040(a1->f0x8_64, v15);
        if (v15 != NULL) {
            v57 = v15->f0x18_32;
            if ((v57 & 0x3ffffff) != 0) {
                v15->f0x18_32 = v57 - 1;
                sub_14151f780(v15);
            }
        }
        sub_14135f720(v6);
    }
    return;
}
