/* sub_1414eef10 @ 0x1414eef10
 * 1220 bytes, 56 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414eefa3 sub_141533860
 *   0x1414eefc3 (indirect)
 *   0x1414ef0b0 sub_1413c5610
 *   0x1414ef0dc sub_1414cc3f0
 *   0x1414ef114 sub_1414e0210
 *   0x1414ef12b sub_14152c520
 *   0x1414ef18e sub_14135f720
 *   0x1414ef1a2 sub_14135f720
 *   0x1414ef1d8 sub_1414ec310
 *   0x1414ef1e2 sub_1414d76e0
 *   0x1414ef23a sub_14135f720
 *   0x1414ef24c sub_14135f720
 *   0x1414ef25d sub_1414e0210
 *   0x1414ef272 sub_1414ec310
 *   0x1414ef27b sub_1414d76e0
 *   0x1414ef2ef sub_14135f720
 *   0x1414ef303 sub_14135f720
 *   0x1414ef339 sub_1414ec310
 *   0x1414ef343 sub_1414d76e0
 *   0x1414ef371 sub_1413c5580
 *   0x1414ef393 sub_14151f780
 *   0x1414ef3c6 sub_14151f780
 * structure: 30 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414eef10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414eef10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414eef10_32 * */
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eef10_0) == 64, "");

struct s_1414eef10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414eef10_33 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eef10_32) == 241, "");

struct s_1414eef10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eef10_33) == 32, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414eef10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eef10_34) == 36, "");

struct s_1414eef10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414eef10_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eef10_35) == 40, "");

struct s_1414eef10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eef10_36) == 32, "");

struct s_1414eef10_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414eef10_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eef10_37) == 16, "");

struct s_1414eef10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eef10_38) == 32, "");

struct s_1414eef10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eef10_39) == 32, "");

struct s_1414e0210_1; /* likely: accessed elsewhere (types.h) */

struct s_1414eef10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eef10_40) == 32, "");

struct s_1414eef10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eef10_41) == 28, "");

struct s_1414eef10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eef10_42) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1414eef10_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eef10_43) == 28, "");

// 0x1414eef10 sub_1414eef10 (1220 bytes)
// likely: that there is no result (heuristic)
void sub_1414eef10(struct s_1414eef10_0 *a1)
{
    struct s_1414eef10_32 *v1;
    uint32_t v2, v5, v33, v34, v36;
    struct s_1414eef10_33 *v3;
    uint8_t v4;
    struct s_141533860_0 *v6;
    struct s_1414eef10_34 *v7;
    struct s_1414eef10_41 *v8;
    void *v9, *v12, *v16, *v23;
    struct s_1414eef10_35 *v10;
    struct s_1414eef10_40 *v11;
    struct s_1414e0210_1 *v13;
    int64_t v14, v19, v21;
    uint64_t v15, v18;
    struct s_1414eef10_36 *v17;
    struct s_1414eef10_37 *v20;
    struct s_1414eef10_39 *v22;
    struct s_1414eef10_42 *v24, *v27, *v30;
    struct s_14135f720_0 *v25;
    struct s_14135f720_0 *v26;
    struct s_14135f720_0 *v28;
    struct s_14135f720_0 *v29;
    struct s_14135f720_0 *v31;
    struct s_14135f720_0 *v32;
    struct s_1414eef10_43 *v35;
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_138[16];
    uint64_t local_128;
    uint32_t local_120;
    uint8_t local_11c;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1414eef10_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    v3 = (struct s_1414eef10_33 *)v1->f0xe8_64;
    v4 = 0;
    v5 = (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5);
    local_b8 = 0;
    *(uint128_u *)local_c8 = 0;
    if (v2 > v5) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533860_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    sub_141533860(v6, &shadow_0, v1, 0xffffffff, 0);
    v7 = (struct s_1414eef10_34 *)shadow_0;
    if (v7->f0x20_32 == 0) {
        v8 = *(ptr_u *)local_c8;
    } else {
        v9 = (void *)a1->f0x10_64;
        if ((uint32_t)VCALL(v9, 2)(v9) /* likely */ != 2) {
            v10 = NULL;
        } else {
            v10 = v9 - 8;
        }
        if (*(uint8_t *)(a1->f0x30_64 + 240) < 7) {
            shadow_1 = (uint64_t)&shadow_0;
            v11 = (struct s_1414eef10_40 *)shadow_0;
            if (v11->f0x10_64 == 0) {
                sub_1413c5610(v11);
                v11 = (struct s_1414eef10_40 *)shadow_0;
            }
            v12 = (void *)v3->f0x18_64;
            if (v12 == NULL) {
                v13 = NULL;
            } else {
                v14 = sub_1414cc3f0((void *)v3 + 24, &shadow_1, v11->f0x1c_32 & *(uint64_u *)(v12 + 8));
                if (v14 < 0) {
                    v13 = NULL;
                } else {
                    v15 = v3->f0x18_64 + ((v14 * 5 + 3) << 3);
                    if (v15 == 0) {
                        v13 = NULL;
                    } else {
                        v13 = (struct s_1414e0210_1 *)(v15 + 8);
                    }
                }
            }
        } else {
            v16 = (void *)v3->f0x18_64;
            if (v16 == NULL) {
                v13 = NULL;
            } else {
                v17 = (struct s_1414eef10_36 *)shadow_0;
                v18 = *(uint64_u *)(v16 + 8);
                v19 = v17->f0x1c_32 & v18;
                v20 = v16 + (((v19 << 2) + 2 + v19) << 3);
                if (v20->f0x0_64 == -2) {
                    v13 = NULL;
                } else if ((*(uint32_u *)(v20->f0x8_64 + 28) & v18) != (uint64_t)v19) {
                    v13 = NULL;
                } else {
                    v21 = v19;
                    for (;;) {
                        v22 = (struct s_1414eef10_39 *)v20->f0x8_64;
                        if ((v22->f0x1c_32 & v18) == (uint64_t)v19 && (void *)v22 == v17) break;
                        v21 = v20->f0x0_64;
                        if (v21 == -1) {
                            v13 = NULL;
                            goto L_b24;
                        }
                        v20 = v16 + (((v21 << 2) + 2 + v21) << 3);
                    }
                    if (v21 < 0) {
                        v13 = NULL;
                    } else {
                        v23 = v16 + (((v21 << 2) + 3 + v21) << 3);
                        v13 = (struct s_1414e0210_1 *)(v23 == NULL ? 0 : (uint64_t)v23 + 8);
                    }
                }
            }
        }
    L_b24:
        if (v13 == NULL) {
            v24 = (struct s_1414eef10_42 *)v10->f0x20_64;
            *(uint128_u *)local_138 = 0;
            local_128 = 0;
            local_120 = 0;
            local_11c = 0;
            local_118 = 0xff00;
            local_100 = 0;
            local_110 = 0;
            local_108 = 0;
            local_f0 = 0;
            local_e8 = 0;
            local_e0 = 0;
            local_148 = 0;
            local_140 = 2;
            if (v24 != NULL) {
                v24->f0x8_32 = v24->f0x8_32 + 1;
                v25 = *(ptr_u *)local_138;
                if (v25 != NULL) {
                    sub_14135f720(v25);
                }
            }
            v26 = *(ptr_u *)&local_138[8];
            *(ptr_u *)local_138 = v24;
            if (v26 != NULL) {
                sub_14135f720(v26);
            }
            *(uint64_u *)&local_138[8] = 0;
            local_128 = 0x40000;
            local_120 = 0;
            local_11c = 0;
            local_118 = 0xff00;
            local_d8 = 0;
            sub_1414ec310(&local_148);
            sub_1414d76e0(&local_148);
            v7 = (struct s_1414eef10_34 *)shadow_0;
            v8 = *(ptr_u *)local_c8;
        } else {
            sub_1414e0210(local_c8, v13);
            v8 = *(ptr_u *)local_c8;
            sub_14152c520(v10, v8 == NULL ? 0 : (uint64_t)v8 + 32);
            v27 = (struct s_1414eef10_42 *)v10->f0x20_64;
            *(uint128_u *)local_138 = 0;
            local_128 = 0;
            local_120 = 0;
            local_11c = 0;
            local_118 = 0xff00;
            local_100 = 0;
            local_110 = 0;
            local_108 = 0;
            local_f0 = 0;
            local_e8 = 0;
            local_e0 = 0;
            local_148 = 0;
            local_140 = 2;
            if (v27 != NULL) {
                v27->f0x8_32 = v27->f0x8_32 + 1;
                v28 = *(ptr_u *)local_138;
                if (v28 != NULL) {
                    sub_14135f720(v28);
                }
            }
            v29 = *(ptr_u *)&local_138[8];
            *(ptr_u *)local_138 = v27;
            if (v29 != NULL) {
                sub_14135f720(v29);
            }
            *(uint64_u *)&local_138[8] = 0;
            local_128 = 0x40000;
            local_120 = 0;
            local_11c = 0;
            local_118 = 0xff00;
            local_d8 = 0;
            sub_1414ec310(&local_148);
            sub_1414d76e0(&local_148);
            v30 = (struct s_1414eef10_42 *)v10->f0x20_64;
            *(uint128_u *)local_98 = 0;
            local_88 = 0;
            local_80 = 0;
            local_7c = 0;
            local_78 = 0xff00;
            local_60 = 0;
            local_70 = 0;
            local_68 = 0;
            local_50 = 0;
            local_48 = 0;
            local_40 = 0;
            local_a8 = 0;
            local_a0 = 3;
            if (v30 != NULL) {
                v30->f0x8_32 = v30->f0x8_32 + 1;
                v31 = *(ptr_u *)local_98;
                if (v31 != NULL) {
                    sub_14135f720(v31);
                }
            }
            v32 = *(ptr_u *)&local_98[8];
            *(ptr_u *)local_98 = v30;
            if (v32 != NULL) {
                sub_14135f720(v32);
            }
            *(uint64_u *)&local_98[8] = 0;
            sub_1414e0210(&local_70, local_c8);
            local_38 = 0;
            sub_1414ec310(&local_a8);
            sub_1414d76e0(&local_a8);
            v7 = (struct s_1414eef10_34 *)shadow_0;
            v4 = local_b8;
        }
    }
    v33 = v7->f0x18_32;
    v7->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_1413c5580(v7);
    }
    if ((v4 & 2) == 0 && v8 != NULL) {
        v34 = v8->f0x18_32;
        if ((v34 & 0x3ffffff) != 0) {
            v8->f0x18_32 = v34 - 1;
            sub_14151f780(v8);
        }
    }
    if ((v4 & 1) == 0) {
        v35 = *(ptr_u *)&local_c8[8];
        if (v35 != NULL) {
            v36 = v35->f0x18_32;
            if ((v36 & 0x3ffffff) != 0) {
                v35->f0x18_32 = v36 - 1;
                sub_14151f780(v35);
            }
        }
    }
    return;
}
