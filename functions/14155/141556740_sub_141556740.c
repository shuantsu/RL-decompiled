/* sub_141556740 @ 0x141556740
 * 1151 bytes, 73 blocks, 323 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141556779 sub_1416469e0
 *   0x1415567ac sub_141543270
 *   0x1415567c6 (indirect)
 *   0x141556825 sub_1416202b0
 *   0x14155682c sub_141620270
 *   0x141556843 sub_14161aaa0
 *   0x14155687f sub_141658e80
 *   0x141556915 sub_141577e30
 *   0x14155695f sub_1416202b0
 *   0x141556966 sub_141620270
 *   0x141556990 sub_141549ef0
 *   0x1415569b1 sub_141650600
 *   0x1415569b8 sub_141650390
 *   0x1415569c5 sub_14161aaa0
 *   0x1415569d9 sub_14154a960
 *   0x1415569f6 sub_141650600
 *   0x1415569fd sub_141650390
 *   0x141556a91 sub_141577e30
 *   0x141556adb sub_1416202b0
 *   0x141556ae2 sub_141620270
 *   0x141556b0c sub_141549ef0
 *   0x141556b2d sub_141650600
 *   0x141556b34 sub_141650390
 *   0x141556b76 sub_141650600
 *   0x141556b7d sub_141650390
 *   0x141556ba8 (indirect)
 * structure: 40 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141556740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141556740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141556740_32 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_141556740_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556740_0) == 80, "");

struct s_141556740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416469e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556740_32) == 136, "");

struct s_1416469e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141556740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556740_33) == 36, "");

struct s_141556740_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556740_34) == 16, "");

struct s_141556740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556740_35) == 88, "");

struct s_141556740_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556740_36) == 16, "");

struct s_141556740_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556740_37) == 16, "");

struct s_141556740_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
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
_Static_assert(sizeof(struct s_141556740_38) == 168, "");

struct s_141556740_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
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
_Static_assert(sizeof(struct s_141556740_39) == 168, "");

struct s_141556740_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141556740_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556740_40) == 136, "");

struct s_141556740_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141556740_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556740_41) == 440, "");

struct s_141556740_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556740_42) == 36, "");

struct s_141556740_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556740_43) == 16, "");

// 0x141556740 sub_141556740 (1151 bytes)
// likely: that there is no result (heuristic)
void sub_141556740(struct s_141556740_0 *a1, void *a2)
{
    struct s_141556740_33 *v1, *v2;
    uint32_t v3, v8, v19, v20, v21, v27, v28, v35;
    struct s_141556740_34 *v4;
    uint64_t v5, v6, v9, v14, v16, v18, v24, v26, v30, v31, v33, v36;
    struct s_141556740_35 *v7;
    struct s_141556740_36 *v10;
    int64_t v11, v13;
    struct s_141556740_37 *v12;
    struct s_141556740_38 *v15;
    void *v17, *v25, *v32, *v34, *v37;
    struct s_141556740_39 *v22;
    struct s_141556740_42 *v23;
    struct s_141556740_43 *v29;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint32_t local_70;
    uint64_t local_68;
    uint128_t local_60;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_b8 = (uint64_t)a1;
    local_a8 = (uint64_t)&a1->f0x28_64;
    sub_1416469e0(*(uint64_u *)(a1->f0x28_64 + 128), &shadow_3);
    v1 = *(ptr_u *)a2;
    v2 = (struct s_141556740_33 *)shadow_3;
    if (v2 != v1) {
        if (v1 != NULL) {
            if (((uint8_t)(uint64_t)v1 & 1) == 0) {
                v3 = v1->f0x20_32;
                if ((v3 & 0x3fffff) != 0) {
                    v1->f0x20_32 = v3 - 1;
                    sub_141543270(v1);
                }
            } else {
                *(ptr_u *)a2 = (void *)v1 - 1;
            }
        }
        *(ptr_u *)a2 = v2;
    }
    shadow_2 = 0;
    do {
        v4 = (struct s_141556740_34 *)VCALL(a1, 20)(a1) /* likely */;
        local_b0 = (uint64_t)v4;
        if (v4 == NULL) goto continue_b46;
        v5 = v4->f0x8_64;
        if (v5 == 0) goto continue_b46;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4->f0x0_64 + (v6 << 3));
            local_70 = v7->f0x48_32;
            local_68 = v7->f0x50_64;
            local_60 = *(uint128_u *)((void *)v7 + 88);
            v8 = v7->f0x48_32;
            if ((uint8_t)(v8 & 0x1f) >= 10) {
                if (((uint8_t)(v8 >> 9) & 1) == 0) {
                    sub_141620270((void *)v7 + 72);
                } else {
                    sub_1416202b0((void *)v7 + 72);
                }
            }
            if (shadow_2 != 0) {
                v9 = sub_14161aaa0(shadow_0, &local_70);
                v10 = (struct s_141556740_36 *)shadow_2;
                v11 = v9 & v10->f0x8_64;
                v12 = (void *)v10 + 16 + v11 * 48;
                if (v12->f0x0_64 != -2 && v12->f0x8_64 == (uint64_t)v11) {
                    v13 = v11;
                    for (;;) {
                        if (v12->f0x8_64 == (uint64_t)v11) {
                            if ((uint8_t)sub_141658e80((void *)v12 + 16, &local_70) != 0) {
                                if (v13 < 0) break;
                                v14 = shadow_2 + 32 + v13 * 48;
                                goto L_b25;
                            }
                        }
                        v13 = v12->f0x0_64;
                        if (v13 == -1) break;
                        v12 = (struct s_141556740_37 *)(shadow_2 + 16 + v13 * 48);
                    }
                }
            }
            v14 = 0;
        L_b25:
            if (v14 == 0) {
                local_90 = 11;
                local_88 = 0;
                *(ptr_u *)local_80 = v7;
                if (v7 != NULL) {
                    v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
                }
                v15 = (struct s_141556740_38 *)shadow_3;
                v16 = v15->f0x40_64;
                if (v16 != v15->f0x80_64) {
                    v15->f0x50_64 = v16;
                    local_a0 = (uint64_t)&v15->f0x50_64;
                    v17 = (void *)v15->f0xa0_64;
                    local_98 = (uint64_t)&local_90;
                    sub_141549ef0((void *)v15 + 152, v17, &local_a0);
                } else {
                    sub_141577e30((void *)v15 + 120, v15->f0x90_64, v15->f0x80_64 + 1);
                    v18 = v15->f0x78_64 - 32 + (v15->f0x80_64 << 5);
                    if (v18 != 0) {
                        *(uint32_u *)v18 = local_90;
                        *(uint64_u *)(v18 + 8) = local_88;
                        *(uint128_u *)(v18 + 16) = *(uint128_u *)local_80;
                        v19 = local_90;
                        if ((uint8_t)(v19 & 0x1f) >= 10) {
                            if (((uint8_t)(v19 >> 9) & 1) == 0) {
                                sub_141620270(&local_90);
                            } else {
                                sub_1416202b0(&local_90);
                            }
                        }
                    }
                }
                v15->f0x40_64 = v15->f0x40_64 + 1;
                v20 = local_90;
                if ((uint8_t)(v20 & 0x1f) >= 10) {
                    if (((uint8_t)(v20 >> 9) & 1) == 0) {
                        sub_141650390(&local_90);
                    } else {
                        sub_141650600(&local_90);
                    }
                }
                sub_14154a960(&shadow_2, &shadow_2, &local_70, sub_14161aaa0(shadow_1, &local_70));
            }
            v21 = local_70;
            if ((uint8_t)(v21 & 0x1f) < 10) goto continue_b44;
            if (((uint8_t)(v21 >> 9) & 1) == 0) {
                sub_141650390(&local_70);
            } else {
                sub_141650600(&local_70);
            }
        continue_b44:
            v6 = v6 + 1;
            v4 = (struct s_141556740_34 *)local_b0;
        } while (v6 < v5);
        a1 = (struct s_141556740_0 *)local_b8;
    continue_b46:
        a1 = (struct s_141556740_0 *)a1->f0x48_64;
        local_b8 = (uint64_t)a1;
    } while (a1 != NULL);
    v22 = (struct s_141556740_39 *)shadow_3;
    if (v22->f0x40_64 == 0) {
        v23 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_a8 + 128) + 432);
        local_90 = 11;
        local_88 = 0;
        *(ptr_u *)local_80 = v23;
        if (v23 != NULL) {
            v23->f0x20_32 = (v23->f0x20_32 + 1) & 0x8fbfffff;
            v22 = (struct s_141556740_39 *)shadow_3;
        }
        v24 = v22->f0x40_64;
        if (v24 != v22->f0x80_64) {
            v22->f0x50_64 = v24;
            local_a0 = (uint64_t)&v22->f0x50_64;
            v25 = (void *)v22->f0xa0_64;
            local_98 = (uint64_t)&local_90;
            sub_141549ef0((void *)v22 + 152, v25, &local_a0);
        } else {
            sub_141577e30((void *)v22 + 120, v22->f0x90_64, v22->f0x80_64 + 1);
            v26 = v22->f0x78_64 - 32 + (v22->f0x80_64 << 5);
            if (v26 != 0) {
                *(uint32_u *)v26 = local_90;
                *(uint64_u *)(v26 + 8) = local_88;
                *(uint128_u *)(v26 + 16) = *(uint128_u *)local_80;
                v27 = local_90;
                if ((uint8_t)(v27 & 0x1f) >= 10) {
                    if (((uint8_t)(v27 >> 9) & 1) == 0) {
                        sub_141620270(&local_90);
                    } else {
                        sub_1416202b0(&local_90);
                    }
                }
            }
        }
        v22->f0x40_64 = v22->f0x40_64 + 1;
        v28 = local_90;
        if ((uint8_t)(v28 & 0x1f) >= 10) {
            if (((uint8_t)(v28 >> 9) & 1) == 0) {
                sub_141650390(&local_90);
            } else {
                sub_141650600(&local_90);
            }
        }
    }
    v29 = (struct s_141556740_43 *)shadow_2;
    if (v29 == NULL) {
        return;
    }
    v30 = 0;
    v31 = v29->f0x8_64 + 1;
    do {
        v32 = (void *)shadow_2;
        v33 = (uint64_t)v32 + v30 + 16;
        if (*(uint64_u *)v33 == -2) goto continue_b69;
        v34 = v32 + 32 + v30;
        v35 = *(uint32_u *)v34;
        if ((uint8_t)(v35 & 0x1f) >= 10) {
            if (((uint8_t)(v35 >> 9) & 1) == 0) {
                sub_141650390(v34);
            } else {
                sub_141650600(v34);
            }
        }
        *(uint64_u *)v33 = 0xfffffffffffffffe;
    continue_b69:
        v30 = v30 + 48;
        v31 = v31 - 1;
    } while (v31 != 0);
    v36 = shadow_2;
    if (v36 != 0) {
        v37 = *(ptr_u *)&g_14251f348;
        VCALL(v37, 12)(v37, v36) /* likely */;
    }
    return;
}
