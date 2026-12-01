/* sub_140ef9670 @ 0x140ef9670
 * 1131 bytes, 62 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8630
 * calls:
 *   0x140ef96bd sub_14039e000
 *   0x140ef9736 sub_140324c10
 *   0x140ef9752 memcpy (import)
 *   0x140ef9766 sub_140393430
 *   0x140ef978b sub_1403a6150
 *   0x140ef97a2 sub_140324820
 *   0x140ef97e6 sub_1402d7bd0
 *   0x140ef9805 sub_140324c10
 *   0x140ef984f sub_1402d7bd0
 *   0x140ef9862 sub_1402dae00
 *   0x140ef99da sub_1402e98d0
 *   0x140ef9a4f sub_140324820
 *   0x140ef9a96 sub_140324820
 *   0x140ef9aba sub_140324820
 * structure: 30 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140ef9670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140ef9670_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[24];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef9670_0) == 76, "");

struct s_140ef9670_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef9670_1) == 12, "");

struct s_140ef9670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef9670_32) == 12, "");

struct s_140ef9670_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef9670_33) == 16, "");

// 0x140ef9670 sub_140ef9670 (1131 bytes)
// likely: the result (heuristic)
struct s_140ef9670_0 *sub_140ef9670(struct s_140ef9670_0 *a1, struct s_140ef9670_1 *a2)
{
    void *v1, *v42, *v45;
    uint64_t v2, v5, v7, v10, v12, v13, v19, v25, v26, v28, v29, v30, v32, v36, v38, v40, v44, v48, v49,
        v51, v52, v53, v54, v57, v58, v59, v60, v61;
    int32_t v3, v4, v6, v8, v9, v14, v16, v17, v18, v20, v21, v22, v23, v27, v33, v35, v37, v39, v43,
        v50, v55, v56;
    struct s_140ef9670_32 *v11;
    uint32_t v15, v24, v41, v46, v47;
    struct s_140ef9670_33 *v31;
    bool v34;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    local_78 = 0;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    sub_14039e000(&local_70, v1, 1, 0);
    shadow_1 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v2 = (uint64_t)a1 + 16;
    shadow_1 = v2;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    local_78 = 1;
    v3 = *(uint32_u *)local_68;
    if (v3 < 1) {
        v4 = v3;
    } else {
        shadow_1 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = local_70 + v5;
            v8 = *(uint32_u *)(v7 + 8);
            local_60 = 0;
            *(uint32_u *)local_58 = v8;
            *(uint32_u *)&local_58[4] = v8;
            if (v8 < 1) {
                v9 = v8;
                v10 = 0;
            } else {
                v10 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                local_60 = v10;
                v9 = *(uint32_u *)local_58;
            }
            if (v9 != 0) {
                memcpy(v10, *(uint64_u *)v7, (int64_t)v9 << 1) /* likely */;
            }
            v11 = (struct s_140ef9670_32 *)sub_140393430(&local_60, &local_50, 1);
            if (v11->f0x8_32 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = v11->f0x0_64;
            }
            sub_1403a6150(&shadow_2, v12, 1);
            local_48 = 0;
            v13 = local_50;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_50 = 0;
            }
            v14 = a1->f0x34_32;
            if (v14 < 1) {
                v15 = a1->f0x8_32;
                v16 = v15 + 1;
                a1->f0x8_32 = v16;
                v17 = a1->f0xc_32;
                if (v16 > v17) {
                    v18 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 16);
                    a1->f0xc_32 = v18;
                    v19 = a1->f0x0_64;
                    if (v19 != 0 || v18 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 4), 8) /* likely */;
                    }
                }
                v20 = a1->f0x28_32;
                v21 = a1->f0x2c_32;
                v22 = v20 + 1;
                a1->f0x28_32 = v22;
                if (v22 > v21) {
                    v23 = (v21 + 31) / 32;
                    v24 = (v20 + 32) / 32;
                    if (v24 > 4) {
                        v25 = sub_1402d7bd0(v24, (uint32_t)v23, 4);
                    } else {
                        v25 = 4;
                    }
                    a1->f0x2c_32 = (uint32_t)v25 << 5;
                    sub_1402dae00(v2, a1->f0x28_32 - 1);
                }
                v26 = a1->f0x20_64;
                if (v20 > -1) {
                    v27 = v20;
                } else {
                    v27 = v20 + 31;
                }
                v28 = ((v26 == 0 ? v2 : 0) | v26) + ((int64_t)(v27 >> 5) << 2);
                *(uint32_u *)v28 = *(uint32_u *)v28 | shl32(1, (uint8_t)((uint32_t)v20 & 0x1f));
                v29 = v15;
            } else {
                v29 = (int32_t)a1->f0x30_32;
                a1->f0x30_32 = *(uint32_u *)(a1->f0x0_64 + (v29 << 4));
                a1->f0x34_32 = v14 - 1;
            }
            v30 = (int64_t)(int32_t)v29 << 4;
            v31 = (struct s_140ef9670_33 *)(v30 + a1->f0x0_64);
            v32 = a1->f0x20_64;
            v33 = v29;
            v34 = (int32_t)v29 > -1;
            if (v34) {
                v35 = v33;
            } else {
                v35 = v29 + 31;
            }
            v36 = ((v32 == 0 ? v2 : 0) | v32) + ((int64_t)(v35 >> 5) << 2);
            *(uint32_u *)v36 = *(uint32_u *)v36 | ((uint32_t)1 << ((uint8_t)v29 & 0x1f));
            if (v31 != NULL) {
                v31->f0x0_64 = shadow_2;
                v31->f0x8_32 = 0xffffffff;
            }
            v37 = v31->f0x0_32;
            if (a1->f0x8_32 - a1->f0x34_32 != 1) {
                v38 = v31->f0x0_64;
                v39 = a1->f0x48_32;
                if (v39 != 0) {
                    v40 = a1->f0x40_64;
                    v41 = *(uint32_u *)(((v40 == 0 ? (uint64_t)a1 + 56 : 0) | v40) + ((((int64_t)v39 - 1) & v37) << 2));
                    if (v41 != -1) {
                        v42 = (void *)a1->f0x0_64;
                        v43 = v41;
                        for (;;) {
                            v44 = (int64_t)v43 << 4;
                            v45 = v42 + v44;
                            if (*(uint64_u *)v45 == v38) break;
                            v46 = *(uint32_u *)(v45 + 8);
                            if (v46 == -1) goto L_b48;
                            v43 = v46;
                        }
                        if (v43 != -1) {
                            *(uint64_u *)(a1->f0x0_64 + v44) = v38;
                            if ((int32_t)a1->f0x34_32 < 1) {
                                v47 = 0xffffffff;
                            } else {
                                v47 = a1->f0x30_32;
                            }
                            *(uint32_u *)(a1->f0x0_64 + v30) = v47;
                            a1->f0x30_32 = v29;
                            a1->f0x34_32 = a1->f0x34_32 + 1;
                            v48 = a1->f0x20_64;
                            if (!v34) {
                                v33 = v29 + 31;
                            }
                            v49 = ((v48 == 0 ? v2 : 0) | v48) + ((int64_t)(v33 >> 5) << 2);
                            *(uint32_u *)v49 = *(uint32_u *)v49 & ~shl32(1, (uint8_t)((uint32_t)v29 & 0x1f));
                            v33 = v43;
                        }
                        if (v43 != -1) goto L_b51;
                    }
                }
            }
        L_b48:
            if ((uint32_t)sub_1402e98d0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
                v50 = (a1->f0x48_32 - 1) & v37;
                v31->f0xc_32 = v50;
                v51 = (uint64_t)a1 + 56;
                v52 = a1->f0x40_64;
                v31->f0x8_32 = *(uint32_u *)(((v52 == 0 ? v51 : 0) | v52) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v50) << 2));
                v53 = a1->f0x40_64;
                *(uint32_u *)(((v53 == 0 ? v51 : 0) | v53) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v50) << 2)) = v33;
            }
        L_b51:
            *(uint64_u *)local_58 = 0;
            v54 = local_60;
            if (v54 != 0) {
                sub_140324820(v54) /* likely */;
                local_60 = 0;
            }
            v55 = v6 + 1;
            v5 = shadow_1 + 16;
            shadow_1 = v5;
            v56 = *(uint32_u *)local_68;
            v6 = v55;
        } while (v6 < v56);
        v4 = v56;
    }
    if (v4 >= 1) {
        v57 = 0;
        v58 = v4;
        do {
            v59 = local_70 + v57;
            *(uint64_u *)(v59 + 8) = 0;
            v60 = *(uint64_u *)v59;
            if (v60 != 0) {
                sub_140324820(v60) /* likely */;
                *(uint64_u *)v59 = 0;
            }
            v57 = v57 + 16;
            v58 = v58 - 1;
        } while (v58 != 0);
    }
    *(uint64_u *)local_68 = 0;
    v61 = local_70;
    if (v61 != 0) {
        sub_140324820(v61) /* likely */;
    }
    return a1;
}
