/* sub_1414a1820 @ 0x1414a1820
 * 1386 bytes, 56 blocks, 348 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a1850 (indirect)
 *   0x1414a18be sub_14135f720
 *   0x1414a18d4 (indirect)
 *   0x1414a18f3 sub_1414e0020
 *   0x1414a18ff sub_141533300
 *   0x1414a1923 sub_1413cb900
 *   0x1414a1966 sub_1413c4ca0
 *   0x1414a1983 (indirect)
 *   0x1414a1994 sub_1413c5580
 *   0x1414a19ae sub_141532de0
 *   0x1414a19e3 sub_1413c4ca0
 *   0x1414a1a00 (indirect)
 *   0x1414a1a11 sub_1413c5580
 *   0x1414a1a23 sub_141532de0
 *   0x1414a1a58 sub_1413c4ca0
 *   0x1414a1a75 (indirect)
 *   0x1414a1a86 sub_1413c5580
 *   0x1414a1a98 sub_141532de0
 *   0x1414a1acd sub_1413c4ca0
 *   0x1414a1aea (indirect)
 *   0x1414a1afb sub_1413c5580
 *   0x1414a1b0d sub_141532de0
 *   0x1414a1b42 sub_1413c4ca0
 *   0x1414a1b5f (indirect)
 *   0x1414a1b70 sub_1413c5580
 *   0x1414a1b8a sub_141532de0
 *   0x1414a1bbf sub_1413c4ca0
 *   0x1414a1bdc (indirect)
 *   0x1414a1bed sub_1413c5580
 *   0x1414a1bff sub_141532de0
 *   0x1414a1c34 sub_1413c4ca0
 *   0x1414a1c51 (indirect)
 *   0x1414a1c62 sub_1413c5580
 *   0x1414a1c7c sub_141532de0
 *   0x1414a1cb1 sub_1413c4ca0
 *   0x1414a1cce (indirect)
 *   0x1414a1cde sub_1413c5580
 *   0x1414a1cf0 sub_141532de0
 *   0x1414a1d0c sub_1413cdd60
 *   0x1414a1d19 (indirect)
 *   0x1414a1d31 sub_1414e77a0
 *   0x1414a1d3e sub_14135f720
 *   0x1414a1d62 __security_check_cookie
 *   0x1414a1d83 sub_14150d4a0
 * structure: 28 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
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
 *   signature: void sub_1414a1820(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414a1820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a1820_34 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_0) == 60, "");

struct s_1414a1820_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1414a1820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_32) == 16, "");

struct s_1414a1820_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_33) == 12, "");

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a1820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414a1820_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_34) == 240, "");

struct s_1414a1820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a1820_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_35) == 48, "");

struct s_1414a1820_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414a1820_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_36) == 32, "");

struct s_1414a1820_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_37) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a1820_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_38) == 28, "");

struct s_1414a1820_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_39) == 28, "");

struct s_1414a1820_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_40) == 28, "");

struct s_1414a1820_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_41) == 28, "");

struct s_1414a1820_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_42) == 28, "");

struct s_1414a1820_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_43) == 28, "");

struct s_1414a1820_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_44) == 28, "");

struct s_1414a1820_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_45) == 28, "");

struct s_1414a1820_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_46) == 28, "");

struct s_1414a1820_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_47) == 28, "");

struct s_1414a1820_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_48) == 28, "");

struct s_1414a1820_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_49) == 28, "");

struct s_1414a1820_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_50) == 28, "");

struct s_1414a1820_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_51) == 28, "");

struct s_1414a1820_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_52) == 28, "");

struct s_1414a1820_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1820_53) == 28, "");

// 0x1414a1820 sub_1414a1820 (1386 bytes)
// likely: that there is no result (heuristic)
void sub_1414a1820(struct s_1414a1820_0 *a1)
{
    void *v1, *v2, *v4, *v8, *v11;
    uint64_t v3, v12, v16, v21, v26, v31, v36, v41, v46, v51;
    struct s_1414a1820_32 *v5;
    struct s_1414a1820_33 *v6;
    uint32_t v7, v9, v18, v23, v28, v33, v38, v43, v48, v53;
    struct s_141533300_0 *v10;
    uint128_t v13, v19, v24, v29, v34, v39, v44, v49, v54;
    struct s_1414a1820_34 *v14;
    struct s_1414a1820_38 *v15;
    struct s_1414a1820_39 *v17;
    struct s_1414a1820_40 *v20;
    struct s_1414a1820_41 *v22;
    struct s_1414a1820_42 *v25;
    struct s_1414a1820_43 *v27;
    struct s_1414a1820_44 *v30;
    struct s_1414a1820_45 *v32;
    struct s_1414a1820_46 *v35;
    struct s_1414a1820_47 *v37;
    struct s_1414a1820_48 *v40;
    struct s_1414a1820_49 *v42;
    struct s_1414a1820_50 *v45;
    struct s_1414a1820_51 *v47;
    struct s_1414a1820_52 *v50;
    struct s_1414a1820_53 *v52;
    uint64_t local_88;
    uint8_t local_80;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Color") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 21) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Color") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 104);
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1414a1820_33 *)v5->f0x8_64;
        if (v6 == NULL) {
            v7 = v5->f0x0_32;
            v5->f0x0_32 = v7 - 1;
            if (v7 == 1) {
                v8 = *(ptr_u *)&g_14251f348;
                VCALL(v8, 12)(v8, v5) /* likely */;
            }
            *(uint64_u *)v4 = 0;
            v6 = NULL;
        } else {
            v9 = v6->f0x8_32;
            if (v9 != 0) {
                v6->f0x8_32 = v9 + 1;
                v6->f0x8_32 = v6->f0x8_32 + 1;
                sub_14135f720(v6);
            } else {
                v6 = NULL;
            }
        }
    }
    if ((int32_t)a1->f0x38_32 >= 1) {
        if (v6 == NULL) {
            return;
        }
        v10 = (struct s_141533300_0 *)sub_1414e0020(a1, 0);
        v11 = (void *)sub_141533300(v10, a1->f0x30_64);
        if (v11 != NULL) {
            v12 = sub_1413cb900(v6);
            *(uint128_u *)local_58 = *(uint128_u *)v12;
            v13 = *(uint128_u *)(v12 + 16);
            local_80 = 0;
            v14 = (struct s_1414a1820_34 *)a1->f0x30_64;
            *(uint128_u *)local_48 = v13;
            v15 = (struct s_1414a1820_38 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v14->f0xe8_64 + 40) + 24) + 1560), "ba", 2, 0);
            local_88 = (uint64_t)v15;
            v15->f0x18_32 = v15->f0x18_32 + 1;
            v16 = VCALL(v11, 11)(v11, (void *)v14 + 232, &local_88, &local_80) /* likely */;
            v17 = (struct s_1414a1820_39 *)local_88;
            v18 = v17->f0x18_32;
            v17->f0x18_32 = v18 - 1;
            if (v18 == 1) {
                sub_1413c5580(v17);
            }
            if ((uint8_t)v16 != 0) {
                sub_141532de0(&local_80, a1->f0x30_64, /*out xmm0*/ &v19);
                *(float_u *)&local_58[8] = (float)as_f64((uint64_t)v19) / 100.0f;
            }
            v20 = (struct s_1414a1820_40 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v14->f0xe8_64 + 40) + 24) + 1560), "ga", 2, 0);
            local_88 = (uint64_t)v20;
            v20->f0x18_32 = v20->f0x18_32 + 1;
            v21 = VCALL(v11, 11)(v11, (void *)v14 + 232, &local_88, &local_80) /* likely */;
            v22 = (struct s_1414a1820_41 *)local_88;
            v23 = v22->f0x18_32;
            v22->f0x18_32 = v23 - 1;
            if (v23 == 1) {
                sub_1413c5580(v22);
            }
            if ((uint8_t)v21 != 0) {
                sub_141532de0(&local_80, a1->f0x30_64, /*out xmm0*/ &v24);
                *(float_u *)&local_58[4] = (float)as_f64((uint64_t)v24) / 100.0f;
            }
            v25 = (struct s_1414a1820_42 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v14->f0xe8_64 + 40) + 24) + 1560), "ra", 2, 0);
            local_88 = (uint64_t)v25;
            v25->f0x18_32 = v25->f0x18_32 + 1;
            v26 = VCALL(v11, 11)(v11, (void *)v14 + 232, &local_88, &local_80) /* likely */;
            v27 = (struct s_1414a1820_43 *)local_88;
            v28 = v27->f0x18_32;
            v27->f0x18_32 = v28 - 1;
            if (v28 == 1) {
                sub_1413c5580(v27);
            }
            if ((uint8_t)v26 != 0) {
                sub_141532de0(&local_80, a1->f0x30_64, /*out xmm0*/ &v29);
                *(float_u *)local_58 = (float)as_f64((uint64_t)v29) / 100.0f;
            }
            v30 = (struct s_1414a1820_44 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v14->f0xe8_64 + 40) + 24) + 1560), "aa", 2, 0);
            local_88 = (uint64_t)v30;
            v30->f0x18_32 = v30->f0x18_32 + 1;
            v31 = VCALL(v11, 11)(v11, (void *)v14 + 232, &local_88, &local_80) /* likely */;
            v32 = (struct s_1414a1820_45 *)local_88;
            v33 = v32->f0x18_32;
            v32->f0x18_32 = v33 - 1;
            if (v33 == 1) {
                sub_1413c5580(v32);
            }
            if ((uint8_t)v31 != 0) {
                sub_141532de0(&local_80, a1->f0x30_64, /*out xmm0*/ &v34);
                *(float_u *)&local_58[12] = (float)as_f64((uint64_t)v34) / 100.0f;
            }
            v35 = (struct s_1414a1820_46 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v14->f0xe8_64 + 40) + 24) + 1560), "bb", 2, 0);
            local_88 = (uint64_t)v35;
            v35->f0x18_32 = v35->f0x18_32 + 1;
            v36 = VCALL(v11, 11)(v11, (void *)v14 + 232, &local_88, &local_80) /* likely */;
            v37 = (struct s_1414a1820_47 *)local_88;
            v38 = v37->f0x18_32;
            v37->f0x18_32 = v38 - 1;
            if (v38 == 1) {
                sub_1413c5580(v37);
            }
            if ((uint8_t)v36 != 0) {
                sub_141532de0(&local_80, a1->f0x30_64, /*out xmm0*/ &v39);
                *(float_u *)&local_48[8] = (float)as_f64((uint64_t)v39) / 255.0f;
            }
            v40 = (struct s_1414a1820_48 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v14->f0xe8_64 + 40) + 24) + 1560), "gb", 2, 0);
            local_88 = (uint64_t)v40;
            v40->f0x18_32 = v40->f0x18_32 + 1;
            v41 = VCALL(v11, 11)(v11, (void *)v14 + 232, &local_88, &local_80) /* likely */;
            v42 = (struct s_1414a1820_49 *)local_88;
            v43 = v42->f0x18_32;
            v42->f0x18_32 = v43 - 1;
            if (v43 == 1) {
                sub_1413c5580(v42);
            }
            if ((uint8_t)v41 != 0) {
                sub_141532de0(&local_80, a1->f0x30_64, /*out xmm0*/ &v44);
                *(float_u *)&local_48[4] = (float)as_f64((uint64_t)v44) / 255.0f;
            }
            v45 = (struct s_1414a1820_50 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v14->f0xe8_64 + 40) + 24) + 1560), "rb", 2, 0);
            local_88 = (uint64_t)v45;
            v45->f0x18_32 = v45->f0x18_32 + 1;
            v46 = VCALL(v11, 11)(v11, (void *)v14 + 232, &local_88, &local_80) /* likely */;
            v47 = (struct s_1414a1820_51 *)local_88;
            v48 = v47->f0x18_32;
            v47->f0x18_32 = v48 - 1;
            if (v48 == 1) {
                sub_1413c5580(v47);
            }
            if ((uint8_t)v46 != 0) {
                sub_141532de0(&local_80, a1->f0x30_64, /*out xmm0*/ &v49);
                *(float_u *)local_48 = (float)as_f64((uint64_t)v49) / 255.0f;
            }
            v50 = (struct s_1414a1820_52 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v14->f0xe8_64 + 40) + 24) + 1560), "ab", 2, 0);
            local_88 = (uint64_t)v50;
            v50->f0x18_32 = v50->f0x18_32 + 1;
            v51 = VCALL(v11, 11)(v11, (void *)v14 + 232, &local_88, &local_80) /* likely */;
            v52 = (struct s_1414a1820_53 *)local_88;
            v53 = v52->f0x18_32;
            v52->f0x18_32 = v53 - 1;
            if (v53 == 1) {
                sub_1413c5580(v52);
            }
            if ((uint8_t)v51 != 0) {
                sub_141532de0(&local_80, a1->f0x30_64, /*out xmm0*/ &v54);
                *(float_u *)&local_48[12] = (float)as_f64((uint64_t)v54) / 255.0f;
            }
            sub_1413cdd60(v6, local_58);
            VCALL(v6, 53)(v6, 0) /* likely */;
            if (local_80 >= 5) {
                sub_1414e77a0(&local_80);
            }
        }
    }
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    return;
}
