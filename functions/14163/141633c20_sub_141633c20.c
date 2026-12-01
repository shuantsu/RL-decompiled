/* sub_141633c20 @ 0x141633c20
 * 914 bytes, 59 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141633c6e (indirect)
 *   0x141633ca4 sub_1416358a0
 *   0x141633dc4 sub_14163fda0
 *   0x141633e10 sub_141633190
 *   0x141633e23 sub_141613380
 *   0x141633e35 sub_14165ad40
 *   0x141633e44 sub_1413c5580
 *   0x141633e78 (indirect)
 *   0x141633e84 sub_141650390
 *   0x141633ebc (indirect)
 *   0x141633edb sub_141650390
 *   0x141633ee8 sub_1416413a0
 *   0x141633f13 sub_141613380
 *   0x141633f2d sub_141613380
 *   0x141633f3f sub_14165ad40
 *   0x141633f4e sub_1413c5580
 *   0x141633f86 (indirect)
 *   0x141633f8f sub_141650390
 * structure: 33 ifs, 0 switches, 0 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 addr|arg
 *   0x142026858 g_142026858 addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141633c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141633c20_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633c20_3) == 24, "");

struct s_141633c20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633c20_1) == 177, "");

struct s_141625370_0; /* likely: accessed elsewhere (types.h) */

struct s_141633c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633c20_32) == 36, "");

struct s_141633c20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633c20_33) == 28, "");

struct s_141633190_3; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141633c20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633c20_34) == 28, "");

struct s_141633c20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633c20_35) == 113, "");

struct s_14165ad40_2; /* likely: accessed elsewhere (types.h) */

struct s_141633c20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633c20_36) == 28, "");

// 0x141633c20 sub_141633c20 (914 bytes)
// likely: the result (heuristic)
void *sub_141633c20(void *a1, struct s_141633c20_1 *a2, struct s_141625370_0 *a3, struct s_141633c20_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v5, *v7, *v13, *v15, *v20, *v22, *v29, *v31;
    uint64_t v2, v8, v11, v14;
    uint32_t v3, v4, v6, v10, v16, v18, v19, v21, v25, v27, v28, v30;
    uint128_t v9;
    struct s_141633c20_32 *v12;
    struct s_141633c20_34 *v17;
    struct s_141613380_0 *v23;
    struct s_14165ad40_2 *v24;
    struct s_141633c20_36 *v26;
    uint8_t local_78[16];
    uint8_t local_68[32];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[4];
    uint64_t local_30;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if ((a4->f0x0_32 & 0x1f) - 12 <= 3) {
        v1 = (void *)a4->f0x10_64;
        if (v1 != NULL) {
            VCALL(v1, 10)(v1, a1, a3, a5, a6, a7) /* likely */;
            return a1;
        }
    }
    local_48 = 0;
    local_40 = 0;
    *(uint32_u *)local_38 = 0;
    local_30 = 0;
    sub_1416358a0(&local_48, a2, a4, a3, 2);
    if ((*(uint8_t *)local_38 & 0x1f) != 0) {
        v2 = local_48;
        if (v2 != 1) {
            if ((((uint8_t)v2 >> 1) & 1) == 0 || (v2 & 0xfffffffffffffffd) != 0) {
                *(uint32_u *)local_68 = 0;
                *(uint64_u *)&local_68[8] = 0;
                v3 = (uint32_t)v2 & 3;
                if (v3 == 0) {
                    if (*(uint8_t *)sub_14163fda0(v2, shadow_3, a2, local_68, local_38, 0, 1) == 0) {
                        v4 = *(uint32_u *)local_68;
                        *(uint8_t *)a1 = 0;
                        if ((uint8_t)(v4 & 0x1f) < 10) goto L_b51;
                        if (((uint8_t)(v4 >> 9) & 1) == 0) {
                            sub_141650390(local_68);
                            goto L_b51;
                        }
                        v5 = *(ptr_u *)&local_68[8];
                        v6 = *(uint32_u *)v5;
                        *(uint32_u *)v5 = v6 - 1;
                        if (v6 == 1) {
                            v7 = *(ptr_u *)&g_14251f348;
                            VCALL(v7, 12)(v7, v5) /* likely */;
                        }
                        *(uint32_u *)local_68 = *(uint32_u *)local_68 & 0xfffffde0;
                        *(uint128_u *)&local_68[8] = 0;
                        *(uint64_u *)&local_68[24] = 0;
                        goto L_b51;
                    }
                } else if (v3 == 1) {
                    v8 = v2 & 0xfffffffffffffffe;
                    if (v8 != (uint64_t)local_68) {
                        v9 = *(uint128_u *)v8;
                        *(uint128_u *)local_68 = v9;
                        *(uint128_u *)&local_68[16] = *(uint128_u *)(v8 + 16);
                        *(uint32_u *)local_68 = v9;
                        v10 = (uint32_t)v9 & 0x1f;
                        if (v10 >= 10) {
                            if (((uint8_t)(v9 >> 9) & 1) == 0) {
                                if (v10 == 10) {
                                    v11 = *(uint64_u *)&local_68[16] + 24;
                                    *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
                                } else if (v10 >= 11) {
                                    if (v10 < 16) {
                                        v12 = *(ptr_u *)&local_68[16];
                                    } else {
                                        if (v10 > 17) goto L_b26;
                                        v12 = *(ptr_u *)&local_68[24];
                                    }
                                    if (v12 != NULL) {
                                        v12->f0x20_32 = v12->f0x20_32 + 1;
                                        v12->f0x20_32 = v12->f0x20_32 & 0x8fbfffff;
                                    }
                                }
                            } else {
                                v13 = *(ptr_u *)&local_68[8];
                                *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
                            }
                        }
                    }
                } else if (v3 == 2) {
                    v14 = v2 & 0xfffffffffffffffd;
                    *(uint32_u *)local_68 = 12;
                    *(uint64_u *)local_78 = v14;
                    *(uint128_u *)&local_68[16] = *(uint128_u *)local_78;
                    if (v14 != 0) {
                        v15 = (void *)(v14 + 32);
                        *(uint32_u *)v15 = (*(uint32_u *)v15 + 1) & 0x8fbfffff;
                    }
                }
            L_b26:
                v16 = *(uint32_u *)local_68 & 0x1f;
                if (v16 == 0 || (v16 - 12 <= 3 && *(uint64_u *)&local_68[16] == 0)) {
                    sub_14165ad40(a2, sub_141613380(local_78, 1006, a2), &g_142025580);
                    v17 = *(ptr_u *)&local_78[8];
                    v18 = v17->f0x18_32;
                    v17->f0x18_32 = v18 - 1;
                    if (v18 == 1) {
                        sub_1413c5580(v17);
                    }
                } else {
                    sub_141633190(a2, local_68, a4, a5, a6, a7, 0);
                }
                v19 = *(uint32_u *)local_68;
                if ((uint8_t)(v19 & 0x1f) < 10) {
                    *(uint8_t *)a1 = a2->f0xb0_8 == 0;
                    goto L_b51;
                }
                if (((uint8_t)(v19 >> 9) & 1) == 0) {
                    sub_141650390(local_68);
                    *(uint8_t *)a1 = a2->f0xb0_8 == 0;
                    goto L_b51;
                }
                v20 = *(ptr_u *)&local_68[8];
                v21 = *(uint32_u *)v20;
                *(uint32_u *)v20 = v21 - 1;
                if (v21 != 1) {
                    *(uint8_t *)a1 = a2->f0xb0_8 == 0;
                    goto L_b51;
                }
                v22 = *(ptr_u *)&g_14251f348;
                VCALL(v22, 12)(v22, v20) /* likely */;
                *(uint8_t *)a1 = a2->f0xb0_8 == 0;
                goto L_b51;
            }
        }
    }
    if (((*(uint8_t *)(sub_1416413a0(a2, a4) + 112) >> 1) & 1) != 0) {
        v23 = (struct s_141613380_0 *)sub_141613380(local_78, 1006, a2);
        v24 = (struct s_14165ad40_2 *)&g_142025580;
    } else {
        v25 = a4->f0x0_32 & 0x1f;
        if (v25 < 5) {
            v23 = (struct s_141613380_0 *)sub_141613380(local_78, 1006, a2);
            v24 = (struct s_14165ad40_2 *)&g_142025580;
        } else if (v25 == 10) {
            v23 = (struct s_141613380_0 *)sub_141613380(local_78, 1006, a2);
            v24 = (struct s_14165ad40_2 *)&g_142025580;
        } else {
            v23 = (struct s_141613380_0 *)sub_141613380(local_78, 1069, a2);
            v24 = (struct s_14165ad40_2 *)&g_142026858;
        }
    }
    sub_14165ad40(a2, v23, v24);
    v26 = *(ptr_u *)&local_78[8];
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 != 1) {
        *(uint8_t *)a1 = a2->f0xb0_8 == 0;
    } else {
        sub_1413c5580(v26);
        *(uint8_t *)a1 = a2->f0xb0_8 == 0;
    }
L_b51:
    v28 = *(uint32_u *)local_38;
    if ((uint8_t)(v28 & 0x1f) < 10) {
        return a1;
    }
    if (((uint8_t)(v28 >> 9) & 1) == 0) {
        sub_141650390(local_38);
    } else {
        v29 = (void *)local_30;
        v30 = *(uint32_u *)v29;
        *(uint32_u *)v29 = v30 - 1;
        if (v30 == 1) {
            v31 = *(ptr_u *)&g_14251f348;
            VCALL(v31, 12)(v31, v29) /* likely */;
        }
    }
    return a1;
}
