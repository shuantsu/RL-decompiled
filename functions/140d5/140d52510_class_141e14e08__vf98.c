/* class_141e14e08::vf98 @ 0x140d52510
 * name: class_141e14e08::vf98 (vtable); C name class_141e14e08__vf98
 * 939 bytes, 60 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d525fe (indirect)
 *   0x140d526cf _wcsicmp (import)
 *   0x140d526e3 _wcsicmp (import)
 *   0x140d52762 sub_1402e5cb0
 *   0x140d527b5 sub_1404695c0
 *   0x140d527c8 sub_14094d1d0
 *   0x140d527e9 sub_1403963c0
 *   0x140d5281b sub_140396550
 *   0x140d52822 sub_140d33ce0
 *   0x140d52850 sub_140396550
 *   0x140d52873 sub_140396550
 *   0x140d5288a sub_140324820
 *   0x140d5289e __security_check_cookie
 * structure: 30 ifs, 0 switches, 2 loops, 11 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e02710 u"VerifyClientAuthSession: BeginAuthSession (%I64u) failed; re..."
 *   0x141e027a0 u"VerifyClientAuthSession: GSteamGameServer is NULL"
 *   0x141e02810 u"WARNING!!! VerifyClientAuthSession called without existing C..."
 *   0x141e028c0 u"VerifyClientAuthSession: Call to 'VerifyClientAuthSession' w..."
 *   0x141e02990 u"VerifyClientAuthSession: Call to 'VerifyClientAuthSession' w..."
 *   0x141e02a40 u"VerifyClientAuthSession: Failed to find auth ticket specifie..."
 *   0x141e02af0 u"VerifyClientAuthSession: Auth ticket specified by AuthTicket..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250aed0 g_14250aed0 read 8
 *   0x14250af08 g_14250af08 addr
 *   0x14250af10 g_14250af10 read 8
 *   0x14250af18 g_14250af18 read 8
 *   0x14250dd1c g_14250dd1c read 4
 *   0x14250dd58 g_14250dd58 read 8
 * class: class_141e14e08 (slot 98, introduced)
 * vtable slots:
 *   slot 98 of 0x141e14e08 vtable_141e14e08 [code]
 * interface:
 *   signature: i32@rax class_141e14e08__vf98(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d52510_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52510_2) == 20, "");

struct s_140d52510_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52510_1) == 66, "");

struct class_141e14e08; /* likely: a class, its layout is in types.h; fields used here: f0x88_8, f0x90_64, f0x98_32, f0xb0_64 */

struct s_140d52510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52510_32) == 104, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d52510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52510_33) == 1497, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d52510 class_141e14e08__vf98 (939 bytes)
// likely: the result (heuristic)
int32_t class_141e14e08__vf98(struct class_141e14e08 *this, struct s_140d52510_1 *a2, struct s_140d52510_2 *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1, v2, v6, v12, v19, v27;
    uint64_t v3, v7, v9, v10, v14, v15, v16, v17, v20, v22, v23, v25, v29, v32;
    uint32_t v4, v8, v11, v24;
    void *v5, *v13, *v18;
    uint8_t v21;
    bool v26;
    struct s_140d52510_32 *v28;
    struct s_14094d1d0_0 *v30;
    struct s_140d52510_33 *v31;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    local_48 = (uint64_t)a2;
    v2 = *(uint64_u *)&g_14250af18;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14250af10;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250af08 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
        v5 = *(ptr_u *)&g_14250aed0;
        v6 = v4;
        while (v6 != -1) {
            v7 = (int64_t)v6 * 56 + (uint64_t)v5;
            if (*(uint32_u *)v7 == (uint32_t)v1) goto L_b6;
            v8 = *(uint32_u *)(v7 + 48);
            v6 = v8;
        }
    }
    v7 = 0;
L_b6:
    v9 = v7 == 0 ? 0 : v7 + 8;
    if (*(uint32_u *)&g_14250dd1c == 0) {
        v10 = (uint64_t)u"VerifyClientAuthSession: Call to 'VerifyClientAuthSession' while IsSteamServerAvailable() is FALSE";
    } else if ((this->f0x88_8 & 1) == 0) {
        v10 = (uint64_t)u"VerifyClientAuthSession: Call to 'VerifyClientAuthSession' while bAuthReady is FALSE";
    } else {
        if (v9 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"VerifyClientAuthSession: Failed to find auth ticket specified by AuthTicketUID '%i'", (int64_t)v1) /* likely */;
            v11 = 0;
            goto L_b57;
        }
        v12 = *(uint32_u *)(v9 + 24);
        if (v12 < 1) {
            if (v12 != 0) {
                v11 = 0;
                goto L_b57;
            }
            v10 = (uint64_t)u"VerifyClientAuthSession: Auth ticket specified by AuthTicketUID is empty, or pending fill";
        } else {
            v13 = *(ptr_u *)&g_14250dd58;
            if (v13 != NULL) {
                v14 = VCALL(v13, 29)(v13, *(uint64_u *)(v9 + 16), (uint32_t)v12, a2->f0x0_64) /* likely */;
                if ((uint32_t)v14 != 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"VerifyClientAuthSession: BeginAuthSession (%I64u) failed; result:", a2->f0x0_64) /* likely */;
                    sub_140d33ce0((uint32_t)v14);
                    v11 = 0;
                    goto L_b57;
                }
                if ((int32_t)this->f0x98_32 >= 1) {
                    v15 = 0;
                    v16 = 0;
                    do {
                        v17 = this->f0xb0_64;
                        v18 = (void *)((v17 == 0 ? (uint64_t)this + 160 : 0) | v17);
                        if ((int32_t)v15 > -1) {
                            v19 = v15;
                        } else {
                            v19 = v15 + 31;
                        }
                        if (!((*(uint32_u *)(v18 + ((int64_t)(v19 >> 5) << 2)) >> ((uint32_t)v15 & 0x1f)) & 1)) goto continue_b41;
                        v20 = this->f0x90_64 + v16;
                        if (*(uint32_u *)(v20 + 12) != a3->f0xc_32 || *(uint32_u *)(v20 + 16) != a3->f0x10_32) goto continue_b41;
                        v21 = *(uint8_t *)(v20 + 88);
                        if (v21 != a2->f0x40_8 || *(uint8_t *)(v20 + 89) != a2->f0x41_8) goto continue_b41;
                        if (v21 == 2 || v21 == 3) {
                            if (*(uint64_u *)(v20 + 24) == 0 || a2->f0x0_64 == 0) {
                                v22 = *(uint64_u *)(v20 + 32);
                                if (v22 != 0) {
                                    v23 = a2->f0x8_64;
                                    if (v23 != 0) {
                                        if (v22 != v23 || *(uint64_u *)(v20 + 40) != a2->f0x10_64) {
                                            v24 = 0;
                                            goto L_b40;
                                        }
                                        v24 = 1;
                                        goto L_b40;
                                    }
                                }
                            }
                        } else if (v21 == 11) {
                            if (a2->f0x38_32 == 0) {
                                v25 = (uint64_t)&g_141a682c0;
                            } else {
                                v25 = a2->f0x30_64;
                            }
                            if (*(uint32_u *)(v20 + 80) == 0) {
                                v26 = (uint32_t)_wcsicmp(&g_141a682c0, v25, v18, 0) /* likely */ == 0;
                                goto L_b39;
                            }
                            v26 = (uint32_t)_wcsicmp(*(uint64_u *)(v20 + 72), v25, v18, 0) /* likely */ == 0;
                            goto L_b39;
                        }
                        v26 = *(uint64_u *)(v20 + 24) == a2->f0x0_64;
                    L_b39:
                        v24 = v26;
                    L_b40:
                        if (v24 != 0) {
                            if ((uint32_t)v15 != -1) goto L_b48;
                            goto L_b44;
                        }
                    continue_b41:
                        v27 = (uint32_t)v15 + 1;
                        v15 = (uint32_t)v27;
                        v16 = v16 + 104;
                    } while (v27 < (int32_t)this->f0x98_32);
                }
            L_b44:
                sub_1402e5cb0((void *)this + 144, &local_58);
                v28 = (struct s_140d52510_32 *)local_50;
                *(uint128_u *)v28 = 0;
                *(uint128_u *)((void *)v28 + 16) = 0;
                *(uint128_u *)((void *)v28 + 32) = 0;
                *(uint128_u *)((void *)v28 + 48) = 0;
                *(uint128_u *)((void *)v28 + 64) = 0;
                *(uint128_u *)((void *)v28 + 80) = 0;
                v28->f0x60_64 = 0;
                v15 = (int32_t)local_58;
                v29 = v15 * 104 + this->f0x90_64;
                *(uint128_u *)v29 = *(uint128_u *)a3;
                *(uint32_u *)(v29 + 16) = a3->f0x10_32;
                *(uint32_u *)(v29 + 20) = a4;
                sub_1404695c0(v29 + 24, a2);
                v30 = *(ptr_u *)&g_1424ffc98;
                if (v30 != NULL) {
                    v31 = (struct s_140d52510_33 *)sub_14094d1d0(v30, 0);
                    if (v31 != NULL && v31->f0x5d8_8 != 2) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING!!! VerifyClientAuthSession called without existing ClientAuthSessions entry") /* likely */;
                    }
                }
            L_b48:
                *(uint8_t *)((int64_t)(int32_t)v15 * 104 + this->f0x90_64 + 96) = 1;
                v11 = 1;
                goto L_b57;
            }
            v10 = (uint64_t)u"VerifyClientAuthSession: GSteamGameServer is NULL";
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v10, (int64_t)v1) /* likely */;
    v11 = 0;
L_b57:
    a2->f0x38_64 = 0;
    v32 = a2->f0x30_64;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v11;
}
