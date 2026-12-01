/* sub_140d2b4d0 @ 0x140d2b4d0
 * 984 bytes, 59 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2b536 lstrlenW (import)
 *   0x140d2b554 sub_14038f5c0
 *   0x140d2b667 (indirect)
 *   0x140d2b675 sub_14038eaa0
 *   0x140d2b690 wcslen (import)
 *   0x140d2b6c5 sub_140324c10
 *   0x140d2b6e2 memcpy (import)
 *   0x140d2b70e sub_14038f780
 *   0x140d2b736 sub_14038f780
 *   0x140d2b771 sub_140397290
 *   0x140d2b78b sub_1402e3790
 *   0x140d2b7ad sub_140397290
 *   0x140d2b7c1 sub_1402e3790
 *   0x140d2b7f5 sub_140324c10
 *   0x140d2b812 memcpy (import)
 *   0x140d2b82f sub_140396550
 *   0x140d2b84c sub_140396550
 *   0x140d2b85a sub_140324820
 *   0x140d2b871 sub_140324820
 *   0x140d2b888 __security_check_cookie
 * structure: 29 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e130a8 u"connect"
 *   0x141e130c8 u"SteamConnectIp="
 *   0x141e13120 u"SteamConnectUID="
 *   0x141e13180 u"Failed to parse friend join URL; raw data: %s"
 *   0x141e131e0 u"Player does not have 'connect' rich presence info"
 * globals:
 *   0x141e13174 g_141e13174 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i32@rax sub_140d2b4d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2b4d0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b4d0_3) == 16, "");

struct s_140d2b4d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b4d0_1) == 64, "");

struct s_140d2b4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b4d0_32) == 368, "");

struct s_140d2b4d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b4d0_33) == 264, "");

struct s_1402e3790_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d2b4d0 sub_140d2b4d0 (984 bytes)
// likely: the result (heuristic)
int32_t sub_140d2b4d0(uint64_t a1, struct s_140d2b4d0_1 *a2, uint64_t a3, struct s_140d2b4d0_3 *a4)
{
    void *v1, *v9, *v14, *v16, *v17, *v19, *v20;
    uint32_t v2, v6, v8;
    uint64_t v3, v4, v5, v7, v11, v15, v21, v22, v24;
    int32_t v10, v23;
    uint16_t v12;
    uint8_t v13;
    bool v18;
    uint64_t local_a88;
    uint64_t local_a80;
    uint32_t local_a78;
    uint32_t local_a74;
    uint64_t local_a70;
    uint8_t local_a68[128];
    uint64_t local_9e8;
    uint8_t local_9d8[256];
    uint64_t local_8d8;
    uint8_t local_8c8[128];
    uint8_t local_848[2048];

    local_a88 = a3;
    local_a70 = (uint64_t)a2;
    v1 = *(ptr_u *)&g_14250dd38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a2->f0x0_64;
        v4 = *(uint64_u *)(*(uint64_u *)v1 + 360);
        v5 = lstrlenW(u"connect") /* likely */;
        v6 = (v5 << 2) + 4;
        if (v6 < 129) {
            v7 = (uint64_t)local_a68;
        } else {
            v7 = sub_14038f5c0(v6) /* likely */;
        }
        v8 = v5;
        v9 = (void *)u"connect";
        v10 = v6;
        v11 = v7;
        while (v8 != 0) {
            v12 = *(uint16_u *)v9;
            if (v12 == 0) break;
            if (v10 == 0) goto continue_b26;
            if ((uint32_t)v12 - 0xfffe >= 2) {
                if (v12 > 0xdbff) {
                    if (v12 == 0xdc00 || v12 == 0xdf80 || v12 == 0xdfff) goto L_140d2b63b;
                } else {
                    if (v12 == 0xdbff || v12 == 0xd800 || v12 == 0xdb7f || v12 == 0xdb80) goto L_140d2b63b;
                    if (v12 < 128) {
                        v13 = v12;
                        goto L_b25;
                    }
                    if (v12 <= 2047) {
                        if (v10 > 1) {
                            *(uint8_t *)v11 = (uint8_t)(v12 >> 6) | 0xc0;
                            *(uint8_t *)(v11 + 1) = ((uint8_t)v12 & 0x3f) | 0x80;
                            v10 = v10 - 2;
                            v11 = v11 + 2;
                            goto continue_b26;
                        }
                        v10 = 0;
                        goto continue_b26;
                    }
                }
                if (v10 > 2) {
                    *(uint8_t *)v11 = (uint8_t)((uint32_t)v12 >> 12) | 0xe0;
                    *(uint8_t *)(v11 + 1) = ((uint8_t)(v12 >> 6) & 0x3f) | 0x80;
                    *(uint8_t *)(v11 + 2) = ((uint8_t)v12 & 0x3f) | 0x80;
                    v10 = v10 - 3;
                    v11 = v11 + 3;
                    goto continue_b26;
                }
                v10 = 0;
                goto continue_b26;
            }
        L_140d2b63b:
            v13 = 63;
        L_b25:
            *(uint8_t *)v11 = v13;
            v10 = v10 - 1;
            v11 = v11 + 1;
        continue_b26:
            v8 = v8 - 1;
            v9 = v9 + 2;
        }
        *(uint8_t *)v11 = 0;
        local_9e8 = v7;
        v14 = *(ptr_u *)(sub_14038eaa0(local_9d8, ((fn_t)v4)(*(uint64_u *)&g_14250dd38, v3, v7) /* likely */) + 256);
        if (v14 == NULL || *(uint16_u *)v14 == 0) {
            v15 = 0;
        } else {
            v15 = (uint32_t)(wcslen(v14) /* likely */ + 1);
        }
        local_a80 = 0;
        local_a78 = v15;
        local_a74 = v15;
        if ((int32_t)v15 < 1) {
            v16 = NULL;
            v17 = NULL;
        } else {
            v16 = (void *)sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
            local_a80 = (uint64_t)v16;
            v17 = v16;
        }
        v18 = (uint32_t)v15 == 0;
        if (!v18) {
            memcpy(v16, v14, (int64_t)(int32_t)v15 << 1) /* likely */;
        }
        v19 = (void *)local_8d8;
        if (v19 != NULL) {
            *(uint16_u *)v19 = 0;
            if (local_8d8 != (uint64_t)local_9d8) {
                sub_14038f780();
            }
        }
        v20 = (void *)local_9e8;
        if (v20 != NULL) {
            *(uint8_t *)v20 = 0;
            if (local_9e8 != (uint64_t)local_a68) {
                sub_14038f780();
            }
        }
        if (v18 || (uint32_t)(v15 - 1) == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Player does not have 'connect' rich presence info") /* likely */;
            v2 = 0;
        } else if ((uint32_t)sub_140397290(v17, u"SteamConnectIp=", local_848, 1024, 1) == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to parse friend join URL; raw data: %s", v17) /* likely */;
            v2 = 0;
        } else {
            sub_1402e3790(local_a88, local_848);
            if ((uint32_t)sub_140397290(v17, u"SteamConnectUID=", local_8c8, 64, 1) == 0) {
                v21 = a4->f0x0_64;
                if (v21 == (uint64_t)&g_141e13174) {
                    v2 = 1;
                } else {
                    a4->f0x8_64 = 0;
                    if (v21 != 0) {
                        v22 = sub_140324c10(v21, 0, 8) /* likely */;
                        a4->f0x0_64 = v22;
                    } else {
                        v22 = 0;
                    }
                    v23 = a4->f0x8_32;
                    if (v23 == 0) {
                        v2 = 1;
                    } else {
                        memcpy(v22, &g_141e13174, (int64_t)v23 << 1) /* likely */;
                        v2 = 1;
                    }
                }
            } else {
                sub_1402e3790(a4, local_8c8);
                v2 = 1;
            }
        }
        if (v17 != NULL) {
            sub_140324820(v17) /* likely */;
        }
    }
    a2->f0x38_64 = 0;
    v24 = a2->f0x30_64;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v2;
}
