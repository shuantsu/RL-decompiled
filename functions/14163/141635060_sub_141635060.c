/* sub_141635060 @ 0x141635060
 * 1004 bytes, 63 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416350b4 sub_141625d40
 *   0x1416350e4 sub_141636a90
 *   0x141635123 sub_141572050
 *   0x141635179 sub_14163f0a0
 *   0x1416351b4 sub_14163b970
 *   0x1416351d5 sub_141636a90
 *   0x141635248 sub_141572050
 *   0x141635295 sub_14163f0a0
 *   0x1416352c0 sub_14163b970
 *   0x1416352e9 sub_14163b440
 *   0x1416352fe sub_1416394b0
 *   0x141635322 sub_1415707d0
 *   0x1416353b0 sub_141611280
 *   0x1416353db sub_141543270
 *   0x1416353ea sub_1413c5580
 *   0x141635439 sub_1413c5580
 * structure: 35 ifs, 0 switches, 3 loops, 7 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141635060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141635060_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141635060_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_2) == 16, "");

struct s_141635060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141635060_32 * */
    uint8_t _pad_0x18[392];
    uint64_t f0x1a0_64; /* struct s_141635060_41 * */
    uint8_t _pad_0x1a8[240];
    uint64_t f0x298_64; /* struct s_1415707d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_0) == 672, "");

struct s_141635060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64; /* struct s_14163b970_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_1) == 136, "");

struct s_141635060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141635060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_32) == 512, "");

struct s_141635060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_33) == 92, "");

struct s_141635060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_34) == 64, "");

struct s_141635060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141635060_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_35) == 16, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_141635060_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_36) == 64, "");

struct s_14163b970_1; /* likely: accessed elsewhere (types.h) */

struct s_141635060_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141635060_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_37) == 64, "");

struct s_141635060_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141635060_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_38) == 16, "");

struct s_141635060_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_39) == 64, "");

struct s_141635060_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_40) == 48, "");

struct s_14163b440_0; /* likely: accessed elsewhere (types.h) */

struct s_1415707d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141635060_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_41) == 64, "");

struct s_141635060_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_42) == 28, "");

struct s_141635060_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_43) == 32, "");

struct s_141635060_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_44) == 32, "");

struct s_141635060_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_45) == 36, "");

struct s_141635060_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_46) == 28, "");

struct s_141635060_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635060_47) == 28, "");

// 0x141635060 sub_141635060 (1004 bytes)
// likely: the result (heuristic)
uint64_t sub_141635060(struct s_141635060_0 *a1, struct s_141635060_1 *a2, struct s_141635060_2 *a3, void *a4)
{
    struct s_141635060_33 *v1;
    uint64_t v2, v4, v5, v7, v10, v11, v15, v18, v21, v26, v27, v28, v33;
    struct s_141635060_34 *v3;
    void *v6;
    struct s_141635060_37 *v8;
    uint32_t v9, v23, v25, v31, v35;
    struct s_141635060_38 *v12;
    struct s_141635060_39 *v13;
    bool v14, v32;
    struct s_141635060_40 *v16;
    struct s_14163b440_0 *v17;
    struct s_141635060_41 *v19;
    struct s_141635060_42 *v20;
    struct s_141635060_45 *v22;
    struct s_141635060_46 *v24;
    struct s_141635060_35 *v29;
    struct s_141635060_36 *v30;
    struct s_141635060_47 *v34;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = *(ptr_u *)(a1->f0x10_64 + 504);
    shadow_2 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40((void *)a3 + 16, &shadow_0, &shadow_2) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_141635060_34 *)a3->f0x8_64;
        if (((uint8_t)a3->f0x0_32 & 3) > 1) {
            local_68 = (uint64_t)&v3->f0x28_64;
            v4 = sub_141636a90((void *)a2 + 40, &shadow_2);
            v5 = v3->f0x30_64;
            local_70 = v4;
            shadow_0 = v5;
            if (v5 == 0) {
                v2 = 0;
            } else {
                v6 = (void *)v3 + 40;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(*(uint64_u *)v6 + (v7 << 3));
                    if (v4 != 0) {
                        v9 = (int64_t)(v8->f0x28_64 << 60) >> 60;
                        v10 = *(uint32_u *)v4;
                        for (;;) {
                            v11 = a2->f0x28_64;
                            if (v10 < v11) {
                                v12 = (struct s_141635060_38 *)sub_141572050(a2->f0x30_64, v10);
                            } else {
                                v12 = (struct s_141635060_38 *)(a2->f0x38_64 + 16 + ((uint32_t)v10 - v11) * 56);
                            }
                            v13 = (struct s_141635060_39 *)v12->f0x8_64;
                            if ((uint32_t)((int64_t)(v13->f0x28_64 << 60) >> 60) == v9) {
                                if (v9 != 1) {
                                    if (v9 == 3) {
                                        v14 = (void *)v8 == v13;
                                    } else {
                                        v14 = v13->f0x38_64 == v8->f0x38_64;
                                    }
                                    if (!v14) goto L_141635286;
                                }
                                v2 = sub_14163b970(v12, a1);
                                if (v2 != 0) goto break_b57;
                                break;
                            }
                        L_141635286:
                            v15 = a2->f0x28_64;
                            if (v10 >= v15) {
                                v10 = *(uint64_u *)((v10 - v15) * 56 + a2->f0x38_64 + 8);
                            } else {
                                v10 = sub_14163f0a0(a2->f0x30_64, v10);
                            }
                            if ((int64_t)v10 <= -1) break;
                        }
                        v5 = shadow_0;
                    }
                    v16 = (struct s_141635060_40 *)shadow_3;
                    v17 = (struct s_14163b440_0 *)v16->f0x28_64;
                    if (v17 != NULL) {
                        v18 = sub_14163b440(v17, &shadow_2, v8);
                        if (v18 != 0) goto L_b44;
                    }
                    v18 = sub_1416394b0((void *)v16 + 48, &shadow_2, v8);
                    if (v18 != 0) {
                    L_b44:
                        v2 = *(uint64_u *)v18;
                        if (v2 != 0) break;
                    }
                    v2 = sub_1415707d0(a1->f0x298_64, &shadow_2, v8);
                    if (v2 != 0) {
                        v19 = (struct s_141635060_41 *)a1->f0x1a0_64;
                        local_78 = v2;
                        v20 = (struct s_141635060_42 *)shadow_2;
                        local_60 = (uint64_t)v20;
                        v20->f0x18_32 = v20->f0x18_32 + 1;
                        local_58 = (uint64_t)v8;
                        if (v8 != NULL) {
                            v8->f0x20_32 = (v8->f0x20_32 + 1) & 0x8fbfffff;
                            v8 = (struct s_141635060_37 *)local_58;
                        }
                        v21 = v8->f0x28_64;
                        local_50 = (uint64_t)&local_60;
                        local_48 = (uint64_t)&local_78;
                        sub_141611280((void *)v19 + 48, v19->f0x38_64, &local_50, (uint32_t)((int64_t)(v21 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v8->f0x38_64 + 28) & 0xffffff) << 2) ^ (*(uint32_u *)(local_60 + 28) & 0xffffff));
                        v22 = (struct s_141635060_45 *)local_58;
                        if (v22 != NULL) {
                            if (((uint8_t)(uint64_t)v22 & 1) == 0) {
                                v23 = v22->f0x20_32;
                                if ((v23 & 0x3fffff) != 0) {
                                    v22->f0x20_32 = v23 - 1;
                                    sub_141543270(v22);
                                }
                            } else {
                                local_58 = (uint64_t)v22 - 1;
                            }
                        }
                        v24 = (struct s_141635060_46 *)local_60;
                        v25 = v24->f0x18_32;
                        v24->f0x18_32 = v25 - 1;
                        if (v25 == 1) {
                            sub_1413c5580(v24);
                        }
                    }
                    if (v2 != 0) break;
                    v7 = v7 + 1;
                    v6 = (void *)local_68;
                    v4 = local_70;
                } while (v7 < v5);
            }
        break_b57:;
        } else {
            shadow_0 = 0;
            v26 = sub_141636a90((void *)a2 + 40, &shadow_2);
            if (v26 == 0) {
                v2 = 0;
            } else {
                v27 = *(uint32_u *)v26;
                do {
                    shadow_0 = v27;
                    if ((int64_t)v27 >= 0) {
                        v28 = a2->f0x28_64;
                        if (v27 >= v28) {
                            v29 = (struct s_141635060_35 *)(a2->f0x38_64 + 16 + ((uint32_t)v27 - v28) * 56);
                            goto L_b8;
                        }
                    }
                    v29 = (struct s_141635060_35 *)sub_141572050(a2->f0x30_64, v27);
                L_b8:
                    v30 = (struct s_141635060_36 *)v29->f0x8_64;
                    v31 = (int64_t)(v3->f0x28_64 << 60) >> 60;
                    if ((uint32_t)((int64_t)(v30->f0x28_64 << 60) >> 60) == v31) {
                        if (v31 != 1) {
                            if (v31 == 3) {
                                v32 = (void *)v3 == v30;
                            } else {
                                v32 = v30->f0x38_64 == v3->f0x38_64;
                            }
                            if (!v32) goto L_b14;
                        }
                        if (v29 == NULL) {
                            v2 = 0;
                            goto L_b58;
                        }
                        v2 = sub_14163b970(v29, a2->f0x80_64);
                        goto L_b58;
                    }
                L_b14:
                    v33 = a2->f0x28_64;
                    if (v27 >= v33) {
                        v27 = *(uint64_u *)((v27 - v33) * 56 + a2->f0x38_64 + 8);
                    } else {
                        v27 = sub_14163f0a0(a2->f0x30_64, v27);
                    }
                } while ((int64_t)v27 > -1);
                v2 = 0;
            }
        }
    }
L_b58:
    v34 = (struct s_141635060_47 *)shadow_2;
    v35 = v34->f0x18_32;
    v34->f0x18_32 = v35 - 1;
    if (v35 == 1) {
        sub_1413c5580(v34);
    }
    return v2;
}
