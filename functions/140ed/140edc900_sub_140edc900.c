/* sub_140edc900 @ 0x140edc900
 * 1016 bytes, 86 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edc966 sub_1402d3fe0
 *   0x140edc984 sub_140f055b0
 *   0x140edc9d3 sub_1402d3fe0
 *   0x140edc9f1 sub_140f055b0
 *   0x140edca52 sub_140edcd00
 *   0x140edca90 sub_14082fc20
 *   0x140edcad0 sub_1402d4070
 *   0x140edcb6f _wcsicmp (import)
 *   0x140edcb80 _wcsicmp (import)
 *   0x140edcbd7 sub_140324820
 *   0x140edcc40 sub_140324820
 * structure: 37 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142517638 g_142517638 read 8
 * interface:
 *   signature: i64@rax sub_140edc900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edc900_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc900_1) == 66, "");

struct s_140edc900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc900_0) == 66, "");

struct s_140f055b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140edc900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[2];
    uint8_t f0xcd_8;
    uint8_t _pad_0xce[18];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc900_32) == 228, "");

struct s_140edc900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[2];
    uint8_t f0xcd_8;
    uint8_t _pad_0xce[18];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc900_33) == 228, "");

struct s_140edc900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc900_34) == 1900, "");

struct s_14082fc20_0; /* likely: accessed elsewhere (types.h) */

// 0x140edc900 sub_140edc900 (1016 bytes)
// likely: the result (heuristic)
uint64_t sub_140edc900(struct s_140edc900_0 *a1, struct s_140edc900_1 *a2)
{
    void *v1;
    struct s_140edc900_32 *v2;
    struct s_140edc900_33 *v3;
    uint32_t v4, v5, v9, v17, v21;
    uint64_t v6, v8, v12, v13, v14, v15, v16, v19, v25, v28, v30;
    struct s_140edc900_34 *v7;
    uint8_t v10, v11, v18, v31, v33, v36, v38;
    bool v20, v22, v23, v24, v26, v27, v35;
    int32_t v29, v32, v34, v37, v39;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8;
    uint8_t local_d7;
    uint64_t local_c8;
    uint128_t local_c0;
    uint128_t local_b0;
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    local_120 = (uint64_t)&local_c8;
    *(uint128_u *)local_a0 = 0;
    *(uint128_u *)local_90 = 0;
    local_c8 = a1->f0x0_64;
    local_c0 = *(uint128_u *)&a1->f0x8_64;
    local_b0 = *(uint128_u *)((void *)a1 + 24);
    *(uint64_u *)local_a0 = a1->f0x28_64;
    v1 = (void *)a1 + 48;
    sub_1402d3fe0(&local_a0[8], v1);
    *(uint8_t *)&local_90[8] = a1->f0x40_8;
    *(uint8_t *)&local_90[9] = a1->f0x41_8;
    v2 = (struct s_140edc900_32 *)sub_140f055b0(*(uint64_u *)&g_142517638, &local_c8);
    local_120 = (uint64_t)v2;
    local_128 = (uint64_t)&local_80;
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    local_80 = a2->f0x0_64;
    local_78 = *(uint128_u *)&a2->f0x8_64;
    local_68 = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)local_58 = a2->f0x28_64;
    sub_1402d3fe0(&local_58[8], (void *)a2 + 48);
    *(uint8_t *)&local_48[8] = a2->f0x40_8;
    *(uint8_t *)&local_48[9] = a2->f0x41_8;
    v3 = (struct s_140edc900_33 *)sub_140f055b0(*(uint64_u *)&g_142517638, &local_80);
    local_128 = (uint64_t)v3;
    if (v2 != NULL) {
        if (v3 != NULL) {
            v4 = v2->f0xe0_32 & 1;
            v5 = v3->f0xe0_32 & 1;
            if (v4 == v5) {
                if (v4 != 0 && v5 != 0) {
                    v6 = sub_140edcd00(v2, v3);
                    return v6;
                }
                v7 = *(ptr_u *)&g_1424fb810;
                if ((int32_t)v7->f0x768_32 >= 1) {
                    v8 = 0;
                    v9 = 0;
                    for (;;) {
                        sub_14082fc20(*(uint64_u *)(v7->f0x760_64 + v8), &local_118);
                        v10 = a1->f0x40_8;
                        v11 = local_d8;
                        v12 = local_110;
                        v13 = local_118;
                        if (v10 != v11 || a1->f0x41_8 != local_d7) {
                            v14 = v11;
                        } else {
                            if (v10 == 2 || v10 == 3) {
                                if (a1->f0x0_64 == 0 || v13 == 0) {
                                    v15 = a1->f0x8_64;
                                    if (v15 == 0) {
                                        v16 = a1->f0x0_64 == v13;
                                        v14 = v11;
                                    } else if (v12 == 0) {
                                        v16 = a1->f0x0_64 == v13;
                                        v14 = v11;
                                    } else if (v15 != v12 || a1->f0x10_64 != local_108) {
                                        v16 = 0;
                                        v14 = v11;
                                    } else {
                                        v16 = 1;
                                        v14 = v11;
                                    }
                                } else {
                                    v16 = a1->f0x0_64 == v13;
                                    v14 = v11;
                                }
                            } else if (v10 != 11) {
                                v16 = a1->f0x0_64 == v13;
                                v14 = v11;
                            } else {
                                v16 = sub_1402d4070(v1, &local_e8);
                                v14 = local_d8;
                                v13 = local_118;
                                v12 = local_110;
                            }
                            if ((uint32_t)v16 != 0) {
                                v17 = 0xffffffff;
                                break;
                            }
                        }
                        v18 = a2->f0x40_8;
                        if (v18 == (uint8_t)v14 && a2->f0x41_8 == local_d7) {
                            if (v18 == 2 || v18 == 3) {
                                if (a2->f0x0_64 == 0 || v13 == 0) {
                                    v19 = a2->f0x8_64;
                                    if (v19 == 0) {
                                        v20 = a2->f0x0_64 == v13;
                                        v21 = v20;
                                    } else if (v12 == 0) {
                                        v22 = a2->f0x0_64 == v13;
                                        v21 = v22;
                                    } else if (v19 != v12 || a2->f0x10_64 != local_108) {
                                        v21 = 0;
                                    } else {
                                        v21 = 1;
                                    }
                                } else {
                                    v23 = a2->f0x0_64 == v13;
                                    v21 = v23;
                                }
                            } else if (v18 != 11) {
                                v24 = a2->f0x0_64 == v13;
                                v21 = v24;
                            } else {
                                v25 = *(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0;
                                if (a2->f0x38_32 == 0) {
                                    v26 = (uint32_t)_wcsicmp(&g_141a682c0, v25, v13, v14) /* likely */ == 0;
                                    v21 = v26;
                                } else {
                                    v27 = (uint32_t)_wcsicmp(a2->f0x30_64, v25, v13, v14) /* likely */ == 0;
                                    v21 = v27;
                                }
                            }
                            if (v21 != 0) {
                                v17 = 1;
                                break;
                            }
                        }
                        *(uint64_u *)local_e0 = 0;
                        v28 = local_e8;
                        if (v28 != 0) {
                            sub_140324820(v28) /* likely */;
                        }
                        v29 = v9 + 1;
                        v7 = *(ptr_u *)&g_1424fb810;
                        if (v29 >= (int32_t)v7->f0x768_32) {
                            v2 = (struct s_140edc900_32 *)local_120;
                            v3 = (struct s_140edc900_33 *)local_128;
                            goto L_b50;
                        }
                        v8 = v8 + 8;
                        v9 = v29;
                    }
                    *(uint64_u *)local_e0 = 0;
                    v30 = local_e8;
                    if (v30 != 0) {
                        sub_140324820(v30) /* likely */;
                    }
                    return v17;
                }
            L_b50:
                v31 = v2->f0xca_8;
                if (v31 == 0) {
                    v32 = 0;
                } else if (v31 == 1 || v31 == 2 || v31 == 3) {
                    v32 = 1;
                } else {
                    v32 = 0xffffffff;
                }
                v33 = v3->f0xca_8;
                if (v33 == 0) {
                    v34 = 0;
                } else if (v33 == 1 || v33 == 2 || v33 == 3) {
                    v34 = 1;
                } else {
                    v34 = 0xffffffff;
                }
                if (v32 != v34) {
                    v35 = v32 <= v34;
                    return v35 ? (uint32_t)1 : 0xffffffff;
                }
                v36 = v2->f0xcd_8;
                if (v36 == 0) {
                    v37 = 0;
                } else if (v36 == 1) {
                    v37 = 2;
                } else if (v36 == 2) {
                    v37 = 1;
                } else {
                    v37 = 0xffffffff;
                }
                v38 = v3->f0xcd_8;
                if (v38 == 0) {
                    v39 = 0;
                } else if (v38 == 1) {
                    v39 = 2;
                } else if (v38 == 2) {
                    v39 = 1;
                } else {
                    v39 = 0xffffffff;
                }
                if (v37 == v39) {
                    v6 = sub_140edcd00(v2, v3);
                    return v6;
                }
                v35 = v37 <= v39;
                return v35 ? (uint32_t)1 : 0xffffffff;
            }
            v6 = (uint32_t)(((uint64_t)v4 << 1) - 1);
        } else {
            v6 = 0xffffffff;
        }
    } else {
        v6 = v3 != NULL;
    }
    return v6;
}
