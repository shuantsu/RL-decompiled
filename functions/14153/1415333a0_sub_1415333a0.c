/* sub_1415333a0 @ 0x1415333a0
 * 992 bytes, 61 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415333df sub_141521110
 *   0x14153342c sub_1415245a0
 *   0x141533449 sub_14151f780
 *   0x141533477 sub_14151f780
 *   0x14153349f sub_14151f780
 *   0x1415334aa sub_1414d64f0
 *   0x1415334c6 sub_141533300
 *   0x141533503 (indirect)
 *   0x14153356c sub_141521110
 *   0x1415335ff (indirect)
 *   0x141533606 class_14201a6a0::~class_14201a6a0
 *   0x141533628 sub_14151f780
 *   0x141533654 sub_14151f780
 *   0x14153366c sub_1414d64f0
 *   0x141533698 sub_1414f4b80
 *   0x1415336c8 (indirect)
 *   0x1415336e9 sub_1413c4da0
 *   0x141533714 sub_141533860
 *   0x14153372f sub_1413c5580
 *   0x14153373b sub_1414d64f0
 *   0x14153374a sub_1414e77a0
 *   0x141533759 sub_1414e77a0
 * structure: 33 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: i64@rax sub_1415333a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1415333a0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1415333a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_0) == 16, "");

struct s_1415333a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1415333a0_35 * */
    uint8_t _pad_0xf0[140];
    uint16_t f0x17c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_2) == 382, "");

struct s_1415333a0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1415333a0_32 * */
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_1) == 25, "");

struct s_1415333a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_32) == 28, "");

struct s_1415333a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_33) == 28, "");

struct s_1415333a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_34) == 28, "");

struct s_1415333a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415333a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_35) == 48, "");

struct s_1415333a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1415333a0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_36) == 32, "");

struct s_1415333a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_37) == 28, "");

struct s_1415333a0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_38) == 28, "");

struct s_1415333a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_39) == 28, "");

struct s_1415333a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_40) == 40, "");

struct s_1415333a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_41) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415333a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415333a0_42) == 28, "");

// 0x1415333a0 sub_1415333a0 (992 bytes)
// likely: the result; parameter a4 (heuristic)
struct s_1415333a0_1 *sub_1415333a0(struct s_1415333a0_0 *a1, struct s_1415333a0_1 *a2, struct s_1415333a0_2 *a3, uint64_t a4)
{
    uint8_t v1, v4, v7, v12, v24;
    void *v2, *v14;
    uint16_t v3;
    struct s_1415333a0_38 *v5;
    struct s_1415333a0_37 *v6;
    bool v8, v25;
    uint32_t v9, v10, v16, v18, v26, v27, v29;
    uint64_t v11, v19, v21;
    struct s_1415333a0_40 *v13;
    struct s_1415333a0_42 *v15, *v17;
    struct s_1415333a0_39 *v20;
    struct s_1415333a0_32 *v22;
    struct s_1415333a0_33 *v23;
    struct s_1415333a0_34 *v28;
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x0_8;
    if ((uint8_t)(v1 - 6) < 3) {
        local_68 = 0;
        v2 = (void *)sub_141533300(a1, a3);
        if (a3 != NULL && v2 != NULL) {
            if ((uint8_t)VCALL(v2, 11)(v2, (void *)a3 + 232, *(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 1008, &local_68) /* likely */ != 0) {
                v3 = a3->f0x17c_16;
                local_48 = 0;
                a3->f0x17c_16 = v3 + 1;
                if (v3 <= 254) {
                    v4 = local_68;
                    if (v4 == 8) {
                        v5 = (struct s_1415333a0_38 *)local_60;
                        if (v5 != NULL) {
                            v5->f0x18_32 = v5->f0x18_32 + 1;
                            v5->f0x18_32 = v5->f0x18_32 & 0x8fffffff;
                        }
                        v6 = (struct s_1415333a0_37 *)local_58;
                        if (v6 == NULL) {
                            v7 = 0;
                        } else {
                            v8 = (local_50 & 1) != 0;
                            v7 = v8;
                            if (!v8) {
                                v6->f0x18_32 = v6->f0x18_32 + 1;
                                v6->f0x18_32 = v6->f0x18_32 & 0x8fffffff;
                            }
                        }
                    } else {
                        if (v4 != 11) {
                            *(uint128_u *)local_a8 = 0;
                            v7 = 0;
                            v5 = *(ptr_u *)local_a8;
                            v6 = *(ptr_u *)&local_a8[8];
                            goto L_b32;
                        }
                        sub_141521110(&local_68, local_a8, a3);
                        v5 = *(ptr_u *)local_a8;
                        v6 = *(ptr_u *)&local_a8[8];
                        v7 = *(uint8_t *)local_98;
                    }
                    if (v5 != NULL) {
                        *(ptr_u *)local_98 = v2;
                        *(ptr_u *)local_a8 = (void *)&g_14201a6a0;
                        local_80 = 0;
                        *(ptr_u *)&local_a8[8] = &local_48;
                        local_90 = 0;
                        local_88 = 0;
                        local_78 = (uint64_t)a3;
                        local_70 = 0;
                        VCALL(v5, 10)(v5, local_a8, v6, 0) /* likely */;
                        class_14201a6a0__dtor((struct class_14201a6a0 *)local_a8);
                    }
                L_b32:
                    if ((v7 & 2) == 0 && v5 != NULL) {
                        v9 = v5->f0x18_32;
                        if ((v9 & 0x3ffffff) != 0) {
                            v5->f0x18_32 = v9 - 1;
                            sub_14151f780(v5);
                        }
                    }
                    if ((v7 & 1) == 0 && v6 != NULL) {
                        v10 = v6->f0x18_32;
                        if ((v10 & 0x3ffffff) != 0) {
                            v6->f0x18_32 = v10 - 1;
                            sub_14151f780(v6);
                        }
                    }
                }
                a3->f0x17c_16 = a3->f0x17c_16 - 1;
                sub_1414d64f0(a2, &local_48);
                if (local_48 < 5) goto L_b55;
                v11 = (uint64_t)&local_48;
                sub_1414e77a0(v11);
                goto L_b55;
            }
        }
        v12 = a1->f0x0_8;
        if (v12 != 7 || a1->f0x8_64 == 0) {
            if (v12 == 6) {
                v13 = (struct s_1415333a0_40 *)a1->f0x8_64;
                if (v13 != NULL) {
                    v14 = (void *)VCALL(&v13->f0x20_64, 1)((void *)v13 + 32, a3) /* likely */;
                    if (v14 != NULL) {
                        v15 = (struct s_1415333a0_42 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 1560), v14);
                        *(uint8_t *)local_a8 = 5;
                        *(ptr_u *)&local_a8[8] = v15;
                        v16 = v15->f0x18_32;
                        v15->f0x18_32 = v16 + 1;
                        if (v16 != -1) goto L_b52;
                        sub_1413c5580(v15);
                        goto L_b52;
                    }
                }
            }
            sub_141533860(a1, &shadow_0, a3, 0xffffffff, 0);
            v17 = (struct s_1415333a0_42 *)shadow_0;
            *(uint8_t *)local_a8 = 5;
            *(ptr_u *)&local_a8[8] = v17;
            v18 = v17->f0x18_32;
            v17->f0x18_32 = v18;
            if (v18 == 0) {
                sub_1413c5580(v17);
            }
        } else {
            v19 = sub_1414f4b80(a1, a3);
            *(uint8_t *)local_a8 = 5;
            v20 = *(ptr_u *)v19;
            *(ptr_u *)&local_a8[8] = v20;
            v20->f0x18_32 = v20->f0x18_32 + 1;
        }
    L_b52:
        sub_1414d64f0(a2, local_a8);
        if (*(uint8_t *)local_a8 >= 5) {
            v21 = (uint64_t)local_a8;
            sub_1414e77a0(v21);
        }
    L_b55:
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
    } else {
        if (v1 != 11) {
            sub_1414d64f0(a2, a1);
            return a2;
        }
        sub_141521110(a1, local_a8, a3);
        v22 = *(ptr_u *)local_a8;
        if (v22 != NULL) {
            v23 = *(ptr_u *)&local_a8[8];
            v24 = *(uint8_t *)local_98;
            a2->f0x0_8 = 8;
            a2->f0x18_8 = 0;
            a2->f0x8_64 = (uint64_t)v22;
            v22->f0x18_32 = (v22->f0x18_32 + 1) & 0x8fffffff;
            a2->f0x10_64 = 0;
            v25 = v23 == NULL;
            if (!v25) {
                sub_1415245a0((void *)a2 + 8, v23, v24 & 1);
            }
            if ((v24 & 2) == 0) {
                v26 = v22->f0x18_32;
                if ((v26 & 0x3ffffff) != 0) {
                    v22->f0x18_32 = v26 - 1;
                    sub_14151f780(v22);
                }
            }
            if ((v24 & 1) != 0 || v25) {
                return a2;
            }
            v27 = v23->f0x18_32;
            if ((v27 & 0x3ffffff) == 0) {
                return a2;
            }
            v23->f0x18_32 = v27 - 1;
            sub_14151f780(v23);
            return a2;
        }
        if ((*(uint8_t *)local_98 & 1) == 0) {
            v28 = *(ptr_u *)&local_a8[8];
            if (v28 != NULL) {
                v29 = v28->f0x18_32;
                if ((v29 & 0x3ffffff) != 0) {
                    v28->f0x18_32 = v29 - 1;
                    sub_14151f780(v28);
                }
            }
        }
        sub_1414d64f0(a2, a1);
    }
    return a2;
}
