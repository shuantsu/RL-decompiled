/* sub_141663f30 @ 0x141663f30
 * 891 bytes, 58 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141663f65 sub_141613380
 *   0x141663f77 sub_14165ad40
 *   0x141663f8a sub_1413c5580
 *   0x141663fc5 sub_141614070
 *   0x141663fdc sub_1416362a0
 *   0x141664010 (indirect)
 *   0x14166402c sub_141650390
 *   0x14166404e sub_141543270
 *   0x141664125 (indirect)
 *   0x1416641d9 sub_14163fda0
 *   0x14166420e (indirect)
 *   0x14166422a sub_141650390
 *   0x14166423d sub_141613380
 *   0x14166424f sub_14165ad40
 *   0x14166425e sub_1413c5580
 *   0x14166428a (indirect)
 *   0x141664293 sub_141650390
 * structure: 33 ifs, 0 switches, 0 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141663f30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141663f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141663f30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663f30_0) == 80, "");

struct s_1416362a0_3; /* likely: accessed elsewhere (types.h) */

struct s_141663f30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663f30_2) == 16, "");

struct s_141663f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663f30_1) == 56, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141663f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663f30_32) == 28, "");

struct s_141614070_0; /* likely: accessed elsewhere (types.h) */

struct s_141663f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663f30_33) == 36, "");

struct s_141663f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663f30_34) == 48, "");

struct s_141663f30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663f30_35) == 36, "");

struct s_141663f30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663f30_36) == 28, "");

struct s_141663f30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663f30_37) == 28, "");

// 0x141663f30 sub_141663f30 (891 bytes)
// likely: that there is no result (heuristic)
void sub_141663f30(struct s_141663f30_0 *a1, struct s_141663f30_1 *a2, struct s_141663f30_2 *a3, struct s_1416362a0_3 *a4)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3, v10, v16, v19, v22;
    uint32_t v4, v6, v9, v11, v12, v14, v18, v25, v27, v30, v31, v33, v36;
    void *v5, *v7, *v13, *v15, *v21, *v23, *v26, *v28, *v32, *v34;
    struct s_141663f30_33 *v8;
    uint128_t v17;
    struct s_141663f30_35 *v20;
    struct s_141663f30_34 *v24;
    struct s_141663f30_37 *v29;
    struct s_141663f30_32 *v35;
    uint8_t local_88[16];
    uint8_t local_78[40];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[4];
    uint64_t local_30;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a3->f0xc_32;
    v2 = (uint8_t)v1 & 3;
    if (v2 != 1 || (v2 & (uint8_t)(v1 >> 2)) != 0) {
        v3 = a2->f0x30_64;
        local_48 = 0;
        local_40 = 0;
        *(uint32_u *)local_38 = 0;
        local_30 = 0;
        sub_1416362a0(a1, &local_48, sub_141614070(local_78, a2, a3), a4, v3);
        v4 = *(uint32_u *)&local_78[16];
        if ((uint8_t)(v4 & 0x1f) >= 10) {
            if (((uint8_t)(v4 >> 9) & 1) == 0) {
                sub_141650390(&local_78[16]);
            } else {
                v5 = *(ptr_u *)&local_78[24];
                v6 = *(uint32_u *)v5;
                *(uint32_u *)v5 = v6 - 1;
                if (v6 == 1) {
                    v7 = *(ptr_u *)&g_14251f348;
                    VCALL(v7, 12)(v7, v5) /* likely */;
                }
                *(uint32_u *)&local_78[16] = *(uint32_u *)&local_78[16] & 0xfffffde0;
                *(uint128_u *)&local_78[24] = 0;
                local_50 = 0;
            }
        }
        v8 = *(ptr_u *)&local_78[8];
        if (v8 != NULL && ((uint8_t)(uint64_t)v8 & 1) == 0) {
            v9 = v8->f0x20_32;
            if ((v9 & 0x3fffff) != 0) {
                v8->f0x20_32 = v9 - 1;
                sub_141543270(v8);
            }
        }
        if ((*(uint8_t *)local_38 & 0x1f) != 0) {
            v10 = local_48;
            if (v10 != 1 && ((((uint8_t)v10 >> 1) & 1) == 0 || (v10 & 0xfffffffffffffffd) != 0)) {
                *(uint32_u *)local_78 = 0;
                *(uint64_u *)&local_78[8] = 0;
                v11 = (uint32_t)v10 & 3;
                if (v11 == 0) {
                    if (*(uint8_t *)sub_14163fda0(v10, shadow_2, a1, local_78, local_38, 0, 0) /* likely */ == 0) {
                        v12 = *(uint32_u *)local_78;
                        if ((uint8_t)(v12 & 0x1f) < 10) goto L_b51;
                        if (((uint8_t)(v12 >> 9) & 1) == 0) {
                            sub_141650390(local_78);
                            goto L_b51;
                        }
                        v13 = *(ptr_u *)&local_78[8];
                        v14 = *(uint32_u *)v13;
                        *(uint32_u *)v13 = v14 - 1;
                        if (v14 == 1) {
                            v15 = *(ptr_u *)&g_14251f348;
                            VCALL(v15, 12)(v15, v13) /* likely */;
                        }
                        *(uint32_u *)local_78 = *(uint32_u *)local_78 & 0xfffffde0;
                        *(uint128_u *)&local_78[8] = 0;
                        *(uint64_u *)&local_78[24] = 0;
                        goto L_b51;
                    }
                } else if (v11 == 1) {
                    v16 = v10 & 0xfffffffffffffffe;
                    if (v16 != (uint64_t)local_78) {
                        v17 = *(uint128_u *)v16;
                        *(uint128_u *)local_78 = v17;
                        *(uint128_u *)&local_78[16] = *(uint128_u *)(v16 + 16);
                        *(uint32_u *)local_78 = v17;
                        v18 = (uint32_t)v17 & 0x1f;
                        if (v18 >= 10) {
                            if (((uint8_t)(v17 >> 9) & 1) == 0) {
                                if (v18 == 10) {
                                    v19 = *(uint64_u *)&local_78[16] + 24;
                                    *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                                } else if (v18 >= 11) {
                                    if (v18 < 16) {
                                        v20 = *(ptr_u *)&local_78[16];
                                    } else {
                                        if (v18 > 17) goto L_b23;
                                        v20 = *(ptr_u *)&local_78[24];
                                    }
                                    if (v20 != NULL) {
                                        v20->f0x20_32 = v20->f0x20_32 + 1;
                                        v20->f0x20_32 = v20->f0x20_32 & 0x8fbfffff;
                                    }
                                }
                            } else {
                                v21 = *(ptr_u *)&local_78[8];
                                *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
                            }
                        }
                    }
                } else if (v11 == 2) {
                    v22 = v10 & 0xfffffffffffffffd;
                    *(uint32_u *)local_78 = 12;
                    *(uint64_u *)local_88 = v22;
                    *(uint128_u *)&local_78[16] = *(uint128_u *)local_88;
                    if (v22 != 0) {
                        v23 = (void *)(v22 + 32);
                        *(uint32_u *)v23 = (*(uint32_u *)v23 + 1) & 0x8fbfffff;
                    }
                }
            L_b23:
                v24 = (struct s_141663f30_34 *)a1->f0x48_64;
                a1->f0x48_64 = (uint64_t)&v24->f0x20_32;
                if ((uint64_t)v24 != 0xffffffffffffffe0) {
                    v24->f0x20_32 = *(uint32_u *)local_78;
                    v24->f0x28_64 = *(uint64_u *)&local_78[8];
                    *(uint128_u *)((void *)v24 + 48) = *(uint128_u *)&local_78[16];
                    *(uint32_u *)local_78 = 0;
                }
                v25 = *(uint32_u *)local_78;
                if ((uint8_t)(v25 & 0x1f) < 10) goto L_b51;
                if (((uint8_t)(v25 >> 9) & 1) == 0) {
                    sub_141650390(local_78);
                    goto L_b51;
                }
                v26 = *(ptr_u *)&local_78[8];
                v27 = *(uint32_u *)v26;
                *(uint32_u *)v26 = v27 - 1;
                if (v27 != 1) goto L_b51;
                v28 = *(ptr_u *)&g_14251f348;
                VCALL(v28, 12)(v28, v26) /* likely */;
                goto L_b51;
            }
        }
        sub_14165ad40(a1, sub_141613380(local_88, 1069, a1), &g_142026858);
        v29 = *(ptr_u *)&local_88[8];
        v30 = v29->f0x18_32;
        v29->f0x18_32 = v30 - 1;
        if (v30 == 1) {
            sub_1413c5580(v29);
        }
    L_b51:
        v31 = *(uint32_u *)local_38;
        if ((uint8_t)(v31 & 0x1f) < 10) {
            return;
        }
        if (((uint8_t)(v31 >> 9) & 1) == 0) {
            sub_141650390(local_38);
        } else {
            v32 = (void *)local_30;
            v33 = *(uint32_u *)v32;
            *(uint32_u *)v32 = v33 - 1;
            if (v33 == 1) {
                v34 = *(ptr_u *)&g_14251f348;
                VCALL(v34, 12)(v34, v32) /* likely */;
            }
        }
    } else {
        sub_14165ad40(a1, sub_141613380(local_88, 1078, a1), &g_142025580);
        v35 = *(ptr_u *)&local_88[8];
        v36 = v35->f0x18_32;
        v35->f0x18_32 = v36 - 1;
        if (v36 == 1) {
            sub_1413c5580(v35);
            return;
        }
    }
    return;
}
