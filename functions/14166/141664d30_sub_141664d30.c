/* sub_141664d30 @ 0x141664d30
 * 1154 bytes, 69 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141664d63 sub_141613380
 *   0x141664d75 sub_14165ad40
 *   0x141664d88 sub_1413c5580
 *   0x141664ddd sub_141626760
 *   0x141664e1b (indirect)
 *   0x141664e45 (indirect)
 *   0x141664e4f sub_14163f7e0
 *   0x141664e64 (indirect)
 *   0x141664eb7 sub_141622590
 *   0x141664ee3 (indirect)
 *   0x141664eec sub_141650390
 *   0x141664ef3 sub_14163e740
 *   0x141664f02 sub_141622590
 *   0x141664f1a class_142028320::vf16
 *   0x141664f3b sub_141622590
 *   0x141664f67 (indirect)
 *   0x141664f7b sub_141650390
 *   0x141664f93 sub_1416413a0
 *   0x141664fd2 sub_141622590
 *   0x141664ffe (indirect)
 *   0x14166500e sub_141650390
 *   0x14166502f (indirect)
 *   0x141665039 sub_14163f7e0
 *   0x14166504e (indirect)
 *   0x141665096 sub_141622590
 *   0x1416650c2 (indirect)
 *   0x1416650cb sub_141650390
 *   0x1416650d2 sub_14163e740
 *   0x1416650e1 sub_141622590
 *   0x1416650ff sub_141622590
 *   0x14166512b (indirect)
 *   0x141665134 sub_141650390
 * structure: 37 ifs, 0 switches, 2 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141664d30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141664d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141664d30_37 * */
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664d30_0) == 120, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141664d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664d30_32) == 28, "");

struct s_141664d30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141664d30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664d30_33) == 48, "");

struct s_141664d30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_14163f7e0_0 * */
    uint64_t f0x90_64; /* struct s_141664d30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664d30_34) == 152, "");

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141664d30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64; /* struct s_14163f7e0_0 * */
    uint64_t f0x90_64; /* struct s_141664d30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664d30_35) == 152, "");

struct s_141664d30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664d30_36) == 36, "");

struct s_141664d30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664d30_37) == 48, "");

// 0x141664d30 sub_141664d30 (1154 bytes)
// likely: that there is no result (heuristic)
void sub_141664d30(struct s_141664d30_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v9, *v11, *v13, *v17, *v19, *v21, *v23, *v24, *v26, *v28, *v32, *v34, *v36, *v38,
        *v40, *v42;
    uint64_t v2, v5, v15;
    uint32_t v4, v6, v8, v10, v12, v16, v18, v20, v22, v25, v27, v33, v35, v37, v39, v41, v48;
    struct s_141664d30_35 *v7;
    struct s_141664d30_36 *v14;
    struct s_141664d30_33 *v29, *v31;
    struct s_141664d30_34 *v30;
    struct s_141664d30_37 *v43, *v45;
    uint128_t v44, v46;
    struct s_141664d30_32 *v47;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1->f0x70_64;
    v2 = (uint64_t)a2 << 5;
    v3 = v1 + v2;
    if (a3 != a2) {
        v4 = *(uint32_u *)v3 & 0x1f;
        if (v4 != 0) {
            if (v4 - 12 > 3 || *(uint64_u *)(v3 + 16) != 0) {
                v5 = (uint64_t)a3 << 5;
                shadow_2 = 0;
                if (*(uint8_t *)sub_141626760(v1 + v5, &shadow_1, &shadow_2) == 0) {
                    return;
                }
                v6 = *(uint32_u *)v3 & 0x1f;
                if (v6 - 12 > 3) {
                    if (v6 != 11) {
                        v7 = (struct s_141664d30_35 *)sub_1416413a0(a1, v3);
                        if (v7->f0x78_32 == 6) {
                            if ((~(v7->f0x70_8 >> 5) & 1) != 0) {
                                v8 = shadow_2;
                                if (v8 <= 1) {
                                    v9 = (void *)a1->f0x70_64;
                                    local_58 = 3;
                                    local_50 = 0;
                                    *(uint32_u *)local_48 = v8 + 1;
                                    sub_141622590(v9 + v5, &local_58);
                                    v10 = local_58;
                                    if ((uint8_t)(v10 & 0x1f) >= 10) {
                                        if (((uint8_t)(v10 >> 9) & 1) == 0) {
                                            sub_141650390(&local_58);
                                        } else {
                                            v11 = (void *)local_50;
                                            v12 = *(uint32_u *)v11;
                                            *(uint32_u *)v11 = v12 - 1;
                                            if (v12 == 1) {
                                                v13 = *(ptr_u *)&g_14251f348;
                                                VCALL(v13, 12)(v13, v11) /* likely */;
                                                *(uint8_t *)local_48 = 1;
                                                goto L_b58;
                                            }
                                        }
                                    }
                                    *(uint8_t *)local_48 = 1;
                                    goto L_b58;
                                }
                            }
                        }
                        do {
                            if (v7->f0x88_64 == 0) {
                                VCALL(v7, 11)(v7) /* likely */;
                            }
                            v14 = (struct s_141664d30_36 *)sub_14163f7e0(v7->f0x88_64);
                            v15 = VCALL(v14, 16)(v14, &shadow_1, 0) /* likely */;
                            v7 = (struct s_141664d30_35 *)v7->f0x90_64;
                            v16 = *(uint32_u *)v15;
                        } while (v7 != NULL && v16 == 0);
                        if (v16 == 0) {
                            v17 = (void *)sub_14163e740();
                            sub_141622590(a1->f0x70_64 + v2, v17);
                        } else {
                            v18 = v14->f0x20_32 + 1;
                            local_58 = 12;
                            local_50 = 0;
                            v14->f0x20_32 = v18 & 0x8fbfffff;
                            v19 = (void *)(a1->f0x70_64 + v2);
                            *(ptr_u *)local_48 = v14;
                            sub_141622590(v19, &local_58);
                            v20 = local_58;
                            if ((uint8_t)(v20 & 0x1f) >= 10) {
                                if (((uint8_t)(v20 >> 9) & 1) == 0) {
                                    sub_141650390(&local_58);
                                } else {
                                    v21 = (void *)local_50;
                                    v22 = *(uint32_u *)v21;
                                    *(uint32_u *)v21 = v22 - 1;
                                    if (v22 == 1) {
                                        v23 = *(ptr_u *)&g_14251f348;
                                        VCALL(v23, 12)(v23, v21) /* likely */;
                                    }
                                }
                            }
                        }
                        v24 = (void *)(a1->f0x70_64 + v5);
                        local_58 = 3;
                        local_50 = 0;
                        *(uint32_u *)local_48 = v16;
                        sub_141622590(v24, &local_58);
                        v25 = local_58;
                        if ((uint8_t)(v25 & 0x1f) >= 10) {
                            if (((uint8_t)(v25 >> 9) & 1) == 0) {
                                sub_141650390(&local_58);
                            } else {
                                v26 = (void *)local_50;
                                v27 = *(uint32_u *)v26;
                                *(uint32_u *)v26 = v27 - 1;
                                if (v27 == 1) {
                                    v28 = *(ptr_u *)&g_14251f348;
                                    VCALL(v28, 12)(v28, v26) /* likely */;
                                }
                            }
                        }
                        *(uint8_t *)local_48 = v16 != 0;
                        goto L_b58;
                    }
                    class_142028320__vf16((struct class_142028320 *)*(uint64_u *)(v3 + 16), &shadow_1, shadow_2);
                } else {
                    v29 = *(ptr_u *)(v3 + 16);
                    VCALL(v29, 16)(v29, &shadow_1, shadow_2) /* likely */;
                    v30 = (struct s_141664d30_34 *)v29->f0x28_64;
                    v31 = v29;
                    while (v30 != NULL) {
                        if (shadow_1 != 0) goto L_b15;
                        if (v30->f0x88_64 == 0) {
                            VCALL(v30, 11)(v30) /* likely */;
                        }
                        v31 = (struct s_141664d30_33 *)sub_14163f7e0(v30->f0x88_64);
                        shadow_1 = *(uint32_u *)VCALL(v31, 16)(v31, shadow_0, 0) /* likely */;
                        v30 = (struct s_141664d30_34 *)v30->f0x90_64;
                    }
                    if (shadow_1 == 0) {
                        v32 = (void *)sub_14163e740();
                        sub_141622590(a1->f0x70_64 + v2, v32);
                        goto L_b26;
                    }
                L_b15:
                    if (v31 != v29) {
                        local_58 = 12;
                        local_50 = 0;
                        *(ptr_u *)local_48 = v31;
                        if (v31 != NULL) {
                            v31->f0x20_32 = (v31->f0x20_32 + 1) & 0x8fbfffff;
                        }
                        sub_141622590(a1->f0x70_64 + v2, &local_58);
                        v33 = local_58;
                        if ((uint8_t)(v33 & 0x1f) >= 10) {
                            if (((uint8_t)(v33 >> 9) & 1) == 0) {
                                sub_141650390(&local_58);
                            } else {
                                v34 = (void *)local_50;
                                v35 = *(uint32_u *)v34;
                                *(uint32_u *)v34 = v35 - 1;
                                if (v35 == 1) {
                                    v36 = *(ptr_u *)&g_14251f348;
                                    VCALL(v36, 12)(v36, v34) /* likely */;
                                }
                            }
                        }
                    }
                }
            L_b26:
                v37 = shadow_1;
                v38 = (void *)(a1->f0x70_64 + v5);
                local_58 = 3;
                local_50 = 0;
                *(uint32_u *)local_48 = v37;
                sub_141622590(v38, &local_58);
                v39 = local_58;
                if ((uint8_t)(v39 & 0x1f) < 10) {
                    *(uint8_t *)local_48 = shadow_1 != 0;
                } else if (((uint8_t)(v39 >> 9) & 1) == 0) {
                    sub_141650390(&local_58);
                    *(uint8_t *)local_48 = shadow_1 != 0;
                } else {
                    v40 = (void *)local_50;
                    v41 = *(uint32_u *)v40;
                    *(uint32_u *)v40 = v41 - 1;
                    if (v41 != 1) {
                        *(uint8_t *)local_48 = shadow_1 != 0;
                    } else {
                        v42 = *(ptr_u *)&g_14251f348;
                        VCALL(v42, 12)(v42, v40) /* likely */;
                        *(uint8_t *)local_48 = shadow_1 != 0;
                    }
                }
            L_b58:
                v43 = (struct s_141664d30_37 *)a1->f0x48_64;
                a1->f0x48_64 = (uint64_t)&v43->f0x20_32;
                if ((uint64_t)v43 != 0xffffffffffffffe0) {
                    v44 = *(uint128_u *)local_48;
                    v43->f0x20_32 = 1;
                    v43->f0x28_64 = 0;
                    *(uint128_u *)((void *)v43 + 48) = v44;
                }
                return;
            }
        }
        v45 = (struct s_141664d30_37 *)a1->f0x48_64;
        *(uint8_t *)local_48 = 0;
        a1->f0x48_64 = (uint64_t)&v45->f0x20_32;
        if ((uint64_t)v45 == 0xffffffffffffffe0) {
            return;
        }
        v46 = *(uint128_u *)local_48;
        v45->f0x20_32 = 1;
        v45->f0x28_64 = 0;
        *(uint128_u *)((void *)v45 + 48) = v46;
        return;
    }
    sub_14165ad40(a1, sub_141613380(&local_58, 1124, a1), &g_142025580);
    v47 = (struct s_141664d30_32 *)local_50;
    v48 = v47->f0x18_32;
    v47->f0x18_32 = v48 - 1;
    if (v48 == 1) {
        sub_1413c5580(v47);
        return;
    }
    return;
}
