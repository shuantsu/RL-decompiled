/* sub_141557a00 @ 0x141557a00
 * 972 bytes, 62 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141557a42 sub_141625d40
 *   0x141557ab1 sub_1416456c0
 *   0x141557afa sub_141543270
 *   0x141557b28 sub_141625d40
 *   0x141557b3a sub_141616f10
 *   0x141557b62 sub_14165d200
 *   0x141557b89 sub_141650600
 *   0x141557b98 sub_1413c5580
 *   0x141557bba sub_141543270
 *   0x141557bf1 sub_1413c5580
 *   0x141557bff sub_141650390
 *   0x141557c16 sub_141650600
 *   0x141557c1d sub_141650390
 *   0x141557c2c sub_1413c5580
 *   0x141557c46 sub_1416469e0
 *   0x141557c60 sub_141554c80
 *   0x141557c81 sub_141622a80
 *   0x141557ca8 sub_141577e30
 *   0x141557cf2 sub_1416202b0
 *   0x141557cf9 sub_141620270
 *   0x141557d23 sub_141549ef0
 *   0x141557d44 sub_141650600
 *   0x141557d4b sub_141650390
 *   0x141557d70 sub_141543270
 *   0x141557d86 sub_141554c80
 *   0x141557d95 sub_141622880
 *   0x141557dc2 sub_141543270
 * structure: 34 ifs, 0 switches, 1 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142027130 "RegExp"
 * interface:
 *   signature: i64@rax sub_141557a00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141557a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141557a00_32 * */
    uint8_t _pad_0x18[400];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557a00_1) == 432, "");

struct s_141622880_0; /* likely: accessed elsewhere (types.h) */

struct s_141557a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141557a00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557a00_32) == 512, "");

struct s_141557a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557a00_33) == 92, "");

struct s_141557a00_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141557a00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557a00_34) == 24, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141557a00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557a00_35) == 89, "");

struct s_141557a00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557a00_36) == 28, "");

struct s_141557a00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557a00_37) == 36, "");

struct s_141557a00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557a00_38) == 28, "");

struct s_141557a00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557a00_39) == 28, "");

struct s_141557a00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557a00_40) == 168, "");

struct s_141554c80_0; /* likely: accessed elsewhere (types.h) */

struct s_141557a00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557a00_41) == 36, "");

// 0x141557a00 sub_141557a00 (972 bytes)
// likely: the result (heuristic)
uint64_t sub_141557a00(uint64_t a1, struct s_141557a00_1 *a2, struct s_141625d40_0 *a3, struct s_141622880_0 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3, v21, v23;
    struct s_141557a00_33 *v2, *v11;
    struct s_141557a00_34 *v4;
    uint32_t v5, v10, v12, v13, v15, v17, v24, v25, v26, v27, v29, v31;
    bool v6, v7;
    struct s_141557a00_35 *v8, *v9;
    struct s_141557a00_39 *v14;
    struct s_141557a00_36 *v16;
    struct s_141557a00_40 *v18;
    struct s_141554c80_0 *v19;
    struct s_141557a00_41 *v20;
    void *v22;
    struct s_141557a00_37 *v28;
    struct s_141557a00_38 *v30;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint128_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2->f0x10_64 + 504;
    v2 = *(ptr_u *)v1;
    local_58 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    v3 = sub_141625d40(a3, shadow_1, &local_58);
    if (*(uint8_t *)v3 != 0) {
        if (a5 != 0) {
            v4 = (struct s_141557a00_34 *)a6;
            v5 = v4->f0x0_32 & 0x1f;
            if (v5 == 0) {
                v3 = v5;
            } else {
                v6 = v5 - 12 > 3;
                if (!v6) {
                    v7 = v4->f0x10_64 == 0;
                    if (v7) {
                        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v7;
                        goto L_b27;
                    }
                }
                local_68 = 0;
                if (!v6) {
                    if ((uint8_t)sub_1416456c0(a2, v4, "RegExp", a2->f0x1a8_64) != 0) {
                        v8 = (struct s_141557a00_35 *)v4->f0x10_64;
                        v9 = (struct s_141557a00_35 *)local_68;
                        if (v8 == v9) goto L_b39;
                        if (v8 != NULL) {
                            v8->f0x20_32 = (v8->f0x20_32 + 1) & 0x8fbfffff;
                            v9 = (struct s_141557a00_35 *)local_68;
                        }
                        if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
                            v10 = v9->f0x20_32;
                            if ((v10 & 0x3fffff) != 0) {
                                v9->f0x20_32 = v10 - 1;
                                sub_141543270(v9);
                            }
                        }
                        local_68 = (uint64_t)v8;
                        v9 = v8;
                        goto L_b39;
                    }
                }
                v11 = *(ptr_u *)v1;
                local_60 = (uint64_t)v11 + 64;
                v11->f0x58_32 = v11->f0x58_32 + 1;
                v3 = sub_141625d40(v4, shadow_1, &local_60);
                if (*(uint8_t *)v3 != 0) {
                    sub_141616f10(&local_40, &local_60);
                    sub_14165d200(a2, shadow_1, &local_68, "RegExp", 1, &local_40);
                    v12 = local_40;
                    v13 = v12 & 0x1f;
                    if (*(uint8_t *)shadow_1 != 0) {
                        if ((uint8_t)v13 >= 10) {
                            if (((uint8_t)(v12 >> 9) & 1) == 0) {
                                sub_141650390(&local_40);
                            } else {
                                sub_141650600(&local_40);
                            }
                        }
                        v14 = (struct s_141557a00_39 *)local_60;
                        v15 = v14->f0x18_32;
                        v14->f0x18_32 = v15 - 1;
                        if (v15 == 1) {
                            sub_1413c5580(v14);
                        }
                        v9 = (struct s_141557a00_35 *)local_68;
                        goto L_b39;
                    }
                    if ((uint8_t)v13 < 10) {
                        v3 = v13;
                    } else if (((uint8_t)(v12 >> 9) & 1) == 0) {
                        v3 = sub_141650390(&local_40);
                    } else {
                        v3 = sub_141650600(&local_40);
                    }
                }
                v16 = (struct s_141557a00_36 *)local_60;
                v17 = v16->f0x18_32;
                v16->f0x18_32 = v17 - 1;
                if (v17 == 1) {
                    v3 = sub_1413c5580(v16);
                    goto L_b22;
                L_b39:
                    if (v9->f0x58_8 == 0) {
                        *(uint64_u *)shadow_1 = 0;
                        sub_141554c80(v9, shadow_1, &local_58);
                        v18 = *(ptr_u *)shadow_1;
                    } else {
                        v18 = *(ptr_u *)sub_1416469e0(a2, &local_60);
                        for (;;) {
                            v19 = (struct s_141554c80_0 *)local_68;
                            *(uint64_u *)shadow_1 = 0;
                            sub_141554c80(v19, shadow_1, &local_58);
                            v20 = *(ptr_u *)shadow_1;
                            if (v20 == NULL) break;
                            local_40 = 0;
                            local_38 = 0;
                            sub_141622a80(&local_40, v20);
                            v21 = v18->f0x40_64;
                            if (v21 != v18->f0x80_64) {
                                v18->f0x50_64 = v21;
                                local_50 = (uint64_t)&v18->f0x50_64;
                                v22 = (void *)v18->f0xa0_64;
                                local_48 = (uint64_t)&local_40;
                                sub_141549ef0((void *)v18 + 152, v22, &local_50);
                            } else {
                                sub_141577e30((void *)v18 + 120, v18->f0x90_64, v18->f0x80_64 + 1);
                                v23 = v18->f0x78_64 - 32 + (v18->f0x80_64 << 5);
                                if (v23 != 0) {
                                    *(uint32_u *)v23 = local_40;
                                    *(uint64_u *)(v23 + 8) = local_38;
                                    *(uint128_u *)(v23 + 16) = local_30;
                                    v24 = local_40;
                                    if ((uint8_t)(v24 & 0x1f) >= 10) {
                                        if (((uint8_t)(v24 >> 9) & 1) == 0) {
                                            sub_141620270(&local_40);
                                        } else {
                                            sub_1416202b0(&local_40);
                                        }
                                    }
                                }
                            }
                            v25 = local_40;
                            v18->f0x40_64 = v18->f0x40_64 + 1;
                            if ((uint8_t)(v25 & 0x1f) >= 10) {
                                if (((uint8_t)(v25 >> 9) & 1) == 0) {
                                    sub_141650390(&local_40);
                                } else {
                                    sub_141650600(&local_40);
                                }
                            }
                            if (((uint8_t)(uint64_t)v20 & 1) != 0) continue;
                            v26 = v20->f0x20_32;
                            if ((v26 & 0x3fffff) != 0) {
                                v20->f0x20_32 = v26 - 1;
                                sub_141543270(v20);
                            }
                        }
                    }
                    v3 = sub_141622880(a4, v18);
                    if (v18 != NULL && ((uint8_t)(uint64_t)v18 & 1) == 0) {
                        v27 = v18->f0x20_32;
                        if ((v27 & 0x3fffff) == 0) {
                            v3 = v27;
                        } else {
                            v18->f0x20_32 = v27 - 1;
                            v3 = sub_141543270(v18);
                        }
                    }
                }
            L_b22:
                v28 = (struct s_141557a00_37 *)local_68;
                if (v28 != NULL && ((uint8_t)(uint64_t)v28 & 1) == 0) {
                    v29 = v28->f0x20_32;
                    if ((v29 & 0x3fffff) == 0) {
                        v3 = v29;
                    } else {
                        v28->f0x20_32 = v29 - 1;
                        v3 = sub_141543270(v28);
                    }
                }
            }
        L_b27:;
        }
    }
    v30 = (struct s_141557a00_38 *)local_58;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        v3 = sub_1413c5580(v30);
    }
    return v3;
}
