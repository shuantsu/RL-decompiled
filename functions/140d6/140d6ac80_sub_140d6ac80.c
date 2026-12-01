/* sub_140d6ac80 @ 0x140d6ac80
 * 1313 bytes, 51 blocks, 302 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6ad04 sub_140311ab0
 *   0x140d6ad1b sub_140311ab0
 *   0x140d6ad40 sub_140396550
 *   0x140d6ad6a sub_14038f780
 *   0x140d6ada1 sub_140311ab0
 *   0x140d6adb8 sub_140311ab0
 *   0x140d6addd sub_140396550
 *   0x140d6ae07 sub_14038f780
 *   0x140d6ae3e sub_140311ab0
 *   0x140d6ae55 sub_140311ab0
 *   0x140d6ae7a sub_140396550
 *   0x140d6aea4 sub_14038f780
 *   0x140d6aef8 lstrlenA (import)
 *   0x140d6af27 sub_14038f5c0
 *   0x140d6af43 MultiByteToWideChar (import)
 *   0x140d6af6e lstrlenA (import)
 *   0x140d6af9e sub_14038f5c0
 *   0x140d6afba MultiByteToWideChar (import)
 *   0x140d6afed sub_140396550
 *   0x140d6b00d sub_14038f780
 *   0x140d6b041 sub_140311ab0
 *   0x140d6b058 sub_140311ab0
 *   0x140d6b07d sub_140396550
 *   0x140d6b0a7 sub_14038f780
 *   0x140d6b0de sub_140311ab0
 *   0x140d6b0f5 sub_140311ab0
 *   0x140d6b11a sub_140396550
 *   0x140d6b144 sub_14038f780
 *   0x140d6b16c sub_14038f780
 *   0x140d6b17b __security_check_cookie
 * structure: 31 ifs, 0 switches, 0 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e226e0 u"EOSSDK-%s: %s"
 *   0x141e22700 u"EOSSDK-%s: %s"
 *   0x141e22720 u"EOSSDK-%s: %s"
 *   0x141e22740 u"EOSSDK-%s: %s"
 *   0x141e22760 u"EOSSDK-%s: %s"
 *   0x141e22780 u"EOSSDK-%s: %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140d6ac80(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6ac80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ac80_0) == 20, "");

struct s_140d6ac80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ac80_32) == 264, "");

struct s_140d6ac80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ac80_33) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d6ac80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ac80_34) == 264, "");

struct s_140d6ac80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ac80_35) == 264, "");

struct s_140d6ac80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ac80_36) == 264, "");

struct s_140d6ac80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ac80_37) == 264, "");

struct s_140d6ac80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ac80_38) == 264, "");

struct s_140d6ac80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ac80_39) == 264, "");

struct s_140d6ac80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ac80_40) == 264, "");

struct s_140d6ac80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ac80_41) == 264, "");

// 0x140d6ac80 sub_140d6ac80 (1313 bytes)
// likely: the result (heuristic)
uint64_t sub_140d6ac80(struct s_140d6ac80_0 *a1)
{
    int32_t v1;
    uint64_t v2, v7, v10, v13, v16, v19, v20, v23, v24;
    struct s_140d6ac80_41 *v3;
    void *v4, *v5, *v6, *v9, *v12, *v15, *v18, *v27;
    struct s_140d6ac80_39 *v8;
    struct s_140d6ac80_37 *v11;
    struct s_140d6ac80_35 *v14;
    struct s_140d6ac80_33 *v17;
    uint32_t v21, v22, v25, v26;
    uint8_t local_d28[48];
    uint8_t local_cf8[256];
    uint64_t local_bf8;
    uint8_t local_be8[256];
    uint64_t local_ae8;
    uint8_t local_ad8[256];
    uint64_t local_9d8;
    uint8_t local_9c8[256];
    uint64_t local_8c8;
    uint8_t local_8b8[256];
    uint64_t local_7b8;
    uint8_t local_7a8[256];
    uint64_t local_6a8;
    uint8_t local_698[256];
    uint64_t local_598;
    uint8_t local_588[256];
    uint64_t local_488;
    uint8_t local_478[256];
    uint64_t local_378;
    uint8_t local_368[256];
    uint64_t local_268;
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    if (*(uint64_u *)&g_1422b1420 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d28;
    }
    v1 = a1->f0x10_32;
    if (v1 > 400) {
        if (v1 == 500) {
            v2 = *(uint64_u *)(sub_140311ab0(local_148, a1->f0x8_64) + 256);
            v3 = (struct s_140d6ac80_41 *)sub_140311ab0(local_258, a1->f0x0_64);
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EOSSDK-%s: %s", v3->f0x100_64, v2) /* likely */;
            v4 = (void *)local_158;
            if (v4 != NULL) {
                *(uint16_u *)v4 = 0;
                if (local_158 != (uint64_t)local_258) {
                    sub_14038f780();
                }
            }
            v5 = (void *)local_48;
            if (v5 == NULL) {
                return (uint64_t)v5;
            }
            *(uint16_u *)v5 = 0;
            v6 = (void *)local_48;
            v5 = (void *)local_148;
            goto L_b48;
        }
        if (v1 == 600) {
            v7 = *(uint64_u *)(sub_140311ab0(local_368, a1->f0x8_64) + 256);
            v8 = (struct s_140d6ac80_39 *)sub_140311ab0(local_478, a1->f0x0_64);
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EOSSDK-%s: %s", v8->f0x100_64, v7) /* likely */;
            v9 = (void *)local_378;
            if (v9 != NULL) {
                *(uint16_u *)v9 = 0;
                if (local_378 != (uint64_t)local_478) {
                    sub_14038f780();
                }
            }
            v5 = (void *)local_268;
            if (v5 == NULL) {
                return (uint64_t)v5;
            }
            *(uint16_u *)v5 = 0;
            v6 = (void *)local_268;
            v5 = (void *)local_368;
            goto L_b48;
        }
    } else if (v1 != 400) {
        if (v1 == 100) {
            v10 = *(uint64_u *)(sub_140311ab0(local_588, a1->f0x8_64) + 256);
            v11 = (struct s_140d6ac80_37 *)sub_140311ab0(local_698, a1->f0x0_64);
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EOSSDK-%s: %s", v11->f0x100_64, v10) /* likely */;
            v12 = (void *)local_598;
            if (v12 != NULL) {
                *(uint16_u *)v12 = 0;
                if (local_598 != (uint64_t)local_698) {
                    sub_14038f780();
                }
            }
            v5 = (void *)local_488;
            if (v5 == NULL) {
                return (uint64_t)v5;
            }
            *(uint16_u *)v5 = 0;
            v6 = (void *)local_488;
            v5 = (void *)local_588;
            goto L_b48;
        }
        if (v1 == 200) {
            v13 = *(uint64_u *)(sub_140311ab0(local_7a8, a1->f0x8_64) + 256);
            v14 = (struct s_140d6ac80_35 *)sub_140311ab0(local_8b8, a1->f0x0_64);
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EOSSDK-%s: %s", v14->f0x100_64, v13) /* likely */;
            v15 = (void *)local_7b8;
            if (v15 != NULL) {
                *(uint16_u *)v15 = 0;
                if (local_7b8 != (uint64_t)local_8b8) {
                    sub_14038f780();
                }
            }
            v5 = (void *)local_6a8;
            if (v5 == NULL) {
                return (uint64_t)v5;
            }
            *(uint16_u *)v5 = 0;
            v6 = (void *)local_6a8;
            v5 = (void *)local_7a8;
            goto L_b48;
        }
        if (v1 == 300) {
            v16 = *(uint64_u *)(sub_140311ab0(local_9c8, a1->f0x8_64) + 256);
            v17 = (struct s_140d6ac80_33 *)sub_140311ab0(local_ad8, a1->f0x0_64);
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EOSSDK-%s: %s", v17->f0x100_64, v16) /* likely */;
            v18 = (void *)local_9d8;
            if (v18 != NULL) {
                *(uint16_u *)v18 = 0;
                if (local_9d8 != (uint64_t)local_ad8) {
                    sub_14038f780();
                }
            }
            v5 = (void *)local_8c8;
            if (v5 == NULL) {
                return (uint64_t)v5;
            }
            *(uint16_u *)v5 = 0;
            v6 = (void *)local_8c8;
            v5 = (void *)local_9c8;
            goto L_b48;
        }
    }
    v19 = a1->f0x8_64;
    if (v19 == 0) {
        local_ae8 = v19;
        v20 = v19;
    } else {
        v21 = (uint32_t)lstrlenA(v19) /* likely */;
        v22 = v21 + 1;
        if (v22 < 129) {
            v20 = (uint64_t)local_be8;
        } else {
            v20 = sub_14038f5c0(mulhi_u64((uint64_t)v22 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v22 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, v19, v21, v20, v22) /* likely */;
        *(uint16_u *)(v20 + ((uint64_t)v21 << 1)) = 0;
        local_ae8 = v20;
        v19 = 0;
    }
    v23 = a1->f0x0_64;
    if (v23 == 0) {
        local_bf8 = v19;
        v24 = v19;
    } else {
        v25 = (uint32_t)lstrlenA(v23) /* likely */;
        v26 = v25 + 1;
        if (v26 < 129) {
            v24 = (uint64_t)local_cf8;
        } else {
            v24 = sub_14038f5c0(mulhi_u64((uint64_t)v26 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v26 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, v23, v25, v24, v26) /* likely */;
        *(uint16_u *)(v24 + ((uint64_t)v25 << 1)) = v19;
        local_bf8 = v24;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EOSSDK-%s: %s", v24, v20) /* likely */;
    v27 = (void *)local_bf8;
    if (v27 != NULL) {
        *(uint16_u *)v27 = v19;
        if (local_bf8 != (uint64_t)local_cf8) {
            sub_14038f780();
        }
    }
    v5 = (void *)local_ae8;
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    *(uint16_u *)v5 = v19;
    v6 = (void *)local_ae8;
    v5 = (void *)local_be8;
L_b48:
    if (v6 != v5) {
        v5 = (void *)sub_14038f780();
    }
    return (uint64_t)v5;
}
