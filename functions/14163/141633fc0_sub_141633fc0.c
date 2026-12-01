/* sub_141633fc0 @ 0x141633fc0
 * 970 bytes, 62 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141634035 sub_1416358a0
 *   0x141634155 sub_14163fda0
 *   0x1416341a1 sub_141633190
 *   0x1416341b4 sub_141613380
 *   0x1416341c6 sub_14165ad40
 *   0x1416341d5 sub_1413c5580
 *   0x141634209 (indirect)
 *   0x141634215 sub_141650390
 *   0x14163424d (indirect)
 *   0x14163426c sub_141650390
 *   0x14163427a sub_1416413a0
 *   0x1416342a6 sub_141613380
 *   0x1416342c0 sub_141613380
 *   0x1416342d2 sub_14165ad40
 *   0x1416342e1 sub_1413c5580
 *   0x141634319 (indirect)
 *   0x141634335 sub_141650390
 *   0x141634361 (indirect)
 *   0x14163436a sub_141650390
 * structure: 35 ifs, 0 switches, 0 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 addr|arg
 *   0x142026858 g_142026858 addr
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420251b0 slot 10, class_142025278 slot 10, class_142025398 slot 10, class_1420275a8 slot 10, class_142027670 slot 10, class_142027790 slot 10, class_142027860 slot 10, class_142027918 slot 10, … (151 in all)
 * vtable slots:
 *   slot 10 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 10 of 0x142025278 vtable_142025278 [code]
 *   slot 10 of 0x142025398 vtable_142025398 [code]
 *   slot 10 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 10 of 0x142027670 vtable_142027670 [code]
 *   slot 10 of 0x142027790 vtable_142027790 [code]
 *   slot 10 of 0x142027860 vtable_142027860 [code]
 *   slot 10 of 0x142027918 vtable_142027918 [code]
 *   slot 10 of 0x1420279d0 vtable_1420279d0 [code]
 *   slot 10 of 0x142027a88 vtable_142027a88 [code]
 *   slot 10 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 10 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 10 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 10 of 0x142028128 vtable_142028128 [code]
 *   slot 10 of 0x142028248 vtable_142028248 [code]
 *   slot 10 of 0x142028320 vtable_142028320 [code]
 * interface:
 *   signature: i64@rax sub_141633fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141633190_3; /* likely: accessed elsewhere (types.h) */

struct s_141633fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141633fc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633fc0_0) == 48, "");

struct s_141625370_0; /* likely: accessed elsewhere (types.h) */

struct s_141633fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141633fc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633fc0_32) == 136, "");

struct s_141633fc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633fc0_33) == 177, "");

struct s_141633fc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633fc0_34) == 36, "");

struct s_141633fc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633fc0_35) == 28, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141633fc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633fc0_36) == 28, "");

struct s_141633fc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633fc0_37) == 113, "");

struct s_14165ad40_2; /* likely: accessed elsewhere (types.h) */

struct s_141633fc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633fc0_38) == 28, "");

// 0x141633fc0 sub_141633fc0 (970 bytes)
// likely: the result (heuristic)
void *sub_141633fc0(struct s_141633fc0_0 *a1, void *a2, struct s_141625370_0 *a3, struct s_141633190_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_141633fc0_33 *v1;
    uint64_t v2, v8, v11, v14;
    uint32_t v3, v4, v6, v10, v16, v18, v19, v21, v25, v27, v28, v30, v32, v34;
    void *v5, *v7, *v13, *v15, *v20, *v22, *v29, *v31, *v33, *v35;
    uint128_t v9;
    struct s_141633fc0_34 *v12;
    struct s_141633fc0_36 *v17;
    struct s_141613380_0 *v23;
    struct s_14165ad40_2 *v24;
    struct s_141633fc0_38 *v26;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint32_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[4];
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_68 = 12;
    local_48 = 0;
    local_40 = 0;
    *(uint32_u *)local_38 = 0;
    local_30 = 0;
    *(uint64_u *)local_60 = 0;
    *(ptr_u *)&local_60[8] = a1;
    if (a1 != NULL) {
        a1->f0x20_32 = (a1->f0x20_32 + 1) & 0x8fbfffff;
    }
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_1416358a0(&local_48, v1, &local_68, a3, 2);
    if ((*(uint8_t *)local_38 & 0x1f) != 0) {
        v2 = local_48;
        if (v2 != 1) {
            if ((((uint8_t)v2 >> 1) & 1) == 0 || (v2 & 0xfffffffffffffffd) != 0) {
                *(uint32_u *)local_88 = 0;
                *(uint64_u *)&local_88[8] = 0;
                v3 = (uint32_t)v2 & 3;
                if (v3 == 0) {
                    if (*(uint8_t *)sub_14163fda0(v2, shadow_0, v1, local_88, local_38, 0, 1) == 0) {
                        v4 = *(uint32_u *)local_88;
                        *(uint8_t *)a2 = 0;
                        if ((uint8_t)(v4 & 0x1f) < 10) goto L_b50;
                        if (((uint8_t)(v4 >> 9) & 1) == 0) {
                            sub_141650390(local_88);
                            goto L_b50;
                        }
                        v5 = *(ptr_u *)&local_88[8];
                        v6 = *(uint32_u *)v5;
                        *(uint32_u *)v5 = v6 - 1;
                        if (v6 == 1) {
                            v7 = *(ptr_u *)&g_14251f348;
                            VCALL(v7, 12)(v7, v5) /* likely */;
                        }
                        *(uint32_u *)local_88 = *(uint32_u *)local_88 & 0xfffffde0;
                        *(uint128_u *)&local_88[8] = 0;
                        *(uint64_u *)&local_88[24] = 0;
                        goto L_b50;
                    }
                } else if (v3 == 1) {
                    v8 = v2 & 0xfffffffffffffffe;
                    if (v8 != (uint64_t)local_88) {
                        v9 = *(uint128_u *)v8;
                        *(uint128_u *)local_88 = v9;
                        *(uint128_u *)&local_88[16] = *(uint128_u *)(v8 + 16);
                        *(uint32_u *)local_88 = v9;
                        v10 = (uint32_t)v9 & 0x1f;
                        if (v10 >= 10) {
                            if (((uint8_t)(v9 >> 9) & 1) == 0) {
                                if (v10 == 10) {
                                    v11 = *(uint64_u *)&local_88[16] + 24;
                                    *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
                                } else if (v10 >= 11) {
                                    if (v10 < 16) {
                                        v12 = *(ptr_u *)&local_88[16];
                                    } else {
                                        if (v10 > 17) goto L_b25;
                                        v12 = *(ptr_u *)&local_88[24];
                                    }
                                    if (v12 != NULL) {
                                        v12->f0x20_32 = v12->f0x20_32 + 1;
                                        v12->f0x20_32 = v12->f0x20_32 & 0x8fbfffff;
                                    }
                                }
                            } else {
                                v13 = *(ptr_u *)&local_88[8];
                                *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
                            }
                        }
                    }
                } else if (v3 == 2) {
                    v14 = v2 & 0xfffffffffffffffd;
                    *(uint32_u *)local_88 = 12;
                    *(uint64_u *)local_98 = v14;
                    *(uint128_u *)&local_88[16] = *(uint128_u *)local_98;
                    if (v14 != 0) {
                        v15 = (void *)(v14 + 32);
                        *(uint32_u *)v15 = (*(uint32_u *)v15 + 1) & 0x8fbfffff;
                    }
                }
            L_b25:
                v16 = *(uint32_u *)local_88 & 0x1f;
                if (v16 == 0 || (v16 - 12 <= 3 && *(uint64_u *)&local_88[16] == 0)) {
                    sub_14165ad40(v1, sub_141613380(local_98, 1006, v1), &g_142025580);
                    v17 = *(ptr_u *)&local_98[8];
                    v18 = v17->f0x18_32;
                    v17->f0x18_32 = v18 - 1;
                    if (v18 == 1) {
                        sub_1413c5580(v17);
                    }
                } else {
                    sub_141633190(v1, local_88, &local_68, a4, a5, a6, 0);
                }
                v19 = *(uint32_u *)local_88;
                if ((uint8_t)(v19 & 0x1f) < 10) {
                    *(uint8_t *)a2 = v1->f0xb0_8 == 0;
                    goto L_b50;
                }
                if (((uint8_t)(v19 >> 9) & 1) == 0) {
                    sub_141650390(local_88);
                    *(uint8_t *)a2 = v1->f0xb0_8 == 0;
                    goto L_b50;
                }
                v20 = *(ptr_u *)&local_88[8];
                v21 = *(uint32_u *)v20;
                *(uint32_u *)v20 = v21 - 1;
                if (v21 != 1) {
                    *(uint8_t *)a2 = v1->f0xb0_8 == 0;
                    goto L_b50;
                }
                v22 = *(ptr_u *)&g_14251f348;
                VCALL(v22, 12)(v22, v20) /* likely */;
                *(uint8_t *)a2 = v1->f0xb0_8 == 0;
                goto L_b50;
            }
        }
    }
    if (((*(uint8_t *)(sub_1416413a0(v1, &local_68) + 112) >> 1) & 1) != 0) {
        v23 = (struct s_141613380_0 *)sub_141613380(local_98, 1006, v1);
        v24 = (struct s_14165ad40_2 *)&g_142025580;
    } else {
        v25 = local_68 & 0x1f;
        if (v25 < 5) {
            v23 = (struct s_141613380_0 *)sub_141613380(local_98, 1006, v1);
            v24 = (struct s_14165ad40_2 *)&g_142025580;
        } else if (v25 == 10) {
            v23 = (struct s_141613380_0 *)sub_141613380(local_98, 1006, v1);
            v24 = (struct s_14165ad40_2 *)&g_142025580;
        } else {
            v23 = (struct s_141613380_0 *)sub_141613380(local_98, 1069, v1);
            v24 = (struct s_14165ad40_2 *)&g_142026858;
        }
    }
    sub_14165ad40(v1, v23, v24);
    v26 = *(ptr_u *)&local_98[8];
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 != 1) {
        *(uint8_t *)a2 = v1->f0xb0_8 == 0;
    } else {
        sub_1413c5580(v26);
        *(uint8_t *)a2 = v1->f0xb0_8 == 0;
    }
L_b50:
    v28 = local_68;
    if ((uint8_t)(v28 & 0x1f) >= 10) {
        if (((uint8_t)(v28 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            v29 = *(ptr_u *)local_60;
            v30 = *(uint32_u *)v29;
            *(uint32_u *)v29 = v30 - 1;
            if (v30 == 1) {
                v31 = *(ptr_u *)&g_14251f348;
                VCALL(v31, 12)(v31, v29) /* likely */;
            }
            local_68 = local_68 & 0xfffffde0;
            *(uint128_u *)local_60 = 0;
            local_50 = 0;
        }
    }
    v32 = *(uint32_u *)local_38;
    if ((uint8_t)(v32 & 0x1f) < 10) {
        return a2;
    }
    if (((uint8_t)(v32 >> 9) & 1) == 0) {
        sub_141650390(local_38);
    } else {
        v33 = (void *)local_30;
        v34 = *(uint32_u *)v33;
        *(uint32_u *)v33 = v34 - 1;
        if (v34 == 1) {
            v35 = *(ptr_u *)&g_14251f348;
            VCALL(v35, 12)(v35, v33) /* likely */;
        }
    }
    return a2;
}
