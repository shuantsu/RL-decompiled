/* sub_140b5f120 @ 0x140b5f120
 * 994 bytes, 70 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dcdc0
 * calls:
 *   0x140b5f19b sub_1403974b0
 *   0x140b5f1cf sub_1403963c0
 *   0x140b5f203 sub_140324820
 *   0x140b5f225 sub_140b5bb70
 *   0x140b5f234 sub_140307670
 *   0x140b5f261 sub_1403963c0
 *   0x140b5f293 sub_140324820
 *   0x140b5f2df sub_1402d2af0
 *   0x140b5f2fe memcpy (import)
 *   0x140b5f31d sub_14038f780
 *   0x140b5f336 _wcstoui64 (import)
 *   0x140b5f379 wcslen (import)
 *   0x140b5f3a8 sub_140324c10
 *   0x140b5f3c9 memcpy (import)
 *   0x140b5f407 _wcstoui64 (import)
 *   0x140b5f41a _wcstoui64 (import)
 *   0x140b5f436 sub_1402d2af0
 *   0x140b5f455 memcpy (import)
 *   0x140b5f473 sub_14038f780
 *   0x140b5f485 _wtoi (import)
 *   0x140b5f4b4 sub_140324820
 *   0x140b5f4d6 sub_140324820
 *   0x140b5f4e6 __security_check_cookie
 * structure: 34 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d56810 u"FUniqueNetId::FromString - could not parse '%s'"
 *   0x141d56870 u"FUniqueNetId::FromString - could not parse platform from '%s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141d56804 g_141d56804 arg
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140b5f120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5f120_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f120_1) == 12, "");

struct s_140b5f120_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[40];
            uint64_t f0x30_64; /* pointer */
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f120_0) == 72, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140307670_1; /* likely: accessed elsewhere (types.h) */

struct s_140b5f120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f120_32) == 60, "");

struct s_140b5f120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f120_33) == 144, "");

struct s_140b5f120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f120_34) == 144, "");

// 0x140b5f120 sub_140b5f120 (994 bytes)
// likely: the result (heuristic)
struct s_140b5f120_0 *sub_140b5f120(struct s_140b5f120_0 *a1, struct s_140b5f120_1 *a2)
{
    struct s_140307670_1 *v1;
    uint64_t v2, v7, v13, v15, v16, v20, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v34, v35, v36,
        v37, v38;
    struct s_140b5f120_32 *v3;
    uint32_t v4, v9, v18;
    bool v5;
    void *v6, *v10, *v11, *v19;
    struct s_140b5f120_34 *v8;
    int32_t v12, v14, v21, v27, v33;
    struct s_140b5f120_33 *v17;
    uint64_t local_178;
    uint8_t local_170[8];
    uint32_t local_168;
    uint64_t local_160;
    uint8_t local_158[4];
    uint8_t local_154[132];
    uint64_t local_d0;
    uint8_t local_c8[4];
    uint8_t local_c4[132];
    uint64_t local_40;

    local_160 = (uint64_t)a1;
    local_168 = 1;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    *(uint128_u *)&a1->f0x30_64 = 0;
    a1->f0x40_64 = 0;
    local_168 = 1;
    local_178 = 0;
    *(uint64_u *)local_170 = 0;
    sub_1403974b0(a2, &local_178, &g_141d56804, 1);
    if (*(uint32_u *)local_170 - 3 < 2) {
        v1 = (struct s_140307670_1 *)local_178;
        v2 = sub_140307670(sub_140b5bb70() + 632, v1);
        if ((uint32_t)v2 != -1) {
            a1->f0x40_8 = v2;
            v3 = (struct s_140b5f120_32 *)local_178;
            if (*(int32_u *)local_170 < 4) {
                v4 = v3->f0x18_32;
                if ((uint8_t)v2 != 11) {
                    v5 = v4 == 0;
                    if ((v5 ? 0 : v4 - 1) != 0) {
                        if (v5) {
                            v6 = (void *)&g_141a682c0;
                        } else {
                            v6 = (void *)v3->f0x10_64;
                        }
                        if ((uint16_t)(*(uint16_u *)v6 - 48) <= 9) {
                            if (v5) {
                                a1->f0x0_64 = _wcstoui64(&g_141a682c0, 0, 0) /* likely */;
                                goto L_b59;
                            }
                            a1->f0x0_64 = _wcstoui64(v3->f0x10_64, 0, 0) /* likely */;
                            goto L_b59;
                        }
                    }
                    if (v5) {
                        v7 = (uint64_t)&g_141a682c0;
                    } else {
                        v7 = v3->f0x10_64;
                    }
                    v8 = (struct s_140b5f120_34 *)sub_1402d2af0(local_c8, v7);
                    v9 = v3->f0x18_32;
                    memcpy((void *)a1 + 8, v8->f0x88_64, (int64_t)(int32_t)(v9 == 0 ? 0 : v9 - 1)) /* likely */;
                    v10 = (void *)local_40;
                    if (v10 != NULL) {
                        *(uint8_t *)v10 = 0;
                        if (local_40 != (uint64_t)local_c4) {
                            sub_14038f780();
                        }
                    }
                } else {
                    if (v4 == 0) {
                        v11 = (void *)&g_141a682c0;
                    } else {
                        v11 = (void *)v3->f0x10_64;
                    }
                    if (a1->f0x30_64 != (uint64_t)v11) {
                        if (*(uint16_u *)v11 == 0) {
                            v12 = 0;
                        } else {
                            v12 = (uint32_t)(wcslen(v11) /* likely */ + 1);
                        }
                        a1->f0x3c_32 = v12;
                        a1->f0x38_32 = v12;
                        if (a1->f0x30_64 != 0 || v12 >= 1) {
                            v13 = sub_140324c10(a1->f0x30_64, (uint32_t)(v12 << 1), 8) /* likely */;
                            a1->f0x30_64 = v13;
                        } else {
                            v13 = 0;
                        }
                        v14 = a1->f0x38_32;
                        if (v14 != 0) {
                            memcpy(v13, v11, (int64_t)v14 << 1) /* likely */;
                        }
                    }
                }
            L_b59:
                if (v3->f0x28_32 == 0) {
                    v15 = (uint64_t)&g_141a682c0;
                } else {
                    v15 = v3->f0x20_64;
                }
            } else {
                if (v3->f0x18_32 == 0) {
                    v16 = (uint64_t)&g_141a682c0;
                } else {
                    v16 = v3->f0x10_64;
                }
                v17 = (struct s_140b5f120_33 *)sub_1402d2af0(local_158, v16);
                v18 = v3->f0x18_32;
                memcpy((void *)a1 + 8, v17->f0x88_64, (int64_t)(int32_t)(v18 == 0 ? 0 : v18 - 1)) /* likely */;
                v19 = (void *)local_d0;
                if (v19 != NULL) {
                    *(uint8_t *)v19 = 0;
                    if (local_d0 != (uint64_t)local_154) {
                        sub_14038f780();
                    }
                }
                if (v3->f0x28_32 == 0) {
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    v20 = v3->f0x20_64;
                }
                a1->f0x0_64 = _wcstoui64(v20, 0, 0) /* likely */;
                if (v3->f0x38_32 == 0) {
                    v15 = (uint64_t)&g_141a682c0;
                } else {
                    v15 = v3->f0x30_64;
                }
            }
            a1->f0x41_8 = (uint8_t)_wtoi(v15) /* likely */;
            local_168 = 0;
            v21 = *(uint32_u *)local_170;
            if (v21 >= 1) {
                v22 = 0;
                v23 = v21;
                do {
                    v24 = local_178 + v22;
                    *(uint64_u *)(v24 + 8) = 0;
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0) {
                        sub_140324820(v25) /* likely */;
                        *(uint64_u *)v24 = 0;
                    }
                    v22 = v22 + 16;
                    v23 = v23 - 1;
                } while (v23 != 0);
            }
            *(uint64_u *)local_170 = 0;
        } else {
            if (a2->f0x8_32 == 0) {
                v26 = (uint64_t)&g_141a682c0;
            } else {
                v26 = a2->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FUniqueNetId::FromString - could not parse platform from '%s'", v26) /* likely */;
            local_168 = 0;
            v27 = *(uint32_u *)local_170;
            if (v27 >= 1) {
                v28 = 0;
                v29 = v27;
                do {
                    v30 = local_178 + v28;
                    *(uint64_u *)(v30 + 8) = 0;
                    v31 = *(uint64_u *)v30;
                    if (v31 != 0) {
                        sub_140324820(v31) /* likely */;
                        *(uint64_u *)v30 = 0;
                    }
                    v28 = v28 + 16;
                    v29 = v29 - 1;
                } while (v29 != 0);
            }
            *(uint64_u *)local_170 = 0;
        }
    } else {
        if (a2->f0x8_32 == 0) {
            v32 = (uint64_t)&g_141a682c0;
        } else {
            v32 = a2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FUniqueNetId::FromString - could not parse '%s'", v32) /* likely */;
        local_168 = 0;
        v33 = *(uint32_u *)local_170;
        if (v33 >= 1) {
            v34 = 0;
            v35 = v33;
            do {
                v36 = local_178 + v34;
                *(uint64_u *)(v36 + 8) = 0;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_140324820(v37) /* likely */;
                    *(uint64_u *)v36 = 0;
                }
                v34 = v34 + 16;
                v35 = v35 - 1;
            } while (v35 != 0);
        }
        *(uint64_u *)local_170 = 0;
    }
    v38 = local_178;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
    }
    return a1;
}
