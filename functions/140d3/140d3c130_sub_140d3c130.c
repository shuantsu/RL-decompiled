/* sub_140d3c130 @ 0x140d3c130
 * 1286 bytes, 81 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3c1bc sub_140b66ff0
 *   0x140d3c244 _wcsicmp (import)
 *   0x140d3c251 _wcsicmp (import)
 *   0x140d3c2cb sub_14038e7a0
 *   0x140d3c2df (indirect)
 *   0x140d3c2fd sub_14038f780
 *   0x140d3c321 sub_140d2cf40
 *   0x140d3c334 sub_140d2ce40
 *   0x140d3c34a sub_1407025f0
 *   0x140d3c363 sub_1402d3fe0
 *   0x140d3c36f sub_1402d7c50
 *   0x140d3c37b sub_1402d5360
 *   0x140d3c3ae sub_14038e7a0
 *   0x140d3c3ca (indirect)
 *   0x140d3c3f1 sub_14038f780
 *   0x140d3c434 sub_140324c10
 *   0x140d3c46e sub_140396550
 *   0x140d3c498 sub_140396550
 *   0x140d3c4af sub_140324820
 *   0x140d3c4ca sub_140396550
 *   0x140d3c523 sub_140324c10
 *   0x140d3c54f memcpy (import)
 *   0x140d3c586 sub_140324c10
 *   0x140d3c5ad memcpy (import)
 *   0x140d3c5be sub_140467610
 *   0x140d3c5ce sub_140c46840
 *   0x140d3c5e7 sub_140324820
 *   0x140d3c604 sub_140324820
 *   0x140d3c616 __security_check_cookie
 * structure: 39 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0b070 u"Requested file %s has invalid size %d."
 *   0x141e0b0d0 u"Can only read cloud files for logged in user."
 *   0x141e0b140 u"Failed to parse UserId to valid SteamId."
 *   0x141e0b1b0 u"Steam remote storage API disabled."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd40 g_14250dd40 read 8
 * interface:
 *   signature: i32@rax sub_140d3c130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d3c130_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d3c130_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3c130_2) == 12, "");

struct s_140d3c130_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3c130_1) == 12, "");

struct s_140d3c130_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d3c130_0) == 1162, "");

struct s_140d3c130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3c130_32) == 128, "");

struct s_140d3c130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3c130_33) == 136, "");

struct s_140d3c130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3c130_34) == 40, "");

struct s_140d3c130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3c130_35) == 24, "");

struct s_140d3c130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3c130_36) == 16, "");

struct s_140d3c130_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3c130_37) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d3c130 sub_140d3c130 (1286 bytes)
// likely: the result (heuristic)
int32_t sub_140d3c130(struct s_140d3c130_0 *a1, struct s_140d3c130_1 *a2, struct s_140d3c130_2 *a3)
{
    uint32_t v1, v2, v5, v9, v39, v46;
    uint64_t v3, v4, v7, v10, v14, v17, v20, v22, v29, v31, v32, v33, v35, v38, v40, v42, v45, v47, v48,
        v49;
    uint8_t v6;
    bool v8, v11, v12, v13, v15, v16, v36, v43;
    void *v18, *v21, *v27, *v30;
    struct s_140d3c130_33 *v19;
    struct s_140d3c130_34 *v23;
    struct s_140d3c130_35 *v24;
    int64_t v25, v26;
    struct s_140d3c130_37 *v28;
    int32_t v34, v37, v41, v44;
    uint32_t local_208;
    uint8_t local_200[16];
    uint8_t local_1f0[16];
    uint8_t local_1e0[8];
    uint8_t local_1d8[8];
    uint64_t local_1d0;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[8];
    uint8_t local_168[128];
    uint64_t local_e8;
    uint8_t local_d8[128];
    uint64_t local_58;

    local_208 = 0;
    if (*(uint64_u *)&g_14250dd40 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam remote storage API disabled.") /* likely */;
        v1 = 0;
    } else {
        v2 = a3->f0x8_32;
        if ((int32_t)(v2 == 0 ? 0 : v2 - 1) < 1) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam remote storage API disabled.") /* likely */;
            v1 = 0;
        } else {
            *(uint128_u *)local_1b8 = 0;
            *(uint128_u *)local_1a8 = 0;
            local_198 = 0;
            *(uint128_u *)local_188 = 0;
            *(uint64_u *)local_178 = 0;
            if ((uint32_t)sub_140b66ff0(a2, local_1b8) == 0) {
                v3 = (uint64_t)u"Failed to parse UserId to valid SteamId.";
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, v3) /* likely */;
                v1 = 0;
            } else {
                v4 = a1->f0x450_64;
                if (v4 != 0 || (v5 = a1->f0x480_32, (v5 == 0 ? 0 : v5 - 1) != 0) || a1->f0x448_64 != v4) {
                    v6 = a1->f0x488_8;
                    if (v6 == *(uint8_t *)local_178 && a1->f0x489_8 == *(uint8_t *)&local_178[1]) {
                        v7 = *(uint64_u *)local_1b8;
                        if (v6 == 2 || v6 == 3) {
                            if (a1->f0x448_64 == 0 || v7 == 0) {
                                if (v4 == 0) {
                                    v8 = a1->f0x448_64 == v7;
                                    v9 = v8;
                                } else {
                                    v10 = *(uint64_u *)&local_1b8[8];
                                    if (v10 == 0) {
                                        v11 = a1->f0x448_64 == v7;
                                        v9 = v11;
                                    } else if (v4 != v10 || a1->f0x458_64 != *(uint64_u *)local_1a8) {
                                        v9 = 0;
                                    } else {
                                        v9 = 1;
                                    }
                                }
                            } else {
                                v12 = a1->f0x448_64 == v7;
                                v9 = v12;
                            }
                        } else if (v6 != 11) {
                            v13 = a1->f0x448_64 == v7;
                            v9 = v13;
                        } else {
                            v14 = *(uint32_u *)&local_188[8] != 0 ? *(uint64_u *)local_188 : (uint64_t)&g_141a682c0;
                            if (a1->f0x480_32 == 0) {
                                v15 = (uint32_t)_wcsicmp(&g_141a682c0, v14, v7) /* likely */ == 0;
                                v9 = v15;
                            } else {
                                v16 = (uint32_t)_wcsicmp(a1->f0x478_64, v14, v7) /* likely */ == 0;
                                v9 = v16;
                            }
                        }
                        if (v9 != 0) {
                            v17 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd40 + 120);
                            if (a3->f0x8_32 == 0) {
                                v18 = (void *)&g_141a682c0;
                            } else {
                                v18 = (void *)a3->f0x0_64;
                            }
                            v19 = (struct s_140d3c130_33 *)sub_14038e7a0(local_168, v18);
                            v20 = ((fn_t)v17)(*(uint64_u *)&g_14250dd40, v19->f0x80_64) /* likely */;
                            v21 = (void *)local_e8;
                            if (v21 != NULL) {
                                *(uint8_t *)v21 = 0;
                                if (local_e8 != (uint64_t)local_168) {
                                    sub_14038f780();
                                }
                            }
                            if ((int32_t)v20 < 0 || (uint32_t)v20 > 0x6400000) {
                                if (a3->f0x8_32 == 0) {
                                    v22 = (uint64_t)&g_141a682c0;
                                } else {
                                    v22 = a3->f0x0_64;
                                }
                                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Requested file %s has invalid size %d.", v22, (uint32_t)v20) /* likely */;
                                v1 = local_208;
                                goto L_b55;
                            }
                            v23 = (struct s_140d3c130_34 *)sub_140d2cf40(a1, a2, a3);
                            if (v23 == NULL) {
                                v24 = (struct s_140d3c130_35 *)sub_140d2ce40(a1, a2);
                                if (v24 != NULL) {
                                    v25 = sub_1407025f0((void *)v24 + 16, 1);
                                    v23 = (struct s_140d3c130_34 *)(v24->f0x10_64 + (int64_t)(int32_t)v25 * 40);
                                    sub_1402d3fe0(v23, a3);
                                }
                            }
                            v26 = (uint32_t)v20;
                            sub_1402d7c50((void *)v23 + 24, v26);
                            sub_1402d5360((void *)v23 + 24, (uint32_t)v20);
                            local_1d0 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd40 + 8);
                            *(uint64_u *)local_1d8 = v23->f0x18_64;
                            if (a3->f0x8_32 == 0) {
                                v27 = (void *)&g_141a682c0;
                            } else {
                                v27 = (void *)a3->f0x0_64;
                            }
                            v28 = (struct s_140d3c130_37 *)sub_14038e7a0(local_d8, v27);
                            v29 = ((fn_t)local_1d0)(*(uint64_u *)&g_14250dd40, v28->f0x80_64, *(uint64_u *)local_1d8, v26) /* likely */;
                            *(uint32_u *)local_1d8 = v29;
                            v30 = (void *)local_58;
                            if (v30 != NULL) {
                                *(uint8_t *)v30 = 0;
                                if (local_58 != (uint64_t)local_d8) {
                                    sub_14038f780();
                                    v29 = *(uint32_u *)local_1d8;
                                }
                            }
                            if ((uint32_t)v29 == (uint32_t)v20) {
                                v23->f0x10_8 = 2;
                                v1 = 1;
                                goto L_b55;
                            }
                            v23->f0x20_32 = 0;
                            if (v23->f0x24_32 != 0) {
                                v23->f0x24_32 = 0;
                                v31 = v23->f0x18_64;
                                if (v31 != 0) {
                                    v23->f0x18_64 = sub_140324c10(v31, 0, 8) /* likely */;
                                }
                            }
                            v23->f0x10_8 = 3;
                            v1 = 0;
                            goto L_b55;
                        }
                    }
                }
                v32 = (uint64_t)u"Can only read cloud files for logged in user.";
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, v32) /* likely */;
                v1 = 0;
            }
        L_b55:
            *(uint64_u *)&local_188[8] = 0;
            v33 = *(uint64_u *)local_188;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
            }
        }
    }
    *(uint128_u *)local_200 = 0;
    *(uint128_u *)local_1f0 = 0;
    *(uint64_u *)local_1e0 = 0;
    *(uint32_u *)local_200 = v1 != 0;
    if ((void *)&local_200[8] != a2) {
        v34 = a2->f0x8_32;
        *(uint32_u *)&local_1f0[4] = v34;
        *(uint32_u *)local_1f0 = v34;
        v35 = *(uint64_u *)&local_200[8];
        if (v35 == 0) {
            if (v34 < 1) {
                v36 = v34 == 0;
                v37 = v34;
                v38 = 0;
                goto L_b63;
            }
        }
        v38 = sub_140324c10(v35, (uint32_t)(v34 << 1), 8) /* likely */;
        *(uint64_u *)&local_200[8] = v38;
        v39 = *(uint32_u *)local_1f0;
        v36 = v39 == 0;
        v37 = v39;
    L_b63:
        if (!v36) {
            if (a2->f0x8_32 == 0) {
                v40 = (uint64_t)&g_141a682c0;
            } else {
                v40 = a2->f0x0_64;
            }
            memcpy(v38, v40, (int64_t)v37 << 1) /* likely */;
        }
    }
    if ((void *)&local_1f0[8] != a3) {
        v41 = a3->f0x8_32;
        *(uint32_u *)&local_1e0[4] = v41;
        *(uint32_u *)local_1e0 = v41;
        v42 = *(uint64_u *)&local_1f0[8];
        if (v42 == 0) {
            if (v41 < 1) {
                v43 = v41 == 0;
                v44 = v41;
                v45 = 0;
                goto L_b72;
            }
        }
        v45 = sub_140324c10(v42, (uint32_t)(v41 << 1), 8) /* likely */;
        *(uint64_u *)&local_1f0[8] = v45;
        v46 = *(uint32_u *)local_1e0;
        v43 = v46 == 0;
        v44 = v46;
    L_b72:
        if (!v43) {
            if (a3->f0x8_32 == 0) {
                v47 = (uint64_t)&g_141a682c0;
            } else {
                v47 = a3->f0x0_64;
            }
            memcpy(v45, v47, (int64_t)v44 << 1) /* likely */;
        }
    }
    sub_140c46840(a1, sub_140467610(&local_1d0, (void *)a1 + 1520), local_200) /* likely */;
    *(uint64_u *)local_1e0 = 0;
    v48 = *(uint64_u *)&local_1f0[8];
    if (v48 != 0) {
        sub_140324820(v48) /* likely */;
        *(uint64_u *)&local_1f0[8] = 0;
    }
    *(uint64_u *)local_1f0 = 0;
    v49 = *(uint64_u *)&local_200[8];
    if (v49 != 0) {
        sub_140324820(v49) /* likely */;
    }
    return v1;
}
