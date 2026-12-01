/* sub_1416496a0 @ 0x1416496a0
 * 760 bytes, 52 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416496e3 sub_14160e930
 *   0x141649730 sub_14163b4d0
 *   0x14164975b sub_141652250
 *   0x141649791 (indirect)
 *   0x1416497c1 sub_14160e930
 *   0x1416497e3 sub_14164bb50
 *   0x14164987d sub_141650390
 *   0x141649889 sub_1416242a0
 *   0x1416498ce sub_14164bb50
 *   0x14164997c (indirect)
 * structure: 30 ifs, 0 switches, 2 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_1416496a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416496a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416496a0_32 * */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416496a0_2) == 88, "");

struct s_1416496a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64; /* struct s_1416496a0_37 * */
            uint8_t _pad_0x50[96];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[7];
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[7];
            uint64_t f0xc0_64; /* pointer */
            uint64_t f0xc8_64; /* struct s_1416496a0_38 * */
            uint64_t f0xd0_64; /* struct s_1416496a0_38 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416496a0_0) == 216, "");

struct s_1416496a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_1416496a0_35 * */
    uint8_t _pad_0x98[72];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416496a0_32) == 232, "");

struct s_1416496a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416496a0_33) == 32, "");

struct s_1416496a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1416496a0_34 * */
    uint8_t _pad_0x98[48];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416496a0_34) == 208, "");

struct s_1416496a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416496a0_35) == 184, "");

struct s_1416496a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416496a0_36) == 208, "");

struct s_1416496a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416496a0_37) == 48, "");

struct s_1416496a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416496a0_38) == 36, "");

// 0x1416496a0 sub_1416496a0 (760 bytes)
// likely: the result (heuristic)
uint32_t sub_1416496a0(struct s_1416496a0_0 *a1, uint64_t a2, struct s_1416496a0_2 *a3)
{
    uint64_t v1, v5, v6, v11, v24;
    void *v2, *v3, *v13, *v20, *v26, *v28, *v30;
    uint32_t v4, v9, v10, v14, v22, v23, v27, v29;
    int32_t v7;
    struct s_1416496a0_37 *v8, *v21;
    struct s_1416496a0_38 *v12, *v25;
    struct s_1416496a0_33 *v15;
    uint8_t v16;
    struct s_1416496a0_34 *v17;
    struct s_1416496a0_32 *v18;
    struct s_1416496a0_36 *v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (int32_t)a3->f0x30_32;
    v2 = *(ptr_u *)(a3->f0x28_64 + 224);
    shadow_0 = 0;
    v3 = v2 + v1 * 24;
    if ((uint8_t)sub_14160e930(v3, a2, &shadow_0) == 0) {
        v4 = 0xffffffff;
        a1->f0xb0_8 = v4 >> 31;
        return v4;
    }
    for (;;) {
        v5 = shadow_0;
        v6 = *(uint64_u *)v3 + v5 * 20;
        v7 = *(uint32_u *)(v6 + 12);
        if (v7 == 0) {
            sub_14164bb50(*(uint64_u *)(a3->f0x28_64 + 40) + 72, a3->f0x50_64);
            v8 = (struct s_1416496a0_37 *)a1->f0x48_64;
            a1->f0x48_64 = (uint64_t)&v8->f0x20_32;
            if ((uint64_t)v8 != 0xffffffffffffffe0) {
                v8->f0x20_32 = a1->f0xb8_32;
                v8->f0x28_64 = a1->f0xc0_64;
                *(uint128_u *)((void *)v8 + 48) = *(uint128_u *)&a1->f0xc8_64;
                v9 = a1->f0xb8_32;
                v10 = v9 & 0x1f;
                if (v10 >= 10) {
                    if (((uint8_t)(v9 >> 9) & 1) == 0) {
                        if (v10 == 10) {
                            v11 = a1->f0xc8_64 + 24;
                            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
                        } else if (v10 >= 11) {
                            if (v10 < 16) {
                                v12 = (struct s_1416496a0_38 *)a1->f0xc8_64;
                            } else {
                                if (v10 > 17) goto L_b47;
                                v12 = (struct s_1416496a0_38 *)a1->f0xd0_64;
                            }
                            if (v12 != NULL) {
                                v12->f0x20_32 = (v12->f0x20_32 + 1) & 0x8fbfffff;
                            }
                        }
                    } else {
                        v13 = (void *)a1->f0xc0_64;
                        *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
                    }
                }
            }
        L_b47:
            v14 = a1->f0xb8_32;
            if ((uint8_t)(v14 & 0x1f) < 10) {
                v15 = (void *)a1 + 184;
                goto L_b31;
            }
            v16 = (uint8_t)(v14 >> 9);
            v15 = (void *)a1 + 184;
        } else {
            if ((a1->f0xb8_8 & 0x1f) == 0) goto continue_b12;
            v17 = (struct s_1416496a0_34 *)sub_14163b4d0(a1, (void *)a1 + 184);
            a1->f0xb0_8 = 0;
            v18 = (struct s_1416496a0_32 *)a3->f0x28_64;
            v19 = (struct s_1416496a0_36 *)sub_141652250(a1, v18, ((int64_t)v7 << 4) + *(uint64_u *)(v18->f0x90_64 + 176));
            a1->f0xb0_8 = 1;
            if (v19 == NULL) {
                v5 = shadow_0;
                goto continue_b12;
            }
            if ((void *)v19 != v17) {
                if (v17 == NULL) {
                    v5 = shadow_0;
                    goto continue_b12;
                }
                for (;;) {
                    v20 = (void *)v17->f0xc8_64;
                    if ((uint8_t)VCALL(v20, 14)(v20, v19->f0xc8_64) /* likely */ != 0) break;
                    v17 = (struct s_1416496a0_34 *)v17->f0x90_64;
                    if ((void *)v17 == v19) break;
                    if (v17 == NULL) {
                        v5 = shadow_0;
                        goto continue_b12;
                    }
                }
            }
            sub_14164bb50(*(uint64_u *)(a3->f0x28_64 + 40) + 72, a3->f0x50_64);
            v21 = (struct s_1416496a0_37 *)a1->f0x48_64;
            a1->f0x48_64 = (uint64_t)&v21->f0x20_32;
            if ((uint64_t)v21 != 0xffffffffffffffe0) {
                v21->f0x20_32 = a1->f0xb8_32;
                v21->f0x28_64 = a1->f0xc0_64;
                *(uint128_u *)((void *)v21 + 48) = *(uint128_u *)&a1->f0xc8_64;
                v22 = a1->f0xb8_32;
                v23 = v22 & 0x1f;
                if (v23 >= 10) {
                    if (((uint8_t)(v22 >> 9) & 1) == 0) {
                        if (v23 == 10) {
                            v24 = a1->f0xc8_64 + 24;
                            *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
                        } else if (v23 >= 11) {
                            if (v23 < 16) {
                                v25 = (struct s_1416496a0_38 *)a1->f0xc8_64;
                            } else {
                                if (v23 > 17) goto L_b27;
                                v25 = (struct s_1416496a0_38 *)a1->f0xd0_64;
                            }
                            if (v25 != NULL) {
                                v25->f0x20_32 = (v25->f0x20_32 + 1) & 0x8fbfffff;
                            }
                        }
                    } else {
                        v26 = (void *)a1->f0xc0_64;
                        *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
                    }
                }
            }
        L_b27:
            v27 = a1->f0xb8_32;
            if ((uint8_t)(v27 & 0x1f) < 10) {
                v15 = (void *)a1 + 184;
                goto L_b31;
            }
            v16 = (uint8_t)(v27 >> 9);
            v15 = (void *)a1 + 184;
        }
        if ((v16 & 1) == 0) {
            sub_141650390(v15);
            goto L_b31;
        }
        v28 = (void *)v15->f0x8_64;
        v29 = *(uint32_u *)v28;
        *(uint32_u *)v28 = v29 - 1;
        if (v29 == 1) {
            v30 = *(ptr_u *)&g_14251f348;
            VCALL(v30, 12)(v30, v28) /* likely */;
        }
        v15->f0x8_64 = 0;
        v15->f0x10_64 = 0;
        v15->f0x18_64 = 0;
        v15->f0x0_32 = v15->f0x0_32 & 0xfffffde0;
        goto L_b31;
    continue_b12:
        shadow_0 = v5 + 1;
        if ((uint8_t)sub_14160e930(v3, a2, &shadow_0) == 0) {
            v4 = 0xffffffff;
            break;
        }
    }
    a1->f0xb0_8 = v4 >> 31;
    return v4;
L_b31:
    v15->f0x0_32 = 0;
    sub_1416242a0(a3);
    v4 = *(uint32_u *)(v6 + 8);
    a1->f0xb0_8 = v4 >> 31;
    return v4;
}
