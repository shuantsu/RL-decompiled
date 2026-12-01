/* sub_1416607f0 @ 0x1416607f0
 * 1208 bytes, 66 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141660832 sub_141614700
 *   0x1416608b1 sub_141613380
 *   0x1416608c3 sub_14165ad40
 *   0x1416608d2 sub_1413c5580
 *   0x1416608fd sub_141613380
 *   0x14166090f sub_14165ad40
 *   0x14166091e sub_1413c5580
 *   0x141660958 (indirect)
 *   0x1416609bd sub_141633190
 *   0x1416609f7 (indirect)
 *   0x141660a17 sub_141650390
 *   0x141660a49 (indirect)
 *   0x141660a6c sub_141650390
 *   0x141660b40 sub_141633190
 *   0x141660b6c (indirect)
 *   0x141660b75 sub_141650390
 *   0x141660ba3 (indirect)
 *   0x141660bc3 sub_141650390
 *   0x141660bf1 (indirect)
 *   0x141660c0e sub_1416191f0
 *   0x141660c1a sub_141650390
 *   0x141660c23 sub_1416191f0
 *   0x141660c31 sub_141650390
 *   0x141660c3a sub_141618f80
 *   0x141660c49 __security_check_cookie
 *   0x141660c6c sub_14170a484
 *   0x141660c92 atexit
 *   0x141660c9e sub_14170a418
 * structure: 34 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 *   0x142536028 g_142536028 read|write 4
 *   0x142536030 g_142536030 read|write 8
 *   0x142536038 g_142536038 read 8,16
 *   0x142536040 g_142536040 read 8
 *   0x142536048 g_142536048 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1416607f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416607f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416607f0_1) == 152, "");

struct s_1416607f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416607f0_0) == 177, "");

struct s_1416607f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416607f0_32) == 96, "");

struct s_1416607f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416607f0_33) == 16, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416607f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416607f0_34) == 28, "");

struct s_1416607f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416607f0_35) == 28, "");

struct s_1416607f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416607f0_36) == 100, "");

struct s_1416607f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416607f0_37) == 36, "");

struct s_1416607f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416607f0_38) == 28, "");

// 0x1416607f0 sub_1416607f0 (1208 bytes)
// likely: that there is no result (heuristic)
void sub_1416607f0(struct s_1416607f0_0 *a1, struct s_1416607f0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1416607f0_32 *gs_base; // = gs_base at entry
    void *v1, *v13, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34, *v36, *v40, *v42;
    uint64_t v2, v9, v10, v15;
    uint32_t v3, v4, v8, v11, v14, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v38, v39, v41;
    uint8_t v5;
    struct s_141613380_2 *v6;
    struct s_1416607f0_34 *v7;
    uint128_t v12;
    struct s_1416607f0_37 *v16;
    struct s_1416607f0_35 *v37;
    uint32_t local_1f8;
    uint8_t local_1f0[16];
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint8_t local_1d0[16];
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint8_t local_180[256];
    uint64_t local_80;
    uint32_t local_60;
    uint8_t local_58[24];

    sub_141614700(&local_198, a1, a4);
    v1 = (void *)local_190;
    local_60 = *(uint32_u *)*(uint64_u *)v1;
    *(uint64_u *)local_58 = *(uint64_u *)(*(uint64_u *)v1 + 8);
    *(uint128_u *)&local_58[8] = *(uint128_u *)(*(uint64_u *)v1 + 16);
    *(uint64_u *)v1 = *(uint64_u *)v1 - 32;
    v2 = *(uint64_u *)&local_58[8];
    v3 = local_60 & 0x1f;
    if (v3 == 0 || (v3 - 12 <= 3 && v2 == 0)) {
        v4 = v3 - 12;
        if (v4 > 3) {
            v5 = 0;
        } else {
            v5 = v2 == 0;
        }
        v6 = (struct s_141613380_2 *)local_198;
        sub_14165ad40(v6, sub_141613380(&local_1b8, (uint32_t)((int32_t)-(int32_t)(v5 != 0) + 1010), v6), &g_142025580);
        v7 = (struct s_1416607f0_34 *)local_1b0;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
    }
    if (a1->f0xb0_8 == 0) {
        v9 = a2->f0x90_64;
        if (v9 != 0) {
            local_1f8 = 7;
            *(uint64_u *)local_1f0 = 0;
            local_1e0 = v9;
            *(uint32_u *)&local_1f0[8] = a3;
            local_1d8 = 0;
            *(uint64_u *)local_1d0 = 0;
            sub_141633190(a1, &local_1f8, &local_60, &local_1d8, 0, 0, 0) /* likely */;
            if (a1->f0xb0_8 == 0) {
                v10 = local_188 > 8 ? local_80 : (uint64_t)local_180;
                if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
                    sub_14170a484(&g_142536048);
                    if (*(uint32_u *)&g_142536048 == -1) {
                        *(uint32_u *)&g_142536028 = 0;
                        *(uint64_u *)&g_142536030 = 0;
                        atexit(sub_141a4aaf0);
                        sub_14170a418(&g_142536048);
                    }
                }
                v11 = *(uint32_u *)&g_142536028;
                v12 = *(uint128_u *)&g_142536038;
                v13 = *(ptr_u *)&g_142536030;
                v14 = v11 & 0x1f;
                local_1b8 = v11;
                local_1b0 = (uint64_t)v13;
                local_1a8 = v12;
                if (v14 >= 10) {
                    if (((uint8_t)(v11 >> 9) & 1) == 0) {
                        if (v14 == 10) {
                            v15 = *(uint64_u *)&g_142536038 + 24;
                            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
                        } else if (v14 >= 11) {
                            if (v14 < 16) {
                                v16 = *(ptr_u *)&g_142536038;
                            } else {
                                if (v14 > 17) goto L_141660b1e;
                                v16 = *(ptr_u *)&g_142536040;
                            }
                            if (v16 != NULL) {
                                v16->f0x20_32 = v16->f0x20_32 + 1;
                                v16->f0x20_32 = v16->f0x20_32 & 0x8fbfffff;
                            }
                        }
                    } else {
                        *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
                    }
                }
            L_141660b1e:
                sub_141633190(a1, &local_1d8, &local_60, &local_1b8, a4, v10, 1) /* likely */;
                v17 = local_1b8;
                if ((uint8_t)(v17 & 0x1f) >= 10) {
                    if (((uint8_t)(v17 >> 9) & 1) == 0) {
                        sub_141650390(&local_1b8);
                    } else {
                        v18 = (void *)local_1b0;
                        v19 = *(uint32_u *)v18;
                        *(uint32_u *)v18 = v19 - 1;
                        if (v19 == 1) {
                            v20 = *(ptr_u *)&g_14251f348;
                            VCALL(v20, 12)(v20, v18) /* likely */;
                        }
                    }
                }
                v21 = local_1d8;
                if ((uint8_t)(v21 & 0x1f) >= 10) {
                    if (((uint8_t)(v21 >> 9) & 1) == 0) {
                        sub_141650390(&local_1d8);
                    } else {
                        v22 = *(ptr_u *)local_1d0;
                        v23 = *(uint32_u *)v22;
                        *(uint32_u *)v22 = v23 - 1;
                        if (v23 == 1) {
                            v24 = *(ptr_u *)&g_14251f348;
                            VCALL(v24, 12)(v24, v22) /* likely */;
                        }
                        local_1d8 = local_1d8 & 0xfffffde0;
                        *(uint128_u *)local_1d0 = 0;
                        local_1c0 = 0;
                    }
                }
                v25 = local_1f8;
                if ((uint8_t)(v25 & 0x1f) < 10) {
                    sub_1416191f0(&local_198);
                    return;
                }
                if (((uint8_t)(v25 >> 9) & 1) != 0) {
                    v26 = *(ptr_u *)local_1f0;
                    v27 = *(uint32_u *)v26;
                    *(uint32_u *)v26 = v27 - 1;
                    if (v27 == 1) {
                        v28 = *(ptr_u *)&g_14251f348;
                        VCALL(v28, 12)(v28, v26) /* likely */;
                    }
                    local_1f8 = local_1f8 & 0xfffffde0;
                    local_1e0 = 0;
                    *(uint128_u *)local_1f0 = 0;
                    sub_1416191f0(&local_198);
                    return;
                }
                sub_141650390(&local_1f8);
                sub_1416191f0(&local_198);
                return;
            }
            v29 = local_1d8;
            if ((uint8_t)(v29 & 0x1f) >= 10) {
                if (((uint8_t)(v29 >> 9) & 1) == 0) {
                    sub_141650390(&local_1d8);
                } else {
                    v30 = *(ptr_u *)local_1d0;
                    v31 = *(uint32_u *)v30;
                    *(uint32_u *)v30 = v31 - 1;
                    if (v31 == 1) {
                        v32 = *(ptr_u *)&g_14251f348;
                        VCALL(v32, 12)(v32, v30) /* likely */;
                    }
                    local_1d8 = local_1d8 & 0xfffffde0;
                    *(uint128_u *)local_1d0 = 0;
                    local_1c0 = 0;
                }
            }
            v33 = local_1f8;
            if ((uint8_t)(v33 & 0x1f) >= 10) {
                if (((uint8_t)(v33 >> 9) & 1) == 0) {
                    sub_141650390(&local_1f8);
                } else {
                    v34 = *(ptr_u *)local_1f0;
                    v35 = *(uint32_u *)v34;
                    *(uint32_u *)v34 = v35 - 1;
                    if (v35 == 1) {
                        v36 = *(ptr_u *)&g_14251f348;
                        VCALL(v36, 12)(v36, v34) /* likely */;
                    }
                    local_1f8 = local_1f8 & 0xfffffde0;
                    *(uint128_u *)local_1f0 = 0;
                    local_1e0 = 0;
                }
            }
        } else {
            sub_14165ad40(a1, sub_141613380(&local_1b8, 1035, a1), &g_142026858);
            v37 = (struct s_1416607f0_35 *)local_1b0;
            v38 = v37->f0x18_32;
            v37->f0x18_32 = v38 - 1;
            if (v38 == 1) {
                sub_1413c5580(v37);
            }
        }
    }
    v39 = local_60;
    if ((uint8_t)(v39 & 0x1f) < 10) {
        sub_141618f80(&local_198);
        return;
    }
    if (((uint8_t)(v39 >> 9) & 1) == 0) {
        sub_141650390(&local_60);
    } else {
        v40 = *(ptr_u *)local_58;
        v41 = *(uint32_u *)v40;
        *(uint32_u *)v40 = v41 - 1;
        if (v41 == 1) {
            v42 = *(ptr_u *)&g_14251f348;
            VCALL(v42, 12)(v42, v40) /* likely */;
        }
        local_60 = local_60 & 0xfffffde0;
        *(uint128_u *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0;
    }
    sub_141618f80(&local_198);
    return;
}
