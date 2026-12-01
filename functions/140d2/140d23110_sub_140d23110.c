/* sub_140d23110 @ 0x140d23110
 * 1086 bytes, 55 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2318d sub_140b66ff0
 *   0x140d23216 _wcsicmp (import)
 *   0x140d23223 _wcsicmp (import)
 *   0x140d2327f sub_140d36440
 *   0x140d2328a sub_140d2cff0
 *   0x140d23298 sub_140d22bb0
 *   0x140d232a7 (indirect)
 *   0x140d232b5 sub_140d1a100
 *   0x140d232e5 (indirect)
 *   0x140d23302 sub_14038eaa0
 *   0x140d23321 sub_1402e3790
 *   0x140d23346 sub_14038f780
 *   0x140d23355 sub_14038eaa0
 *   0x140d2336d sub_1402e3790
 *   0x140d23395 sub_14038f780
 *   0x140d233bc sub_140324c10
 *   0x140d233dd sub_1402d3fe0
 *   0x140d233f0 sub_140324820
 *   0x140d23441 sub_140396550
 *   0x140d23458 sub_140324820
 *   0x140d23473 sub_140396550
 *   0x140d234bd sub_140324c10
 *   0x140d234e4 memcpy (import)
 *   0x140d234f5 sub_140467610
 *   0x140d23505 sub_140c46840
 *   0x140d2351e sub_140324820
 *   0x140d2352e __security_check_cookie
 * structure: 26 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e0a800 u"Can only enumerate cloud files for logged in user."
 *   0x141e0a870 u"Failed to parse UserId to valid SteamId."
 *   0x141e0a8d0 u"Steam remote storage API disabled."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd40 g_14250dd40 read 8
 * interface:
 *   signature: void sub_140d23110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d23110_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d23110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d23110_1) == 12, "");

struct s_140d23110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64;
    uint64_t f0x450_64;
    uint64_t f0x458_64;
    uint8_t _pad_0x460[24];
    uint64_t f0x478_64;
    uint32_t f0x480_32;
    uint8_t _pad_0x484[4];
    uint8_t f0x488_8;
    uint8_t f0x489_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d23110_0) == 1162, "");

struct s_140d23110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d23110_32) == 24, "");

struct s_140d23110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d23110_33) == 264, "");

struct s_140d23110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d23110_34) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d23110 sub_140d23110 (1086 bytes)
// likely: that there is no result (heuristic)
void sub_140d23110(struct s_140d23110_0 *a1, struct s_140d23110_1 *a2)
{
    uint32_t v1, v4, v8, v19, v37;
    uint64_t v2, v3, v6, v9, v13, v18, v20, v21, v25, v30, v31, v33, v36, v38, v39;
    uint8_t v5;
    bool v7, v10, v11, v12, v14, v15, v34;
    void *v16, *v17, *v22, *v23, *v26, *v28, *v29;
    struct s_140d23110_33 *v24;
    struct s_140d23110_34 *v27;
    int32_t v32, v35;
    uint32_t local_2f8;
    uint64_t local_2f0;
    uint8_t local_2e8[8];
    uint8_t local_2e0[16];
    uint8_t local_2d0[8];
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint8_t local_288[16];
    uint8_t local_278[8];
    uint8_t local_268[256];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_2c8 = (uint64_t)a2;
    local_2c0 = (uint64_t)a1;
    if (*(uint64_u *)&g_14250dd40 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam remote storage API disabled.") /* likely */;
        v1 = 0;
    } else {
        *(uint128_u *)local_2b8 = 0;
        *(uint128_u *)local_2a8 = 0;
        local_298 = 0;
        *(uint128_u *)local_288 = 0;
        *(uint64_u *)local_278 = 0;
        if ((uint32_t)sub_140b66ff0(a2, local_2b8) == 0) {
            v2 = (uint64_t)u"Failed to parse UserId to valid SteamId.";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2) /* likely */;
            v1 = 0;
        } else {
            v3 = a1->f0x450_64;
            if (v3 != 0 || (v4 = a1->f0x480_32, (v4 == 0 ? 0 : v4 - 1) != 0) || a1->f0x448_64 != v3) {
                v5 = a1->f0x488_8;
                if (v5 == *(uint8_t *)local_278 && a1->f0x489_8 == *(uint8_t *)&local_278[1]) {
                    v6 = *(uint64_u *)local_2b8;
                    if (v5 == 2 || v5 == 3) {
                        if (a1->f0x448_64 == 0 || v6 == 0) {
                            if (v3 == 0) {
                                v7 = a1->f0x448_64 == v6;
                                v8 = v7;
                            } else {
                                v9 = *(uint64_u *)&local_2b8[8];
                                if (v9 == 0) {
                                    v10 = a1->f0x448_64 == v6;
                                    v8 = v10;
                                } else if (v3 != v9 || a1->f0x458_64 != *(uint64_u *)local_2a8) {
                                    v8 = 0;
                                } else {
                                    v8 = 1;
                                }
                            }
                        } else {
                            v11 = a1->f0x448_64 == v6;
                            v8 = v11;
                        }
                    } else if (v5 != 11) {
                        v12 = a1->f0x448_64 == v6;
                        v8 = v12;
                    } else {
                        v13 = *(uint32_u *)&local_288[8] != 0 ? *(uint64_u *)local_288 : (uint64_t)&g_141a682c0;
                        if (a1->f0x480_32 == 0) {
                            v14 = (uint32_t)_wcsicmp(&g_141a682c0, v13, v6) /* likely */ == 0;
                            v8 = v14;
                        } else {
                            v15 = (uint32_t)_wcsicmp(a1->f0x478_64, v13, v6) /* likely */ == 0;
                            v8 = v15;
                        }
                    }
                    if (v8 != 0) {
                        sub_140d36440();
                        v16 = (void *)(sub_140d2cff0(a1, a2) + 16);
                        sub_140d22bb0(v16, 0);
                        v17 = *(ptr_u *)&g_14250dd40;
                        v18 = VCALL(v17, 18)(v17) /* likely */;
                        sub_140d1a100(v16, (uint32_t)v18);
                        if ((int32_t)v18 >= 1) {
                            v19 = 0;
                            v20 = 0;
                            v21 = (int32_t)v18;
                            do {
                                local_2f8 = 0;
                                v22 = *(ptr_u *)&g_14250dd40;
                                v23 = (void *)VCALL(v22, 19)(v22, v19, &local_2f8) /* likely */;
                                *(uint32_u *)(*(uint64_u *)v16 + v20 + 48) = local_2f8;
                                v24 = (struct s_140d23110_33 *)sub_14038eaa0(local_268, v23);
                                v25 = (int64_t)(int32_t)v19 * 56;
                                sub_1402e3790(*(uint64_u *)v16 + 32 + v25, v24->f0x100_64);
                                v26 = (void *)local_168;
                                if (v26 != NULL) {
                                    *(uint16_u *)v26 = 0;
                                    if (local_168 != (uint64_t)local_268) {
                                        sub_14038f780();
                                    }
                                }
                                v27 = (struct s_140d23110_34 *)sub_14038eaa0(local_158, v23);
                                sub_1402e3790(*(uint64_u *)v16 + 16 + v25, v27->f0x100_64);
                                v28 = (void *)local_58;
                                if (v28 != NULL) {
                                    *(uint16_u *)v28 = 0;
                                    if (local_58 != (uint64_t)local_158) {
                                        sub_14038f780();
                                    }
                                }
                                local_2f0 = 0;
                                *(uint32_u *)local_2e8 = 2;
                                *(uint32_u *)&local_2e8[4] = 2;
                                v29 = (void *)sub_140324c10(0, 4, 8) /* likely */;
                                local_2f0 = (uint64_t)v29;
                                *(uint32_u *)v29 = 48;
                                sub_1402d3fe0(*(uint64_u *)v16 + v25, &local_2f0);
                                *(uint64_u *)local_2e8 = 0;
                                if (v29 != NULL) {
                                    sub_140324820(v29) /* likely */;
                                    local_2f0 = 0;
                                }
                                v19 = v19 + 1;
                                v20 = v20 + 56;
                                v21 = v21 - 1;
                            } while (v21 != 0);
                            a1 = (struct s_140d23110_0 *)local_2c0;
                        }
                        v1 = 1;
                        a2 = (struct s_140d23110_1 *)local_2c8;
                        goto L_b40;
                    }
                }
            }
            v30 = (uint64_t)u"Can only enumerate cloud files for logged in user.";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v30) /* likely */;
            v1 = 0;
        }
    L_b40:
        *(uint64_u *)&local_288[8] = 0;
        v31 = *(uint64_u *)local_288;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
        }
    }
    *(uint128_u *)local_2e0 = 0;
    *(uint64_u *)local_2d0 = 0;
    *(uint32_u *)local_2e0 = v1;
    if ((void *)&local_2e0[8] != a2) {
        v32 = a2->f0x8_32;
        *(uint32_u *)&local_2d0[4] = v32;
        *(uint32_u *)local_2d0 = v32;
        v33 = *(uint64_u *)&local_2e0[8];
        if (v33 == 0) {
            if (v32 < 1) {
                v34 = v32 == 0;
                v35 = v32;
                v36 = 0;
                goto L_b48;
            }
        }
        v36 = sub_140324c10(v33, (uint32_t)(v32 << 1), 8) /* likely */;
        *(uint64_u *)&local_2e0[8] = v36;
        v37 = *(uint32_u *)local_2d0;
        v34 = v37 == 0;
        v35 = v37;
    L_b48:
        if (!v34) {
            if (a2->f0x8_32 == 0) {
                v38 = (uint64_t)&g_141a682c0;
            } else {
                v38 = a2->f0x0_64;
            }
            memcpy(v36, v38, (int64_t)v35 << 1) /* likely */;
        }
    }
    sub_140c46840(a1, sub_140467610(&local_2f0, (void *)a1 + 1504), local_2e0) /* likely */;
    *(uint64_u *)local_2d0 = 0;
    v39 = *(uint64_u *)&local_2e0[8];
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
    }
    return;
}
