/* sub_1415065a0 @ 0x1415065a0
 * 1116 bytes, 85 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415065cd sub_1414d64f0
 *   0x1415065e8 sub_141532d20
 *   0x141506610 sub_1414e77a0
 *   0x141506628 sub_1415147e0
 *   0x141506639 sub_1414e77a0
 *   0x14150664c sub_1414e77a0
 *   0x1415066a2 sub_141521110
 *   0x141506750 (indirect)
 *   0x141506763 sub_141533150
 *   0x141506796 (indirect)
 *   0x141506847 sub_141521110
 *   0x1415068bc (indirect)
 *   0x1415068df sub_14151f780
 *   0x141506901 sub_14151f780
 *   0x141506930 sub_1414e77a0
 *   0x14150695c sub_14151f780
 *   0x141506986 sub_14151f780
 *   0x1415069a9 sub_1414e77a0
 *   0x1415069c1 sub_1415147e0
 *   0x1415069ee sub_1414e77a0
 * structure: 41 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415065a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415065a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415065a0_33 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_141532d20_0 * */
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1415065a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415065a0_32) == 240, "");

struct s_1415065a0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415065a0_33) == 1, "");

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

struct s_1415065a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415065a0_34) == 28, "");

struct s_1415065a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415065a0_35) == 40, "");

struct s_1415065a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415065a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415065a0_36) == 48, "");

struct s_1415065a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415065a0_37) == 32, "");

struct s_1415065a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415065a0_38) == 40, "");

struct s_1415065a0_39 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1415065a0_41 * */
    uint64_t f0x10_64; /* struct s_1415065a0_40 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415065a0_39) == 25, "");

struct s_1415065a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415065a0_40) == 28, "");

struct s_1415065a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415065a0_41) == 28, "");

// 0x1415065a0 sub_1415065a0 (1116 bytes)
// likely: that there is no result (heuristic)
void sub_1415065a0(void *a1)
{
    uint64_t rsi; // = rsi at entry
    struct s_1415065a0_32 *v1, *v5, *v19, *v25, *v41;
    struct s_1415065a0_33 *v2, *v7, *v8, *v10, *v42;
    struct s_141532d20_0 *v3;
    uint64_t v4, v6, v22;
    uint32_t v9, v24, v26, v28, v35, v36, v38, v39;
    uint8_t v11, v15, v16, v18, v29, v31, v40;
    bool v12, v17, v30, v34;
    struct s_1415065a0_35 *v13;
    struct s_1415065a0_34 *v14;
    struct s_1415065a0_38 *v20;
    void *v21, *v23;
    struct s_1415065a0_39 *v27;
    struct s_1415065a0_41 *v32;
    struct s_1415065a0_40 *v33;
    int32_t v37;
    uint8_t local_a8[16];
    uint8_t local_98;
    uint8_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78;
    uint8_t local_70;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1414d64f0(&local_90, *(uint64_u *)(*(uint64_u *)a1 + 8));
    v1 = *(ptr_u *)a1;
    v2 = (struct s_1415065a0_33 *)v1->f0x8_64;
    if ((uint64_t)v2 > v1->f0x10_64) {
        v3 = (void *)v2 - 32;
    } else {
        v3 = (struct s_141532d20_0 *)v1->f0x20_64;
    }
    v4 = sub_141532d20(v3, v1);
    v5 = *(ptr_u *)a1;
    v6 = (uint32_t)v4;
    v7 = (struct s_1415065a0_33 *)v5->f0x8_64;
    if ((uint64_t)v7 - 64 >= v5->f0x10_64) {
        if (v7->f0x0_8 >= 5) {
            sub_1414e77a0(v7);
        }
        v5->f0x8_64 = v5->f0x8_64 - 32;
        v8 = (struct s_1415065a0_33 *)v5->f0x8_64;
        if (v8->f0x0_8 >= 5) {
            sub_1414e77a0(v8);
        }
        v5->f0x8_64 = v5->f0x8_64 - 32;
    } else {
        v9 = 2;
        do {
            v10 = (struct s_1415065a0_33 *)v5->f0x8_64;
            if (v10->f0x0_8 >= 5) {
                sub_1414e77a0(v10);
            }
            v5->f0x8_64 = v5->f0x8_64 - 32;
            if (v5->f0x8_64 < v5->f0x10_64) {
                sub_1415147e0((void *)v5 + 8);
            }
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    v11 = local_90;
    v12 = v11 == 8;
    if (v12 || v11 == 11) {
        if (v12) {
            v13 = (struct s_1415065a0_35 *)local_88;
            shadow_0 = 0;
            shadow_3 = (uint64_t)v13;
            if (v13 != NULL) {
                v13->f0x18_32 = (v13->f0x18_32 + 1) & 0x8fffffff;
            }
            v14 = (struct s_1415065a0_34 *)local_80;
            shadow_2 = 0;
            if (v14 == NULL) {
                v15 = 0;
                v14 = NULL;
            } else {
                v16 = local_78 & 1;
                shadow_2 = (uint64_t)v14;
                v17 = v16 != 0;
                shadow_0 = v17;
                if (v17) {
                    v15 = v17;
                } else {
                    v14->f0x18_32 = (v14->f0x18_32 + 1) & 0x8fffffff;
                    v15 = v17;
                }
            }
        } else {
            if (v11 != 11) {
                *(uint128_u *)local_a8 = 0;
                v15 = 0;
                v13 = *(ptr_u *)local_a8;
                v14 = *(ptr_u *)&local_a8[8];
                goto L_b63;
            }
            sub_141521110(&local_90, local_a8, *(uint64_u *)a1);
            v18 = local_98;
            v14 = *(ptr_u *)&local_a8[8];
            v13 = *(ptr_u *)local_a8;
            shadow_0 = v18;
            shadow_2 = (uint64_t)v14;
            shadow_3 = (uint64_t)v13;
            v15 = v18;
        }
        if (v13 != NULL) {
            v19 = *(ptr_u *)a1;
            local_70 = 0;
            if ((uint8_t)VCALL(&v13->f0x20_64, 11)((void *)v13 + 32, (void *)v19 + 232, *(uint64_u *)(*(uint64_u *)(v19->f0xe8_64 + 40) + 24) + 928, &local_70) /* likely */ != 0) {
                v20 = (struct s_1415065a0_38 *)sub_141533150(&local_70, *(uint64_u *)a1);
                if (v20 != NULL) {
                    v21 = (void *)v20->f0x20_64;
                    v22 = *(uint64_u *)a1 + 232;
                    shadow_1 = (uint64_t)&v20->f0x20_64;
                    VTCALL(v21, 17)((void *)v20 + 32, v22, v6, 0) /* likely */;
                    if ((int32_t)v4 >= 1) {
                        v23 = (void *)shadow_1;
                        v24 = 0;
                        do {
                            v25 = *(ptr_u *)a1;
                            v26 = (v25->f0x30_32 << 5) - 32 + (uint32_t)((v25->f0x8_64 - v25->f0x10_64) >> 5);
                            if (v24 > v26) {
                                v27 = NULL;
                            } else {
                                v28 = v26 - v24;
                                v27 = (struct s_1415065a0_39 *)(((uint64_t)(v28 & 0x1f) << 5) + *(uint64_u *)(v25->f0x28_64 + ((uint64_t)v28 >> 5 << 3)));
                            }
                            v29 = v27->f0x0_8;
                            v30 = v29 == 8;
                            if (v30 || v29 == 11) {
                                v31 = 1;
                            } else {
                                v31 = 0;
                            }
                            if (v31 == 0) goto continue_b57;
                            if (v30) {
                                v32 = (struct s_1415065a0_41 *)v27->f0x8_64;
                                if (v32 != NULL) {
                                    v32->f0x18_32 = (v32->f0x18_32 + 1) & 0x8fffffff;
                                }
                                v33 = (struct s_1415065a0_40 *)v27->f0x10_64;
                                if (v33 == NULL) {
                                    rsi = (rsi & 0xffffffffffffff00) | 0;
                                    v33 = NULL;
                                } else {
                                    v34 = (v27->f0x18_8 & 1) != 0;
                                    rsi = (rsi & 0xffffffffffffff00) | (uint8_t)v34;
                                    if (!v34) {
                                        v33->f0x18_32 = (v33->f0x18_32 + 1) & 0x8fffffff;
                                    }
                                }
                            } else {
                                if (v29 != 11) {
                                    *(uint128_u *)local_a8 = 0;
                                    rsi = (rsi & 0xffffffffffffff00) | 0;
                                    v32 = *(ptr_u *)local_a8;
                                    v33 = *(ptr_u *)&local_a8[8];
                                    goto L_b49;
                                }
                                sub_141521110(v27, local_a8, v25);
                                v32 = *(ptr_u *)local_a8;
                                rsi = local_98;
                                v33 = *(ptr_u *)&local_a8[8];
                            }
                            if (v32 != NULL) {
                                VCALL(v23, 17)(v23, *(uint64_u *)a1 + 232, v24, v32) /* likely */;
                            }
                        L_b49:
                            if (((uint8_t)rsi & 2) == 0 && v32 != NULL) {
                                v35 = v32->f0x18_32;
                                if ((v35 & 0x3ffffff) != 0) {
                                    v32->f0x18_32 = v35 - 1;
                                    sub_14151f780(v32);
                                }
                            }
                            if (((uint8_t)rsi & 1) != 0 || v33 == NULL) goto continue_b57;
                            v36 = v33->f0x18_32;
                            if ((v36 & 0x3ffffff) != 0) {
                                v33->f0x18_32 = v36 - 1;
                                sub_14151f780(v33);
                            }
                        continue_b57:
                            v37 = v24 + 1;
                            v24 = v37;
                        } while ((int32_t)v24 < (int32_t)v4);
                        v13 = (struct s_1415065a0_35 *)shadow_3;
                    }
                }
            }
            if (local_70 >= 5) {
                sub_1414e77a0(&local_70);
            }
            v15 = shadow_0;
            v14 = (struct s_1415065a0_34 *)shadow_2;
        }
    L_b63:
        if ((v15 & 2) == 0 && v13 != NULL) {
            v38 = v13->f0x18_32;
            if ((v38 & 0x3ffffff) != 0) {
                v13->f0x18_32 = v38 - 1;
                sub_14151f780(v13);
            }
        }
        if ((v15 & 1) == 0 && v14 != NULL) {
            v39 = v14->f0x18_32;
            if ((v39 & 0x3ffffff) != 0) {
                v14->f0x18_32 = v39 - 1;
                sub_14151f780(v14);
            }
        }
        v40 = local_90;
    } else {
        v40 = v11;
    }
    v41 = *(ptr_u *)a1;
    if ((uint32_t)v4 != 0) {
        for (;;) {
            v42 = (struct s_1415065a0_33 *)v41->f0x8_64;
            if (v42->f0x0_8 >= 5) {
                sub_1414e77a0(v42);
            }
            v41->f0x8_64 = v41->f0x8_64 - 32;
            if (v41->f0x8_64 < v41->f0x10_64) {
                sub_1415147e0((void *)v41 + 8);
            }
            if ((uint32_t)v6 != 1) {
                v6 = (uint32_t)v6 - 1;
            } else {
                break;
            }
        }
    }
    if (v40 >= 5) {
        sub_1414e77a0(&local_90);
    }
    return;
}
