/* sub_140d21f80 @ 0x140d21f80
 * 1229 bytes, 89 blocks, 333 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d22013 sub_140b66ff0
 *   0x140d220a0 _wcsicmp (import)
 *   0x140d220ad _wcsicmp (import)
 *   0x140d22135 sub_14038e7a0
 *   0x140d22149 (indirect)
 *   0x140d2216b sub_14038f780
 *   0x140d22191 sub_140d1eb70
 *   0x140d221bd sub_14038e7a0
 *   0x140d221d1 (indirect)
 *   0x140d221f6 sub_14038f780
 *   0x140d22210 sub_140d2cff0
 *   0x140d2224a _wcsicmp (import)
 *   0x140d22276 sub_140d3ee20
 *   0x140d222ba sub_140396550
 *   0x140d222d1 sub_140324820
 *   0x140d222ec sub_140396550
 *   0x140d2233c sub_140324c10
 *   0x140d22366 memcpy (import)
 *   0x140d2239d sub_140324c10
 *   0x140d223c4 memcpy (import)
 *   0x140d223d5 sub_140467610
 *   0x140d223e5 sub_140c46840
 *   0x140d223fe sub_140324820
 *   0x140d2241b sub_140324820
 *   0x140d2242d __security_check_cookie
 * structure: 45 ifs, 0 switches, 1 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0b520 u"Can only delete cloud files for logged in user."
 *   0x141e0b580 u"Failed to parse UserId to valid SteamId."
 *   0x141e0b5e0 u"Steam remote storage API disabled."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd40 g_14250dd40 read 8
 * interface:
 *   signature: i32@rax sub_140d21f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d21f80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d21f80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21f80_2) == 12, "");

struct s_140d21f80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21f80_1) == 12, "");

struct s_140d21f80_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d21f80_0) == 1162, "");

struct s_140d21f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21f80_32) == 48, "");

struct s_140d21f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21f80_33) == 136, "");

struct s_140d21f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21f80_34) == 56, "");

struct s_140d21f80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21f80_35) == 136, "");

struct s_140d21f80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21f80_36) == 28, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d21f80 sub_140d21f80 (1229 bytes)
// likely: the result (heuristic)
int32_t sub_140d21f80(struct s_140d21f80_0 *a1, struct s_140d21f80_1 *a2, struct s_140d21f80_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v5, v9, v21, v26, v29, v41, v48;
    uint64_t v3, v4, v7, v10, v14, v17, v22, v28, v30, v31, v32, v34, v35, v37, v40, v42, v44, v47, v49,
        v50, v51;
    uint8_t v6;
    bool v8, v11, v12, v13, v15, v16, v38, v45;
    void *v18, *v20, *v23, *v25;
    struct s_140d21f80_33 *v19;
    struct s_140d21f80_35 *v24;
    struct s_140d21f80_36 *v27;
    int32_t v33, v36, v39, v43, v46;
    uint32_t local_1f8;
    uint8_t local_1f0[16];
    uint8_t local_1e0[16];
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[8];
    uint8_t local_168[128];
    uint64_t local_e8;
    uint8_t local_d8[128];
    uint64_t local_58;

    local_1c8 = (uint64_t)a2;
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
                            local_1f8 = 1;
                            if (a4 != 0) {
                                v17 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd40 + 40);
                                if (a3->f0x8_32 == 0) {
                                    v18 = (void *)&g_141a682c0;
                                } else {
                                    v18 = (void *)a3->f0x0_64;
                                }
                                v19 = (struct s_140d21f80_33 *)sub_14038e7a0(local_168, v18);
                                local_1f8 = (uint8_t)((fn_t)v17)(*(uint64_u *)&g_14250dd40, v19->f0x80_64) /* likely */;
                                v20 = (void *)local_e8;
                                if (v20 != NULL) {
                                    *(uint8_t *)v20 = 0;
                                    if (local_e8 != (uint64_t)local_168) {
                                        sub_14038f780();
                                    }
                                }
                            }
                            if (a5 == 0) {
                                v21 = 1;
                            } else if ((uint32_t)sub_140d1eb70(a1, a2, a3) == 0) {
                                v21 = 0;
                            } else {
                                v22 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd40 + 48);
                                if (a3->f0x8_32 == 0) {
                                    v23 = (void *)&g_141a682c0;
                                } else {
                                    v23 = (void *)a3->f0x0_64;
                                }
                                v24 = (struct s_140d21f80_35 *)sub_14038e7a0(local_d8, v23);
                                v21 = (uint8_t)((fn_t)v22)(*(uint64_u *)&g_14250dd40, v24->f0x80_64) /* likely */;
                                v25 = (void *)local_58;
                                if (v25 != NULL) {
                                    *(uint8_t *)v25 = 0;
                                    if (local_58 != (uint64_t)local_d8) {
                                        sub_14038f780();
                                    }
                                }
                                v26 = a3->f0x8_32;
                                if ((int32_t)(v26 == 0 ? 0 : v26 - 1) >= 1) {
                                    v27 = (struct s_140d21f80_36 *)sub_140d2cff0(a1, a2);
                                    if (v27 == NULL) {
                                        a2 = (struct s_140d21f80_1 *)local_1c8;
                                    } else if ((int32_t)v27->f0x18_32 < 1) {
                                        a2 = (struct s_140d21f80_1 *)local_1c8;
                                    } else {
                                        v28 = 0;
                                        v29 = 0;
                                        do {
                                            v30 = v27->f0x10_64 + v28;
                                            if (v30 == 0) goto continue_b51;
                                            if (a3->f0x8_32 == 0) {
                                                v31 = (uint64_t)&g_141a682c0;
                                            } else {
                                                v31 = a3->f0x0_64;
                                            }
                                            if (*(uint32_u *)(v30 + 40) == 0) {
                                                v32 = (uint64_t)&g_141a682c0;
                                            } else {
                                                v32 = *(uint64_u *)(v30 + 32);
                                            }
                                            if ((uint32_t)_wcsicmp(v32, v31) /* likely */ != 0) goto continue_b51;
                                            if (v29 == -1) {
                                                a2 = (struct s_140d21f80_1 *)local_1c8;
                                                goto L_b56;
                                            }
                                            sub_140d3ee20((void *)v27 + 16, v29, 1, 1);
                                            a2 = (struct s_140d21f80_1 *)local_1c8;
                                            goto L_b56;
                                        continue_b51:
                                            v33 = v29 + 1;
                                            v28 = v28 + 56;
                                            v29 = v33;
                                        } while ((int32_t)v29 < (int32_t)v27->f0x18_32);
                                        a2 = (struct s_140d21f80_1 *)local_1c8;
                                    }
                                }
                            }
                        L_b56:
                            if (local_1f8 == 0 || v21 == 0) {
                                v1 = 0;
                                goto L_b63;
                            }
                            v1 = 1;
                            goto L_b63;
                        }
                    }
                }
                v34 = (uint64_t)u"Can only delete cloud files for logged in user.";
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, v34) /* likely */;
                v1 = 0;
            }
        L_b63:
            *(uint64_u *)&local_188[8] = 0;
            v35 = *(uint64_u *)local_188;
            if (v35 != 0) {
                sub_140324820(v35) /* likely */;
            }
        }
    }
    *(uint128_u *)local_1f0 = 0;
    *(uint128_u *)local_1e0 = 0;
    *(uint64_u *)local_1d0 = 0;
    *(uint32_u *)local_1f0 = v1;
    if ((void *)&local_1f0[8] != a2) {
        v36 = a2->f0x8_32;
        *(uint32_u *)&local_1e0[4] = v36;
        *(uint32_u *)local_1e0 = v36;
        v37 = *(uint64_u *)&local_1f0[8];
        if (v37 == 0) {
            if (v36 < 1) {
                v38 = v36 == 0;
                v39 = v36;
                v40 = 0;
                goto L_b71;
            }
        }
        v40 = sub_140324c10(v37, (uint32_t)(v36 << 1), 8) /* likely */;
        *(uint64_u *)&local_1f0[8] = v40;
        v41 = *(uint32_u *)local_1e0;
        v38 = v41 == 0;
        v39 = v41;
    L_b71:
        if (!v38) {
            if (a2->f0x8_32 == 0) {
                v42 = (uint64_t)&g_141a682c0;
            } else {
                v42 = a2->f0x0_64;
            }
            memcpy(v40, v42, (int64_t)v39 << 1) /* likely */;
        }
    }
    if ((void *)&local_1e0[8] != a3) {
        v43 = a3->f0x8_32;
        *(uint32_u *)&local_1d0[4] = v43;
        *(uint32_u *)local_1d0 = v43;
        v44 = *(uint64_u *)&local_1e0[8];
        if (v44 == 0) {
            if (v43 < 1) {
                v45 = v43 == 0;
                v46 = v43;
                v47 = 0;
                goto L_b80;
            }
        }
        v47 = sub_140324c10(v44, (uint32_t)(v43 << 1), 8) /* likely */;
        *(uint64_u *)&local_1e0[8] = v47;
        v48 = *(uint32_u *)local_1d0;
        v45 = v48 == 0;
        v46 = v48;
    L_b80:
        if (!v45) {
            if (a3->f0x8_32 == 0) {
                v49 = (uint64_t)&g_141a682c0;
            } else {
                v49 = a3->f0x0_64;
            }
            memcpy(v47, v49, (int64_t)v46 << 1) /* likely */;
        }
    }
    sub_140c46840(a1, sub_140467610(&local_1c8, (void *)a1 + 1552), local_1f0) /* likely */;
    *(uint64_u *)local_1d0 = 0;
    v50 = *(uint64_u *)&local_1e0[8];
    if (v50 != 0) {
        sub_140324820(v50) /* likely */;
        *(uint64_u *)&local_1e0[8] = 0;
    }
    *(uint64_u *)local_1e0 = 0;
    v51 = *(uint64_u *)&local_1f0[8];
    if (v51 != 0) {
        sub_140324820(v51) /* likely */;
    }
    return v1;
}
