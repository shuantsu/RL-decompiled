/* sub_140d53cb0 @ 0x140d53cb0
 * 1229 bytes, 73 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d53d49 sub_140b66ff0
 *   0x140d53de6 _wcsicmp (import)
 *   0x140d53df3 _wcsicmp (import)
 *   0x140d53e52 sub_140d36440
 *   0x140d53e8a sub_14038e7a0
 *   0x140d53ea4 (indirect)
 *   0x140d53ec3 sub_14038f780
 *   0x140d53eef sub_140d2cff0
 *   0x140d53f2b _wcsicmp (import)
 *   0x140d53f56 sub_140d2cff0
 *   0x140d53f6c sub_140d1a100
 *   0x140d53f85 sub_1402d3fe0
 *   0x140d53f91 sub_1402d3fe0
 *   0x140d53fb4 sub_14038e7a0
 *   0x140d53fc8 (indirect)
 *   0x140d53fec sub_14038f780
 *   0x140d54013 sub_140324c10
 *   0x140d54030 sub_1402d3fe0
 *   0x140d5403e sub_140324820
 *   0x140d5404d sub_140d2cf40
 *   0x140d54060 sub_140d2ce40
 *   0x140d54076 sub_1407025f0
 *   0x140d5408f sub_1402d3fe0
 *   0x140d5409d sub_1403ec2b0
 *   0x140d540ae sub_140d36520
 *   0x140d540df sub_140396550
 *   0x140d540fc sub_140396550
 *   0x140d5411f sub_140396550
 *   0x140d54138 sub_140324820
 *   0x140d54153 sub_140396550
 *   0x140d54164 __security_check_cookie
 * structure: 36 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e0b350 u"Failed to write file to Steam cloud \"%s\"."
 *   0x141e0b3b0 u"File too large %d to write to Steam cloud."
 *   0x141e0b410 u"Can only write cloud files for logged in user."
 *   0x141e0b470 u"Failed to parse UserId to valid SteamId."
 *   0x141e0b4d0 u"Steam remote storage API disabled."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd40 g_14250dd40 read 8
 * interface:
 *   signature: i32@rax sub_140d53cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d53cb0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140d53cb0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d53cb0_3) == 12, "");

struct s_140d53cb0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d53cb0_2) == 12, "");

struct s_140b66ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d53cb0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d53cb0_0) == 1162, "");

struct s_140d53cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d53cb0_32) == 136, "");

struct s_140d2cff0_1; /* likely: accessed elsewhere (types.h) */

struct s_140d53cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d53cb0_33) == 28, "");

struct s_140d53cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d53cb0_34) == 52, "");

struct s_140d2ce40_1; /* likely: accessed elsewhere (types.h) */

struct s_140d53cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d53cb0_35) == 24, "");

struct s_140d53cb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d53cb0_36) == 128, "");

struct s_140d53cb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d53cb0_37) == 136, "");

struct s_140d53cb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d53cb0_38) == 17, "");

struct s_140d53cb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d53cb0_39) == 24, "");

struct s_1403ec2b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d53cb0 sub_140d53cb0 (1229 bytes)
// likely: the result (heuristic)
int32_t sub_140d53cb0(struct s_140d53cb0_0 *a1, struct s_140b66ff0_0 *a2, struct s_140d53cb0_2 *a3, struct s_140d53cb0_3 *a4)
{
    uint32_t v1, v2, v5, v9, v17, v24;
    uint64_t v3, v4, v7, v10, v14, v18, v19, v22, v25, v27, v30, v31, v36, v44, v45;
    uint8_t v6;
    bool v8, v11, v12, v13, v15, v16;
    void *v20, *v23, *v37, *v39, *v40;
    struct s_140d53cb0_32 *v21;
    struct s_140d53cb0_33 *v26;
    int32_t v28, v33;
    struct s_140d53cb0_34 *v29;
    struct s_140d2ce40_1 *v32;
    struct s_140d53cb0_35 *v34;
    int64_t v35, v43;
    struct s_140d53cb0_37 *v38;
    struct s_140d53cb0_38 *v41;
    struct s_140d53cb0_39 *v42;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[8];
    uint8_t local_178[128];
    uint64_t local_f8;
    uint8_t local_e8[128];
    uint64_t local_68;

    local_1d8 = (uint64_t)a4;
    local_1e8 = (uint64_t)a2;
    v1 = a3->f0x8_32;
    if ((int32_t)(v1 == 0 ? 0 : v1 - 1) < 1) {
        return 0;
    }
    if ((int32_t)a4->f0x8_32 < 1) {
        return 0;
    }
    if (*(uint64_u *)&g_14250dd40 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam remote storage API disabled.") /* likely */;
        v2 = 0;
    } else {
        *(uint128_u *)local_1c8 = 0;
        *(uint128_u *)local_1b8 = 0;
        local_1a8 = 0;
        *(uint128_u *)local_198 = 0;
        *(uint64_u *)local_188 = 0;
        if ((uint32_t)sub_140b66ff0(a2, local_1c8) == 0) {
            v3 = (uint64_t)u"Failed to parse UserId to valid SteamId.";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v3) /* likely */;
            v2 = 0;
        } else {
            v4 = a1->f0x450_64;
            if (v4 != 0 || (v5 = a1->f0x480_32, (v5 == 0 ? 0 : v5 - 1) != 0) || a1->f0x448_64 != v4) {
                v6 = a1->f0x488_8;
                if (v6 == *(uint8_t *)local_188 && a1->f0x489_8 == *(uint8_t *)&local_188[1]) {
                    v7 = *(uint64_u *)local_1c8;
                    if (v6 == 2 || v6 == 3) {
                        if (a1->f0x448_64 == 0 || v7 == 0) {
                            if (v4 == 0) {
                                v8 = a1->f0x448_64 == v7;
                                v9 = v8;
                            } else {
                                v10 = *(uint64_u *)&local_1c8[8];
                                if (v10 == 0) {
                                    v11 = a1->f0x448_64 == v7;
                                    v9 = v11;
                                } else if (v4 != v10 || a1->f0x458_64 != *(uint64_u *)local_1b8) {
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
                        v14 = *(uint32_u *)&local_198[8] != 0 ? *(uint64_u *)local_198 : (uint64_t)&g_141a682c0;
                        if (a1->f0x480_32 == 0) {
                            v15 = (uint32_t)_wcsicmp(&g_141a682c0, v14, v7) /* likely */ == 0;
                            v9 = v15;
                        } else {
                            v16 = (uint32_t)_wcsicmp(a1->f0x478_64, v14, v7) /* likely */ == 0;
                            v9 = v16;
                        }
                    }
                    if (v9 != 0) {
                        sub_140d36440();
                        v17 = a4->f0x8_32;
                        if (v17 > 0x63fffff) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"File too large %d to write to Steam cloud.", v17) /* likely */;
                            v2 = 0;
                            goto L_b68;
                        }
                        v18 = *(uint64_u *)*(uint64_u *)*(uint64_u *)&g_14250dd40;
                        v19 = a4->f0x0_64;
                        if (a3->f0x8_32 == 0) {
                            v20 = (void *)&g_141a682c0;
                        } else {
                            v20 = (void *)a3->f0x0_64;
                        }
                        v21 = (struct s_140d53cb0_32 *)sub_14038e7a0(local_178, v20);
                        v22 = ((fn_t)v18)(*(uint64_u *)&g_14250dd40, v21->f0x80_64, v19, v17) /* likely */;
                        v23 = (void *)local_f8;
                        if (v23 != NULL) {
                            *(uint8_t *)v23 = 0;
                            if (local_f8 != (uint64_t)local_178) {
                                sub_14038f780();
                            }
                        }
                        v24 = a3->f0x8_32;
                        if ((uint8_t)v22 == 0) {
                            if (v24 == 0) {
                                v25 = (uint64_t)&g_141a682c0;
                            } else {
                                v25 = a3->f0x0_64;
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to write file to Steam cloud \"%s\".", v25) /* likely */;
                            v2 = 0;
                            goto L_b68;
                        }
                        if ((int32_t)(v24 == 0 ? 0 : v24 - 1) >= 1) {
                            v26 = (struct s_140d53cb0_33 *)sub_140d2cff0(a1, local_1e8);
                            if (v26 != NULL) {
                                if ((int32_t)v26->f0x18_32 >= 1) {
                                    v27 = 0;
                                    v28 = 0;
                                    do {
                                        v29 = (struct s_140d53cb0_34 *)(v26->f0x10_64 + v27);
                                        if (v29 == NULL) goto continue_b45;
                                        if (a3->f0x8_32 == 0) {
                                            v30 = (uint64_t)&g_141a682c0;
                                        } else {
                                            v30 = a3->f0x0_64;
                                        }
                                        if (*(uint32_u *)((void *)v29 + 40) == 0) {
                                            v31 = (uint64_t)&g_141a682c0;
                                        } else {
                                            v31 = *(uint64_u *)((void *)v29 + 32);
                                        }
                                        if ((uint32_t)_wcsicmp(v31, v30) /* likely */ == 0) {
                                            v32 = (struct s_140d2ce40_1 *)local_1e8;
                                            goto L_b49;
                                        }
                                    continue_b45:
                                        v33 = v28 + 1;
                                        v27 = v27 + 56;
                                        v28 = v33;
                                    } while (v28 < (int32_t)v26->f0x18_32);
                                }
                            }
                        }
                        v32 = (struct s_140d2ce40_1 *)local_1e8;
                        v34 = (struct s_140d53cb0_35 *)sub_140d2cff0(a1, v32);
                        if (v34 == NULL) {
                            v29 = NULL;
                        } else {
                            v35 = sub_140d1a100((void *)v34 + 16, 1);
                            v29 = (struct s_140d53cb0_34 *)(v34->f0x10_64 + (int64_t)(int32_t)v35 * 56);
                            sub_1402d3fe0((void *)v29 + 16, a3);
                            sub_1402d3fe0((void *)v29 + 32, a3);
                        }
                    L_b49:
                        v36 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd40 + 120);
                        if (a3->f0x8_32 == 0) {
                            v37 = (void *)&g_141a682c0;
                        } else {
                            v37 = (void *)a3->f0x0_64;
                        }
                        v38 = (struct s_140d53cb0_37 *)sub_14038e7a0(local_e8, v37);
                        v29->f0x30_32 = (uint32_t)((fn_t)v36)(*(uint64_u *)&g_14250dd40, v38->f0x80_64) /* likely */;
                        v39 = (void *)local_68;
                        if (v39 != NULL) {
                            *(uint8_t *)v39 = 0;
                            if (local_68 != (uint64_t)local_e8) {
                                sub_14038f780();
                            }
                        }
                        local_1e8 = 0;
                        local_1e0 = 2;
                        local_1dc = 2;
                        v40 = (void *)sub_140324c10(0, 4, 8) /* likely */;
                        local_1e8 = (uint64_t)v40;
                        *(uint32_u *)v40 = 48;
                        sub_1402d3fe0(v29, &local_1e8);
                        if (v40 != NULL) {
                            sub_140324820(v40) /* likely */;
                        }
                        v41 = (struct s_140d53cb0_38 *)sub_140d2cf40(a1, v32, a3);
                        if (v41 == NULL) {
                            v42 = (struct s_140d53cb0_39 *)sub_140d2ce40(a1, v32);
                            if (v42 != NULL) {
                                v43 = sub_1407025f0((void *)v42 + 16, 1);
                                v41 = (struct s_140d53cb0_38 *)(v42->f0x10_64 + (int64_t)(int32_t)v43 * 40);
                                sub_1402d3fe0(v41, a3);
                            }
                        }
                        sub_1403ec2b0((void *)v41 + 24, local_1d8);
                        v41->f0x10_8 = 2;
                        sub_140d36520(a3);
                        v2 = 1;
                        goto L_b68;
                    }
                }
            }
            v44 = (uint64_t)u"Can only write cloud files for logged in user.";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v44) /* likely */;
            v2 = 0;
        }
    L_b68:
        *(uint64_u *)&local_198[8] = 0;
        v45 = *(uint64_u *)local_198;
        if (v45 != 0) {
            sub_140324820(v45) /* likely */;
        }
    }
    return v2;
}
