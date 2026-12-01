/* sub_140d36fd0 @ 0x140d36fd0
 * 1180 bytes, 79 blocks, 296 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d37003 sub_1405b0530
 *   0x140d370a9 sub_1402d3fe0
 *   0x140d370cb sub_140d324e0
 *   0x140d37146 _wcsicmp (import)
 *   0x140d37157 _wcsicmp (import)
 *   0x140d37236 sub_1402d3fe0
 *   0x140d37258 (indirect)
 *   0x140d372d1 _wcsicmp (import)
 *   0x140d372e2 _wcsicmp (import)
 *   0x140d37345 sub_14094ce20
 *   0x140d37394 sub_140324820
 *   0x140d373a5 sub_1417096b8
 *   0x140d373f1 sub_140324c10
 *   0x140d3742d sub_14094ce20
 * structure: 41 ifs, 0 switches, 4 loops, 10 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250a7b8 g_14250a7b8 read|write 8
 *   0x14250a7c0 g_14250a7c0 read|write 4
 *   0x14250a7c4 g_14250a7c4 read|write 4
 * interface:
 *   signature: void sub_140d36fd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d36fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint8_t _pad_0x3a0[240];
    uint8_t f0x490_8;
    uint8_t _pad_0x491[215];
    uint32_t f0x568_32;
    uint8_t _pad_0x56c[340];
    uint8_t f0x6c0_8;
    uint8_t _pad_0x6c1[11];
    union { uint32_t f0x6cc_32; float f0x6cc_f32; };
    uint8_t _pad_0x6d0[16];
    uint64_t f0x6e0_64; /* pointer */
    uint32_t f0x6e8_32;
    uint8_t _pad_0x6ec[468];
    uint64_t f0x8c0_64; /* struct s_140d36fd0_33 * */
    uint32_t f0x8c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36fd0_0) == 2252, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140d36fd0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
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
            uint8_t _pad_0x42[106];
            uint16_t f0xac_16;
            uint8_t f0xae_8;
            uint8_t f0xaf_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36fd0_32) == 176, "");

struct s_140d36fd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36fd0_33) == 66, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140d36fd0 sub_140d36fd0 (1180 bytes)
// likely: that there is no result (heuristic)
void sub_140d36fd0(struct s_140d36fd0_0 *a1)
{
    uint64_t v1, v6, v8, v9, v11, v14, v15, v17, v19, v20, v22, v27, v30, v31, v33;
    int32_t v2, v16, v25, v28, v29, v32, v36;
    struct s_140d36fd0_32 *v3;
    uint8_t v4, v7, v18, v26;
    struct s_140d36fd0_33 *v5;
    uint32_t v10, v21;
    bool v12, v23;
    void *v13, *v24, *v35;
    float v34;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)shadow_1 = 0;
    if (sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) == 0) {
        return;
    }
    *(uint32_u *)shadow_1 = 0;
    if (*(int32_u *)&g_14250a7c0 >= 1) {
        shadow_3 = 0;
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + *(uint64_u *)&g_14250a7b8);
            if (v3 == NULL) goto continue_b67;
            v4 = a1->f0x6c0_8;
            if (v4 <= 1) {
                if (v4 == 1) {
                    *(ptr_u *)shadow_2 = &local_90;
                    *(uint128_u *)local_68 = 0;
                    *(uint128_u *)local_58 = 0;
                    local_90 = v3->f0x0_64;
                    local_88 = *(uint128_u *)&v3->f0x8_64;
                    local_78 = *(uint128_u *)((void *)v3 + 24);
                    *(uint64_u *)local_68 = v3->f0x28_64;
                    sub_1402d3fe0(&local_68[8], (void *)v3 + 48);
                    *(uint8_t *)&local_58[8] = v3->f0x40_8;
                    *(uint8_t *)&local_58[9] = v3->f0x41_8;
                    if ((uint32_t)sub_140d324e0(a1, a1->f0x490_8, &local_90) == 0) goto L_b62;
                }
                v5 = (struct s_140d36fd0_33 *)a1->f0x8c0_64;
                v6 = (uint64_t)v5 + (int64_t)(int32_t)a1->f0x8c8_32 * 72;
                while ((uint64_t)v5 < v6) {
                    v7 = v5->f0x40_8;
                    if (v7 != v3->f0x40_8 || v5->f0x41_8 != v3->f0x41_8) goto continue_b31;
                    if (v7 == 2 || v7 == 3) {
                        if (v5->f0x0_64 == 0 || v3->f0x0_64 == 0) {
                            v8 = v5->f0x8_64;
                            if (v8 != 0) {
                                v9 = v3->f0x8_64;
                                if (v9 != 0) {
                                    if (v8 != v9 || v5->f0x10_64 != v3->f0x10_64) {
                                        v10 = 0;
                                        goto L_b30;
                                    }
                                    v10 = 1;
                                    goto L_b30;
                                }
                            }
                        }
                    } else if (v7 == 11) {
                        if (v3->f0x38_32 == 0) {
                            v11 = (uint64_t)&g_141a682c0;
                        } else {
                            v11 = v3->f0x30_64;
                        }
                        if (v5->f0x38_32 == 0) {
                            v12 = (uint32_t)_wcsicmp(&g_141a682c0, v11) /* likely */ == 0;
                            goto L_b29;
                        }
                        v12 = (uint32_t)_wcsicmp(v5->f0x30_64, v11) /* likely */ == 0;
                        goto L_b29;
                    }
                    v12 = v5->f0x0_64 == v3->f0x0_64;
                L_b29:
                    v10 = v12;
                L_b30:
                    if (v10 != 0) {
                        if ((uint32_t)((int64_t)((uint64_t)v5 - a1->f0x8c0_64) / 72) != -1) goto L_b61;
                        break;
                    }
                continue_b31:
                    v5 = (void *)v5 + 72;
                }
                *(uint32_u *)shadow_2 = v3->f0xac_16;
                v13 = (void *)a1->f0x398_64;
                v14 = *(uint64_u *)(*(uint64_u *)v13 + 120);
                local_98 = (uint64_t)&local_90;
                *(uint128_u *)local_68 = 0;
                *(uint128_u *)local_58 = 0;
                local_90 = v3->f0x0_64;
                local_88 = *(uint128_u *)&v3->f0x8_64;
                local_78 = *(uint128_u *)((void *)v3 + 24);
                *(uint64_u *)local_68 = v3->f0x28_64;
                sub_1402d3fe0(&local_68[8], (void *)v3 + 48);
                *(uint8_t *)&local_58[8] = v3->f0x40_8;
                *(uint8_t *)&local_58[9] = v3->f0x41_8;
                ((fn_t)v14)(v13, &local_90, (void *)v3 + 72, shadow_2) /* likely */;
                if ((int32_t)a1->f0x568_32 >= 1) {
                    if ((int32_t)a1->f0x6e8_32 >= 1) {
                        v15 = 0;
                        v16 = 0;
                        do {
                            v17 = v15 + a1->f0x6e0_64;
                            v18 = *(uint8_t *)(v17 + 64);
                            if (v18 != v3->f0x40_8 || *(uint8_t *)(v17 + 65) != v3->f0x41_8) goto continue_b59;
                            if (v18 == 2 || v18 == 3) {
                                if (*(uint64_u *)v17 == 0 || v3->f0x0_64 == 0) {
                                    v19 = *(uint64_u *)(v17 + 8);
                                    if (v19 != 0) {
                                        v20 = v3->f0x8_64;
                                        if (v20 != 0) {
                                            if (v19 != v20 || *(uint64_u *)(v17 + 16) != v3->f0x10_64) {
                                                v21 = 0;
                                                goto L_b57;
                                            }
                                            v21 = 1;
                                            goto L_b57;
                                        }
                                    }
                                }
                            } else if (v18 == 11) {
                                if (v3->f0x38_32 == 0) {
                                    v22 = (uint64_t)&g_141a682c0;
                                } else {
                                    v22 = v3->f0x30_64;
                                }
                                if (*(uint32_u *)(v17 + 56) == 0) {
                                    v23 = (uint32_t)_wcsicmp(&g_141a682c0, v22) /* likely */ == 0;
                                    goto L_b56;
                                }
                                v23 = (uint32_t)_wcsicmp(*(uint64_u *)(v17 + 48), v22) /* likely */ == 0;
                                goto L_b56;
                            }
                            v23 = *(uint64_u *)v17 == v3->f0x0_64;
                        L_b56:
                            v21 = v23;
                        L_b57:
                            if (v21 != 0) {
                                v24 = (void *)(v17 + 76);
                                *(uint32_u *)v24 = *(uint32_u *)v24 | 2;
                                *(uint32_u *)(v17 + 72) = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
                            }
                        continue_b59:
                            v25 = v16 + 1;
                            v15 = v15 + 80;
                            v16 = v25;
                        } while (v16 < (int32_t)a1->f0x6e8_32);
                    }
                }
            L_b61:
                v2 = *(uint32_u *)shadow_1;
                v1 = shadow_3;
            }
        L_b62:
            if (v3->f0xaf_8 == 0) goto continue_b67;
            v26 = v3->f0xae_8;
            v3->f0xae_8 = v26 - 1;
            if (v26 != 1) goto continue_b67;
            v3->f0x38_64 = 0;
            v27 = v3->f0x30_64;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                v3->f0x30_64 = 0;
            }
            sub_14038f780();
        continue_b67:
            v28 = v2 + 1;
            *(uint32_u *)shadow_1 = v28;
            v1 = v1 + 8;
            shadow_3 = v1;
            v2 = v28;
        } while (v2 < *(int32_u *)&g_14250a7c0);
    }
    v29 = *(uint32_u *)&g_14250a7c4;
    *(uint32_u *)&g_14250a7c0 = 0;
    if (v29 <= -1 && v29 != 0) {
        *(uint32_u *)&g_14250a7c4 = 0;
        v30 = *(uint64_u *)&g_14250a7b8;
        if (v30 != 0) {
            *(uint64_u *)&g_14250a7b8 = sub_140324c10(v30, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x6e8_32 < 1) {
        return;
    }
    v31 = 0;
    v32 = 0;
    do {
        v33 = v31 + a1->f0x6e0_64;
        v34 = *(float_u *)(v33 + 72) + a1->f0x6cc_f32;
        if (as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) > v34) {
            v35 = (void *)(v33 + 76);
            *(uint32_u *)v35 = *(uint32_u *)v35 & 0xfffffffd;
        }
        v36 = v32 + 1;
        v31 = v31 + 80;
        v32 = v36;
    } while (v32 < (int32_t)a1->f0x6e8_32);
    return;
}
