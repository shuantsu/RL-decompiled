/* sub_140dd4960 @ 0x140dd4960
 * 1544 bytes, 94 blocks, 419 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5d60
 * calls:
 *   0x140dd49a0 sub_140dd3b40
 *   0x140dd49b2 sub_140dd1e80
 *   0x140dd49c6 sub_140dd1e80
 *   0x140dd49fe sub_140396550
 *   0x140dd4a15 sub_140dd2230
 *   0x140dd4a25 sub_140dd1e80
 *   0x140dd4a5f sub_140324c10
 *   0x140dd4a7c sub_140324e20
 *   0x140dd4a96 sub_140dd1e80
 *   0x140dd4ad9 sub_140324c10
 *   0x140dd4af7 sub_140324e20
 *   0x140dd4b18 sub_140dd1e80
 *   0x140dd4b5c sub_140324c10
 *   0x140dd4b76 sub_140324e20
 *   0x140dd4ba0 sub_1402d4220
 *   0x140dd4bae sub_140324820
 *   0x140dd4bbc sub_140324820
 *   0x140dd4bcc sub_140dd1e80
 *   0x140dd4c13 InternetConnectW (import)
 *   0x140dd4c21 GetLastError (import)
 *   0x140dd4c2d sub_140dd44d0
 *   0x140dd4c52 sub_140396550
 *   0x140dd4c69 sub_140324820
 *   0x140dd4c81 sub_140dd1e80
 *   0x140dd4c9e sub_14038f5c0
 *   0x140dd4cc3 sub_140dd1230
 *   0x140dd4cf7 sub_1402dcdc0
 *   0x140dd4d59 HttpOpenRequestW (import)
 *   0x140dd4d67 GetLastError (import)
 *   0x140dd4d73 sub_140dd44d0
 *   0x140dd4d9d sub_140396550
 *   0x140dd4ddf sub_1402edc70
 *   0x140dd4e19 InternetSetOptionW (import)
 *   0x140dd4e2d InternetSetOptionW (import)
 *   0x140dd4e67 HttpSendRequestW (import)
 *   0x140dd4e71 GetLastError (import)
 *   0x140dd4e84 sub_140dd44d0
 *   0x140dd4eae sub_140396550
 *   0x140dd4ec4 sub_140324820
 *   0x140dd4ee5 sub_140396550
 *   0x140dd4ef8 sub_140dd13f0
 *   0x140dd4f05 sub_1417096b8
 *   0x140dd4f1c sub_140324820
 *   0x140dd4f2d sub_140324820
 *   0x140dd4f44 sub_140324820
 * structure: 43 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e43820 u"URL '%s' is not a valid HTTP request. %p"
 *   0x141e43878 u"InternetConnect failed: %s"
 *   0x141e438b0 u"HttpOpenRequest failed: %s. %p"
 *   0x141e438f0 u"Timeout"
 *   0x141e43900 u"Engine.WinInet"
 *   0x141e43920 u"HttpSendRequest failed: %s. %p"
 *   0x141e43960 u"HttpSendRequest is pending async completion. %p"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423b9700 g_1423b9700 stored
 *   0x142510dd8 g_142510dd8 read 8
 * interface:
 *   signature: i64@rax sub_140dd4960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e55d0_0 (likely: the first parameter of 38 functions, structs.tsv)
 */
struct s_140dd4960_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4960_3) == 12, "");

struct s_140dd2230_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd4960_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[34];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4960_1) == 124, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd4960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4960_32) == 12, "");

struct s_140dd4960_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[214];
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[240];
            uint64_t f0xf0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4960_33) == 272, "");

struct s_140dd4960_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4960_34) == 12, "");

struct s_140dd4960_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4960_35) == 12, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd4960_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4960_36) == 12, "");

// 0x140dd4960 sub_140dd4960 (1544 bytes)
// likely: the result (heuristic)
uint64_t sub_140dd4960(struct s_140dd2230_0 *a1, struct s_140dd4960_1 *a2, void *a3, struct s_140dd4960_3 *a4)
{
    uint64_t v1, v2, v4, v5, v8, v9, v10, v13, v14, v17, v18, v19, v22, v26, v27, v30, v32, v34, v35,
        v36, v38, v39, v40, v42, v43, v44, v45;
    uint32_t v3, v6, v11, v15, v20, v24, v28, v31;
    int32_t v7, v12, v16, v29;
    struct s_140dd4960_33 *v21;
    struct s_140dd4960_34 *v23;
    bool v25;
    struct s_140dd4960_36 *v33;
    struct s_140dd4960_35 *v37;
    struct s_140dd4960_32 *v41;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    if (*(uint64_u *)&g_142510dd8 == 0) {
        if ((uint8_t)sub_140dd3b40() == 0) {
            return 0;
        }
    }
    if (a2->f0x10_64 == 0) {
        sub_140dd1e80(a2);
    }
    if (a2->f0x2c_32 != 3) {
        if (a2->f0x10_64 == 0) {
            sub_140dd1e80(a2);
        }
        if (a2->f0x2c_32 != 4) {
            if (a2->f0x8_32 == 0) {
                v1 = (uint64_t)&g_141a682c0;
            } else {
                v1 = a2->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"URL '%s' is not a valid HTTP request. %p", v1, a1) /* likely */;
            return 0;
        }
    }
    sub_140dd2230(a1, &local_50, (int64_t)(int32_t)a4->f0x8_32);
    if (a2->f0x10_64 == 0) {
        sub_140dd1e80(a2);
    }
    v2 = a2->f0x10_64;
    local_70 = 0;
    if (v2 == 0) {
        *(uint64_u *)local_68 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a2->f0x30_64;
        v6 = a2->f0x38_32;
        v7 = v6 == 0 ? 0 : v6 + 1;
        *(uint32_u *)local_68 = v7;
        *(uint32_u *)&local_68[4] = v7;
        if (v7 < 1) {
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            local_70 = v4;
            v2 = a2->f0x10_64;
        }
        if (v7 != 0) {
            sub_140324e20(v4, v5, (uint32_t)v7) /* likely */;
            v2 = a2->f0x10_64;
        }
        v3 = v7;
    }
    if (v2 == 0) {
        sub_140dd1e80(a2);
    }
    v8 = a2->f0x10_64;
    if (v8 == 0) {
        local_80 = 0;
        *(uint64_u *)local_78 = 0;
        v9 = 0;
    } else {
        v10 = a2->f0x60_64;
        v11 = a2->f0x68_32;
        v12 = v11 == 0 ? 0 : v11 + 1;
        local_80 = 0;
        *(uint32_u *)local_78 = v12;
        *(uint32_u *)&local_78[4] = v12;
        if (v12 < 1) {
            v9 = 0;
        } else {
            v9 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
            local_80 = v9;
            v8 = a2->f0x10_64;
        }
        if (v12 != 0) {
            sub_140324e20(v9, v10, (uint32_t)v12) /* likely */;
            v8 = a2->f0x10_64;
        }
    }
    if (v8 == 0) {
        sub_140dd1e80(a2);
    }
    if (a2->f0x10_64 == 0) {
        local_90 = 0;
        *(uint64_u *)local_88 = 0;
        v13 = 0;
    } else {
        v14 = a2->f0x70_64;
        v15 = a2->f0x78_32;
        v16 = v15 == 0 ? 0 : v15 + 1;
        local_90 = 0;
        *(uint32_u *)local_88 = v16;
        *(uint32_u *)&local_88[4] = v16;
        if (v16 < 1) {
            v17 = 0;
            v13 = 0;
        } else {
            v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
            local_90 = v17;
            v13 = v17;
        }
        if (v16 != 0) {
            sub_140324e20(v17, v14, (uint32_t)v16) /* likely */;
        }
        a1 = (struct s_140dd2230_0 *)shadow_0;
    }
    sub_1402d4220(&local_80, &local_60, &local_90);
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    if (a2->f0x10_64 != 0) {
        v18 = a2->f0x3c_16;
    } else {
        sub_140dd1e80(a2);
        if (a2->f0x10_64 == 0) {
            v18 = 0;
        } else {
            v18 = a2->f0x3c_16;
        }
    }
    v19 = InternetConnectW(*(uint64_u *)&g_142510dd8, v3 != 0 ? v4 : (uint64_t)&g_141a682c0, v18, 0, 0, 3, 0, a1) /* likely */;
    if (v19 != 0) {
        if (a2->f0x10_64 == 0) {
            sub_140dd1e80(a2);
        }
        v20 = a2->f0x2c_32 == 4 ? (uint32_t)0x84800000 : 0x84000000;
        v21 = (struct s_140dd4960_33 *)sub_14038f5c0(272) /* likely */;
        local_90 = (uint64_t)v21;
        if (v21 != NULL) {
            v21->f0x0_64 = v19;
            v21->f0x8_64 = 0;
            v21->f0x10_16 = 0;
            sub_140dd1230((void *)v21 + 24, a2);
            v21->f0xe8_64 = 0;
            v21->f0xf0_64 = 0;
            v21->f0xf8_64 = 0;
            v21->f0x100_64 = 0;
            v21->f0x108_64 = 0;
            sub_1402dcdc0((void *)v21 + 232, shadow_3, 16);
        }
        local_90 = (uint64_t)v21;
        v22 = *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0;
        v23 = (struct s_140dd4960_34 *)shadow_2;
        v24 = v23->f0x8_32;
        v25 = v24 == 0;
        if ((v25 ? 0 : v24 - 1) != 0) {
            if (v25) {
                v26 = (uint64_t)&g_141a682c0;
            } else {
                v26 = v23->f0x0_64;
            }
        } else {
            v26 = 0;
        }
        v27 = HttpOpenRequestW(v19, v26, v22, 0, 0, 0, v20, v21) /* likely */;
        if (v27 != 0) {
            v21->f0x8_64 = v27;
            local_98 = 30;
            sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"Engine.WinInet", u"Timeout", &local_98, &g_1423b9700);
            if (*(uint32_u *)&g_1423b8e18 == 0) {
                v28 = local_98;
            } else if (*(uint32_u *)&g_1423b8e30 == 0) {
                v28 = 60;
            } else {
                v28 = local_98;
            }
            local_98 = v28 * 1000;
            InternetSetOptionW(v27, 6, &local_98, 4) /* likely */;
            InternetSetOptionW(v27, 77, 0, 0) /* likely */;
            v29 = v21->f0xf0_32;
            if (v29 < 1) {
                v30 = 0;
            } else {
                v30 = v21->f0xe8_64;
            }
            v31 = *(uint32_u *)local_48;
            if ((uint32_t)HttpSendRequestW(v27, v31 != 0 ? local_50 : (uint64_t)&g_141a682c0, v31 == 0 ? 0 : v31 - 1, v30, v29) /* likely */ == 0) {
                v32 = GetLastError() /* likely */;
                if ((uint32_t)v32 != 997) {
                    v33 = (struct s_140dd4960_36 *)sub_140dd44d0(&local_80, (uint32_t)v32);
                    if (v33->f0x8_32 == 0) {
                        v34 = (uint64_t)&g_141a682c0;
                    } else {
                        v34 = v33->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"HttpSendRequest failed: %s. %p", v34, a1) /* likely */;
                    *(uint64_u *)local_78 = 0;
                    goto L_b79;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"HttpSendRequest is pending async completion. %p", a1) /* likely */;
            }
            v35 = (uint64_t)v21;
            v21 = NULL;
            goto L_b84;
        }
        v36 = GetLastError() /* likely */;
        v37 = (struct s_140dd4960_35 *)sub_140dd44d0(&local_80, (uint32_t)v36);
        if (v37->f0x8_32 == (uint32_t)v27) {
            v38 = (uint64_t)&g_141a682c0;
        } else {
            v38 = v37->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"HttpOpenRequest failed: %s. %p", v38, a1) /* likely */;
        *(uint64_u *)local_78 = 0;
    L_b79:
        v39 = local_80;
        if (v39 == 0) {
            v35 = 0;
        } else {
            sub_140324820(v39) /* likely */;
            v35 = 0;
        }
    L_b84:
        if (v21 != NULL) {
            sub_140dd13f0(v21);
            sub_14038f780();
        }
    } else {
        v40 = GetLastError() /* likely */;
        v41 = (struct s_140dd4960_32 *)sub_140dd44d0(&local_80, (uint32_t)v40);
        if (v41->f0x8_32 == (uint32_t)v19) {
            v42 = (uint64_t)&g_141a682c0;
        } else {
            v42 = v41->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"InternetConnect failed: %s", v42) /* likely */;
        *(uint64_u *)local_78 = 0;
        v43 = local_80;
        if (v43 != 0) {
            sub_140324820(v43) /* likely */;
        }
        v35 = 0;
    }
    *(uint64_u *)local_58 = 0;
    v44 = local_60;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
        local_60 = 0;
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    *(uint64_u *)local_48 = 0;
    v45 = local_50;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
    }
    return v35;
}
