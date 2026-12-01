/* sub_14153e8b0 @ 0x14153e8b0
 * 1235 bytes, 58 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153e8db (indirect)
 *   0x14153e8ea (indirect)
 *   0x14153e930 (indirect)
 *   0x14153e941 class_142023d60::class_142023d60
 *   0x14153e956 sub_1414f5e30
 *   0x14153e976 sub_1414e0020
 *   0x14153e982 sub_1414d8df0
 *   0x14153e996 sub_1414e0020
 *   0x14153e9a2 sub_1414d8df0
 *   0x14153e9c3 sub_141532de0
 *   0x14153e9eb sub_1414fcce0
 *   0x14153ea18 (indirect)
 *   0x14153ea27 class_142070c80::class_142070c80
 *   0x14153ea63 sub_1417429c0
 *   0x14153ea70 sub_1417429c0
 *   0x14153ea8d sub_141533860
 *   0x14153eab0 strchr (import)
 *   0x14153eada sub_1417431c0
 *   0x14153eae6 sub_1417429c0
 *   0x14153eaf3 sub_141742f30
 *   0x14153eafc sub_141742ac0
 *   0x14153eb16 sub_1417431c0
 *   0x14153eb22 sub_1417429c0
 *   0x14153eb2f sub_141742f30
 *   0x14153eb38 sub_141742ac0
 *   0x14153eb56 sub_1417431c0
 *   0x14153eb62 sub_1417429c0
 *   0x14153eb6f sub_141742f30
 *   0x14153eb78 sub_141742ac0
 *   0x14153eb85 sub_1417429b0
 *   0x14153eb90 sub_141743050
 *   0x14153eba2 sub_141743170
 *   0x14153ebb3 sub_14135f720
 *   0x14153ebc8 sub_141742f30
 *   0x14153ebed sub_1417431c0
 *   0x14153ebf9 sub_1417429c0
 *   0x14153ec06 sub_141742f30
 *   0x14153ec0f sub_141742ac0
 *   0x14153ec1c sub_1417429b0
 *   0x14153ec27 sub_1417432e0
 *   0x14153ec39 sub_141743170
 *   0x14153ec4a sub_14135f720
 *   0x14153ec5d sub_1417429b0
 *   0x14153ec68 sub_1417432e0
 *   0x14153ec7a sub_141743170
 *   0x14153ec8b sub_14135f720
 *   0x14153eca8 sub_14135f720
 *   0x14153ecb8 sub_14153f8b0
 *   0x14153eccf sub_1413c5580
 *   0x14153ecd8 sub_141742ac0
 *   0x14153ece1 sub_141742ac0
 *   0x14153ecee sub_14135f720
 *   0x14153ed1d sub_141376760
 *   0x14153ed29 sub_141522040
 *   0x14153ed32 sub_1414d8660
 *   0x14153ed3b sub_1414d8660
 *   0x14153ed74 sub_14151f780
 * structure: 27 ifs, 0 switches, 1 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142024408 "XMLNodeCtorFunction::GlobalCtor - malformed XMLNode object"
 *   0x142024448 "XMLNodeCtorFunction::GlobalCtor - node type not specified"
 * interface:
 *   signature: void sub_14153e8b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153e8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14153e8b0_33 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e8b0_0) == 60, "");

struct s_14153e8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[76];
    uint64_t f0x68_64; /* struct s_14135f720_0 * */
    uint64_t f0x70_64; /* struct s_14153e8b0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e8b0_32) == 120, "");

struct s_14153e8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14153e8b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e8b0_33) == 240, "");

struct s_14153e8b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e8b0_34) == 56, "");

struct class_142023d60; /* likely: a class, its layout is in types.h */

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14153e8b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e8b0_35) == 608, "");

struct class_142070c80; /* likely: a class, its layout is in types.h */

struct s_14153e8b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e8b0_36) == 12, "");

struct s_1417429c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141742f30_1; /* likely: accessed elsewhere (types.h) */

struct s_14153e8b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e8b0_37) == 36, "");

struct s_14153e8b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e8b0_38) == 65, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14153e8b0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e8b0_39) == 36, "");

struct s_14153e8b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e8b0_40) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x14153e8b0 sub_14153e8b0 (1235 bytes)
// likely: that there is no result (heuristic)
void sub_14153e8b0(struct s_14153e8b0_0 *a1)
{
    void *v1, *v2, *v3, *v5, *v7, *v14, *v16, *v18, *v25, *v28;
    struct s_14153e8b0_32 *v4;
    struct class_142023d60 *v6;
    int32_t v8;
    uint8_t v9, v11;
    uint128_t v10;
    uint64_t v12, v20, v23, v27, v29, v30;
    struct s_14153e8b0_35 *v13;
    struct s_14153e8b0_36 *v15;
    struct class_142070c80 *v17;
    struct s_14153e8b0_38 *v19;
    struct s_14135f720_0 *v21, *v24, *v31;
    struct s_14153e8b0_39 *v22;
    struct s_14153e8b0_37 *v26;
    struct s_141742f30_1 *v32;
    struct s_14153e8b0_40 *v33;
    uint32_t v34, v35;
    uint8_t local_88;
    uint8_t local_68;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 29) {
            v2 = (void *)a1->f0x10_64;
            if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 28) goto L_b5;
        }
        v3 = (void *)a1->f0x10_64;
        v4 = (struct s_14153e8b0_32 *)(v3 == NULL ? 0 : (uint64_t)v3 - 32);
        if (v4 == NULL) goto L_b8;
        v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
        goto L_b8;
    }
L_b5:
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v6 = (struct class_142023d60 *)VCALL(v5, 10)(v5, 120, 0) /* likely */;
    if (v6 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14153e8b0_32 *)class_142023d60__ctor(v6, a1->f0x30_64);
    }
L_b8:
    v7 = (void *)sub_1414f5e30(a1);
    v8 = a1->f0x38_32;
    local_68 = 0;
    local_88 = 0;
    if (v8 >= 1) {
        sub_1414d8df0(&local_68, sub_1414e0020(a1, 0));
        if ((int32_t)a1->f0x38_32 >= 2) {
            sub_1414d8df0(&local_88, sub_1414e0020(a1, 1));
        }
        v9 = local_68;
        if (v9 != 0) {
            if (v9 != 10) {
                sub_141532de0(&local_68, a1->f0x30_64, /*out xmm0*/ &v10);
                v11 = local_88;
                if (v11 == 0 || v11 == 10) {
                    if (v7 == NULL) goto L_b51;
                    v12 = (uint64_t)"XMLNodeCtorFunction::GlobalCtor - malformed XMLNode object";
                    goto L_b50;
                }
                v13 = (struct s_14153e8b0_35 *)sub_1414fcce0(a1->f0x30_64);
                v14 = (void *)v13->f0x258_64;
                if (v14 != NULL) {
                    v15 = (struct s_14153e8b0_36 *)(v14 == NULL ? 0 : (uint64_t)v14 - 16);
                    if (v15 != NULL) {
                        v15->f0x8_32 = v15->f0x8_32 + 1;
                    }
                } else {
                    v16 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
                    v17 = (struct class_142070c80 *)VCALL(v16, 10)(v16, 120, 0) /* likely */;
                    if (v17 == NULL) {
                        v15 = NULL;
                    } else {
                        v15 = (struct s_14153e8b0_36 *)class_142070c80__ctor(v17, v13);
                    }
                    v13->f0x258_64 = v15 == NULL ? 0 : (uint64_t)v15 + 16;
                }
                v18 = (void *)v15 + 80;
                sub_1417429c0(&shadow_0, v18);
                sub_1417429c0(&shadow_2, v18);
                sub_141533860(&local_88, &shadow_1, a1->f0x30_64, 0xffffffff, 0);
                if (f64_unordered(as_f64((uint64_t)v10), 1.0) || f64_lessgreater(as_f64((uint64_t)v10), 1.0)) {
                    if (f64_unordered(as_f64((uint64_t)v10), 3.0) || f64_lessgreater(as_f64((uint64_t)v10), 3.0)) {
                        v19 = (struct s_14153e8b0_38 *)sub_1417432e0(v15, sub_1417429b0(&shadow_3, &shadow_0));
                        v4->f0x70_64 = (uint64_t)v19;
                        v20 = sub_141743170(v15, v19);
                        v21 = (struct s_14135f720_0 *)v4->f0x68_64;
                        if (v21 != NULL) {
                            sub_14135f720(v21);
                        }
                        v4->f0x68_64 = v20;
                        *(uint8_t *)(v4->f0x70_64 + 64) = f64_to_i64_trunc(as_f64((uint64_t)v10));
                    } else {
                        v22 = (struct s_14153e8b0_39 *)shadow_1;
                        sub_1417429c0(&shadow_3, sub_1417431c0((void *)v15 + 32, v22->f0x0_64, v22->f0x20_32));
                        sub_141742f30(&shadow_0, shadow_3);
                        sub_141742ac0(&shadow_3);
                        v19 = (struct s_14153e8b0_38 *)sub_1417432e0(v15, sub_1417429b0(&shadow_3, &shadow_0));
                        v4->f0x70_64 = (uint64_t)v19;
                        v23 = sub_141743170(v15, v19);
                        v24 = (struct s_14135f720_0 *)v4->f0x68_64;
                        if (v24 != NULL) {
                            sub_14135f720(v24);
                        }
                        v4->f0x68_64 = v23;
                    }
                } else {
                    v25 = (void *)strchr(*(uint64_u *)shadow_1, 58) /* likely */;
                    if (v25 == NULL) {
                        v26 = (struct s_14153e8b0_37 *)shadow_1;
                        sub_1417429c0(&shadow_3, sub_1417431c0((void *)v15 + 32, v26->f0x0_64, v26->f0x20_32));
                        sub_141742f30(&shadow_0, shadow_3);
                        sub_141742ac0(&shadow_3);
                    } else {
                        v27 = *(uint64_u *)shadow_1;
                        v28 = (void *)v15 + 32;
                        sub_1417429c0(&shadow_3, sub_1417431c0(v28, v27, v25 - v27));
                        sub_141742f30(&shadow_2, shadow_3);
                        sub_141742ac0(&shadow_3);
                        v29 = 0xffffffffffffffff;
                        do {
                            v29 = v29 + 1;
                        } while (*(uint8_t *)(v25 + v29) != 0);
                        sub_1417429c0(&shadow_3, sub_1417431c0(v28, v25 + 1, v29));
                        sub_141742f30(&shadow_0, shadow_3);
                        sub_141742ac0(&shadow_3);
                    }
                    v19 = (struct s_14153e8b0_38 *)sub_141743050(v15, sub_1417429b0(&shadow_3, &shadow_0));
                    v4->f0x70_64 = (uint64_t)v19;
                    v30 = sub_141743170(v15, v19);
                    v31 = (struct s_14135f720_0 *)v4->f0x68_64;
                    if (v31 != NULL) {
                        sub_14135f720(v31);
                    }
                    v32 = (struct s_141742f30_1 *)shadow_2;
                    v4->f0x68_64 = v30;
                    sub_141742f30(v4->f0x70_64 + 72, v32);
                }
                if (v19 != NULL) {
                    sub_14135f720(v19);
                }
                sub_14153f8b0(a1->f0x30_64, v4->f0x70_64, v4);
                v33 = (struct s_14153e8b0_40 *)shadow_1;
                v34 = v33->f0x18_32;
                v33->f0x18_32 = v34 - 1;
                if (v34 == 1) {
                    sub_1413c5580(v33);
                }
                sub_141742ac0(&shadow_2);
                sub_141742ac0(&shadow_0);
                if (v15 == NULL) goto L_b51;
                sub_14135f720(v15);
                goto L_b51;
            }
        }
    }
    if (v7 != NULL) {
        v12 = (uint64_t)"XMLNodeCtorFunction::GlobalCtor - node type not specified";
    L_b50:
        shadow_0 = 0x24000;
        sub_141376760(v7, &shadow_0, v12) /* likely */;
    }
L_b51:
    sub_141522040(a1->f0x8_64, v4);
    sub_1414d8660(&local_88);
    sub_1414d8660(&local_68);
    if (v4 != NULL) {
        v35 = v4->f0x18_32;
        if ((v35 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v35 - 1;
            sub_14151f780(v4);
        }
    }
    return;
}
