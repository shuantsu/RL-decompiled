/* sub_1414e0de0 @ 0x1414e0de0
 * 911 bytes, 65 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e0e44 (indirect)
 *   0x1414e0e5e sub_141533150
 *   0x1414e0e7b (indirect)
 *   0x1414e0ec8 (indirect)
 *   0x1414e0ed6 class_14201e418::class_14201e418 (2)
 *   0x1414e0ef7 sub_14150dbc0
 *   0x1414e0f3a sub_141533300
 *   0x1414e0f5a sub_141532bf0
 *   0x1414e0f6c sub_141533150
 *   0x1414e0f9f (indirect)
 *   0x1414e0fd3 sub_141521110
 *   0x1414e104d (indirect)
 *   0x1414e1074 sub_14151f780
 *   0x1414e10a2 sub_14151f780
 *   0x1414e10b1 sub_1414e77a0
 *   0x1414e10be sub_14135f720
 *   0x1414e10da sub_14151f780
 *   0x1414e111d sub_14151f780
 *   0x1414e113e sub_14151f780
 *   0x1414e115d sub_1414e77a0
 * structure: 34 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414e0de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414e0de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e0de0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0de0_0) == 240, "");

struct s_1414e0de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e0de0_33 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0de0_32) == 56, "");

struct s_1414e0de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0de0_33) == 32, "");

struct s_1414e0de0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[80];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0de0_34) == 124, "");

struct class_14201e418; /* likely: a class, its layout is in types.h */

struct s_1414e0de0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0de0_35) == 124, "");

struct s_1414e0de0_36 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0de0_36) == 1, "");

struct s_1414e0de0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0de0_37) == 12, "");

struct s_1414e0de0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0de0_38) == 28, "");

struct s_1414e0de0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0de0_39) == 28, "");

struct s_1414e0de0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0de0_40) == 28, "");

struct s_1414e0de0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0de0_41) == 28, "");

struct s_1414e0de0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0de0_42) == 28, "");

// 0x1414e0de0 sub_1414e0de0 (911 bytes)
// likely: the result (heuristic)
int8_t sub_1414e0de0(struct s_1414e0de0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1414e0de0_32 *v1, *v6;
    struct s_1414e0de0_34 *v2;
    void *v3, *v10, *v13, *v20;
    struct class_14201e418 *v4;
    struct s_1414e0de0_35 *v5;
    uint32_t v7, v8, v22, v24, v25, v26, v27, v28;
    struct s_1414e0de0_36 *v9;
    struct s_1414e0de0_38 *v11;
    struct s_1414e0de0_37 *v12;
    uint64_t v14;
    uint8_t v15, v17, v19;
    struct s_1414e0de0_39 *v16;
    struct s_1414e0de0_40 *v18;
    struct s_1414e0de0_41 *v21;
    struct s_1414e0de0_42 *v23;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88;
    uint8_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint8_t local_60;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1414e0de0_32 *)a1->f0xe8_64;
    local_60 = 0;
    if ((uint8_t)VCALL(a2, 11)(a2, (void *)a1 + 232, *(uint64_u *)(v1->f0x28_64 + 24) + 960, &local_60) /* likely */ != 0) {
        v2 = (struct s_1414e0de0_34 *)sub_141533150(&local_60, a1);
        local_a0 = (uint64_t)v2;
        if (v2 != NULL) {
            if ((uint32_t)VCALL(&v2->f0x20_64, 2)((void *)v2 + 32) /* likely */ == 7) {
                v2->f0x18_32 = (v2->f0x18_32 + 1) & 0x8fffffff;
                if ((int32_t)v2->f0x78_32 >= 1) {
                    v3 = *(ptr_u *)(a1->f0xe8_64 + 48);
                    v4 = (struct class_14201e418 *)VCALL(v3, 10)(v3, 152, 0) /* likely */;
                    if (v4 == NULL) {
                        v5 = NULL;
                    } else {
                        v5 = (struct s_1414e0de0_35 *)class_14201e418__ctor_2(v4, a1);
                    }
                    v6 = (struct s_1414e0de0_32 *)a1->f0xe8_64;
                    local_a8 = (uint64_t)v5;
                    sub_14150dbc0(v5, v6->f0x30_64, v2);
                    v7 = v5->f0x78_32;
                    if (v7 != 0) {
                        v8 = 0;
                        do {
                            v9 = *(ptr_u *)(v5->f0x70_64 + ((int64_t)(int32_t)v8 << 3));
                            if (v9 == NULL) goto continue_b50;
                            v10 = (void *)sub_141533300(v9, a1);
                            if (v10 == NULL) goto continue_b50;
                            if (v9->f0x0_8 != 7) {
                                v11 = (struct s_1414e0de0_38 *)sub_141533150(v9, a1);
                                if (v11 == NULL) {
                                    v12 = NULL;
                                } else {
                                    v11->f0x18_32 = (v11->f0x18_32 + 1) & 0x8fffffff;
                                    v12 = NULL;
                                }
                            } else {
                                v12 = (struct s_1414e0de0_37 *)sub_141532bf0(v9, a1);
                                if (v12 == NULL) {
                                    v11 = NULL;
                                } else {
                                    v12->f0x8_32 = v12->f0x8_32 + 1;
                                    v11 = NULL;
                                }
                            }
                            v13 = *(ptr_u *)v10;
                            v14 = shadow_2;
                            local_80 = 0;
                            if ((uint8_t)VTCALL(v13, 11)(v10, (void *)a1 + 232, v14, &local_80) /* likely */ != 0) {
                                v15 = local_80;
                                if (v15 == 8) {
                                    v16 = (struct s_1414e0de0_39 *)local_78;
                                    local_88 = 0;
                                    *(ptr_u *)local_98 = v16;
                                    if (v16 == NULL) {
                                        v17 = 0;
                                    } else {
                                        v16->f0x18_32 = v16->f0x18_32 + 1;
                                        v16->f0x18_32 = v16->f0x18_32 & 0x8fffffff;
                                        v17 = local_88;
                                    }
                                    v18 = (struct s_1414e0de0_40 *)local_70;
                                    *(uint64_u *)&local_98[8] = 0;
                                    if (v18 != NULL) {
                                        v19 = local_68;
                                        *(ptr_u *)&local_98[8] = v18;
                                        if ((v19 & 1) == 0) {
                                            v17 = v17 & 0xfe;
                                        } else {
                                            v17 = v17 | 1;
                                        }
                                        local_88 = v17;
                                        if ((v17 & 1) == 0) {
                                            v18->f0x18_32 = v18->f0x18_32 + 1;
                                            v18->f0x18_32 = v18->f0x18_32 & 0x8fffffff;
                                            v17 = local_88;
                                        }
                                    }
                                } else {
                                    if (v15 != 11) {
                                        local_88 = 0;
                                        *(uint128_u *)local_98 = 0;
                                        v17 = 0;
                                        goto L_b34;
                                    }
                                    sub_141521110(&local_80, local_98, a1);
                                    v17 = local_88;
                                }
                                if (*(uint64_u *)local_98 != 0) {
                                    v20 = (void *)shadow_3;
                                    VCALL(v20, 1)(v20, a1, v10, local_98) /* likely */;
                                    v17 = local_88;
                                }
                            L_b34:
                                if ((v17 & 2) == 0) {
                                    v21 = *(ptr_u *)local_98;
                                    if (v21 != NULL) {
                                        v22 = v21->f0x18_32;
                                        if ((v22 & 0x3ffffff) != 0) {
                                            v21->f0x18_32 = v22 - 1;
                                            sub_14151f780(v21);
                                            v17 = local_88;
                                        }
                                    }
                                }
                                *(uint64_u *)local_98 = 0;
                                if ((v17 & 1) == 0) {
                                    v23 = *(ptr_u *)&local_98[8];
                                    if (v23 != NULL) {
                                        v24 = v23->f0x18_32;
                                        if ((v24 & 0x3ffffff) != 0) {
                                            v23->f0x18_32 = v24 - 1;
                                            sub_14151f780(v23);
                                        }
                                    }
                                }
                            }
                            if (local_80 >= 5) {
                                sub_1414e77a0(&local_80);
                            }
                            if (v12 != NULL) {
                                sub_14135f720(v12);
                            }
                            if (v11 != NULL) {
                                v25 = v11->f0x18_32;
                                if ((v25 & 0x3ffffff) != 0) {
                                    v11->f0x18_32 = v25 - 1;
                                    sub_14151f780(v11);
                                }
                            }
                            v5 = (struct s_1414e0de0_35 *)local_a8;
                        continue_b50:
                            v26 = v8 + 1;
                            v8 = v26;
                        } while (v8 < v7);
                        v2 = (struct s_1414e0de0_34 *)local_a0;
                    }
                    v27 = v5->f0x18_32;
                    if ((v27 & 0x3ffffff) != 0) {
                        v5->f0x18_32 = v27 - 1;
                        sub_14151f780(v5);
                    }
                }
                v28 = v2->f0x18_32;
                if ((v28 & 0x3ffffff) != 0) {
                    v2->f0x18_32 = v28 - 1;
                    sub_14151f780(v2);
                }
            }
        }
    }
    if (local_60 >= 5) {
        sub_1414e77a0(&local_60);
    }
    return 1;
}
