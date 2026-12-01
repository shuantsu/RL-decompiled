/* sub_141559ad0 @ 0x141559ad0
 * 718 bytes, 47 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141559b0c sub_141650600
 *   0x141559b13 sub_141650390
 *   0x141559b49 sub_141625d40
 *   0x141559ba9 sub_1416456c0
 *   0x141559bf2 sub_141543270
 *   0x141559c20 sub_141625d40
 *   0x141559c32 sub_141616f10
 *   0x141559c5a sub_14165d200
 *   0x141559c7d sub_141650600
 *   0x141559c8c sub_1413c5580
 *   0x141559cae sub_141543270
 *   0x141559cbd sub_1413c5580
 *   0x141559cd9 sub_141650390
 *   0x141559cf0 sub_141650600
 *   0x141559cf7 sub_141650390
 *   0x141559d06 sub_1413c5580
 *   0x141559d1f sub_141554c80
 *   0x141559d45 sub_141543270
 *   0x141559d5d sub_1413740e0
 *   0x141559d66 sub_141375930
 *   0x141559d71 sub_14157ad10
 *   0x141559d96 (indirect)
 * structure: 28 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142027130 "RegExp"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141559ad0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141559ad0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559ad0_3) == 4, "");

struct s_141559ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141559ad0_32 * */
    uint8_t _pad_0x18[400];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559ad0_1) == 432, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141559ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141559ad0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559ad0_32) == 512, "");

struct s_141559ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559ad0_33) == 92, "");

struct s_141559ad0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141559ad0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559ad0_34) == 24, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141559ad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559ad0_35) == 36, "");

struct s_141559ad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559ad0_36) == 28, "");

struct s_141559ad0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559ad0_37) == 36, "");

struct s_141559ad0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559ad0_38) == 28, "");

struct s_141559ad0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559ad0_39) == 28, "");

struct s_141559ad0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559ad0_40) == 36, "");

struct s_141559ad0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559ad0_41) == 76, "");

// 0x141559ad0 sub_141559ad0 (718 bytes)
// likely: the result (heuristic)
uint64_t sub_141559ad0(uint64_t a1, struct s_141559ad0_1 *a2, struct s_141625d40_0 *a3, struct s_141559ad0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v11, v13, v14, v16, v18, v20, v23, v26, v28;
    struct s_141559ad0_32 *v2;
    struct s_141559ad0_33 *v3, *v12;
    uint64_t v4;
    struct s_141559ad0_34 *v5;
    bool v7, v8;
    struct s_141559ad0_35 *v9, *v10;
    struct s_141559ad0_39 *v15;
    struct s_141559ad0_36 *v17;
    struct s_141559ad0_40 *v19;
    void *v21, *v22, *v24;
    struct s_141559ad0_37 *v25;
    struct s_141559ad0_38 *v27;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_38[16];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = a4->f0x0_32;
    v2 = (struct s_141559ad0_32 *)a2->f0x10_64;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(a4);
        } else {
            sub_141650600(a4);
        }
    }
    a4->f0x0_32 = a4->f0x0_32 & 0xffffffe2;
    a4->f0x0_32 = a4->f0x0_32 | 2;
    *(uint32_u *)local_38 = 0xffffffff;
    *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_38;
    v3 = (struct s_141559ad0_33 *)v2->f0x1f8_64;
    local_70 = (uint64_t)v3 + 64;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    v4 = sub_141625d40(a3, shadow_3, &local_70);
    if (*(uint8_t *)v4 != 0) {
        if (a5 != 0) {
            v5 = (struct s_141559ad0_34 *)a6;
            v6 = v5->f0x0_32 & 0x1f;
            if (v6 == 0) {
                v4 = v6;
            } else {
                v7 = v6 - 12 > 3;
                if (!v7) {
                    v8 = v5->f0x10_64 == 0;
                    if (v8) {
                        v4 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)v8;
                        goto L_b30;
                    }
                }
                local_88 = 0;
                if (!v7) {
                    if ((uint8_t)sub_1416456c0(a2, v5, "RegExp", a2->f0x1a8_64) != 0) {
                        v9 = (struct s_141559ad0_35 *)v5->f0x10_64;
                        v10 = (struct s_141559ad0_35 *)local_88;
                        if (v9 == v10) goto L_b41;
                        if (v9 != NULL) {
                            v9->f0x20_32 = (v9->f0x20_32 + 1) & 0x8fbfffff;
                            v10 = (struct s_141559ad0_35 *)local_88;
                        }
                        if (v10 != NULL && ((uint8_t)(uint64_t)v10 & 1) == 0) {
                            v11 = v10->f0x20_32;
                            if ((v11 & 0x3fffff) != 0) {
                                v10->f0x20_32 = v11 - 1;
                                sub_141543270(v10);
                            }
                        }
                        local_88 = (uint64_t)v9;
                        v10 = v9;
                        goto L_b41;
                    }
                }
                v12 = (struct s_141559ad0_33 *)v2->f0x1f8_64;
                local_78 = (uint64_t)v12 + 64;
                v12->f0x58_32 = v12->f0x58_32 + 1;
                v4 = sub_141625d40(v5, local_80, &local_78);
                if (*(uint8_t *)v4 != 0) {
                    sub_141616f10(&local_58, &local_78);
                    sub_14165d200(a2, &shadow_1, &local_88, "RegExp", 1, &local_58);
                    v13 = local_58;
                    v14 = v13 & 0x1f;
                    if (shadow_1 != 0) {
                        if ((uint8_t)v14 >= 10) {
                            if (((uint8_t)(v13 >> 9) & 1) == 0) {
                                sub_141650390(&local_58);
                            } else {
                                sub_141650600(&local_58);
                            }
                        }
                        v15 = (struct s_141559ad0_39 *)local_78;
                        v16 = v15->f0x18_32;
                        v15->f0x18_32 = v16 - 1;
                        if (v16 == 1) {
                            sub_1413c5580(v15);
                        }
                        v10 = (struct s_141559ad0_35 *)local_88;
                        goto L_b41;
                    }
                    if ((uint8_t)v14 < 10) {
                        v4 = v14;
                    } else if (((uint8_t)(v13 >> 9) & 1) == 0) {
                        v4 = sub_141650390(&local_58);
                    } else {
                        v4 = sub_141650600(&local_58);
                    }
                }
                v17 = (struct s_141559ad0_36 *)local_78;
                v18 = v17->f0x18_32;
                v17->f0x18_32 = v18 - 1;
                if (v18 == 1) {
                    v4 = sub_1413c5580(v17);
                    goto L_b26;
                L_b41:
                    local_68 = 0;
                    v4 = sub_141554c80(v10, &local_68, &local_70);
                    v19 = (struct s_141559ad0_40 *)local_68;
                    if (v19 != NULL) {
                        if (((uint8_t)(uint64_t)v19 & 1) == 0) {
                            v20 = v19->f0x20_32;
                            if ((v20 & 0x3fffff) != 0) {
                                v19->f0x20_32 = v20 - 1;
                                sub_141543270(v19);
                            }
                        }
                        sub_1413740e0(&local_60, *(uint64_u *)local_70, (int64_t)*(int32_u *)(local_88 + 72));
                        v4 = sub_14157ad10(a4, sub_141375930(&local_60));
                        v21 = (void *)(local_60 & 0xfffffffffffffffc);
                        v22 = v21 + 8;
                        v23 = *(uint32_u *)v22;
                        *(uint32_u *)v22 = v23 - 1;
                        if (v23 == 1) {
                            v24 = *(ptr_u *)&g_14251f348;
                            v4 = VCALL(v24, 12)(v24, v21) /* likely */;
                        }
                    }
                }
            L_b26:
                v25 = (struct s_141559ad0_37 *)local_88;
                if (v25 != NULL && ((uint8_t)(uint64_t)v25 & 1) == 0) {
                    v26 = v25->f0x20_32;
                    if ((v26 & 0x3fffff) == 0) {
                        v4 = v26;
                    } else {
                        v25->f0x20_32 = v26 - 1;
                        v4 = sub_141543270(v25);
                    }
                }
            }
        }
    }
L_b30:
    v27 = (struct s_141559ad0_38 *)local_70;
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        v4 = sub_1413c5580(v27);
    }
    return v4;
}
