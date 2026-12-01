/* sub_140d39940 @ 0x140d39940
 * 1423 bytes, 60 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3999a sub_1403963c0
 *   0x140d399cb sub_140324c10
 *   0x140d39a20 sub_1402ef3f0
 *   0x140d39a58 sub_1403963c0
 *   0x140d39a6d sub_140324820
 *   0x140d39a7a sub_140324820
 *   0x140d39a9d sub_14038e7a0
 *   0x140d39ab1 (indirect)
 *   0x140d39ace sub_14038f780
 *   0x140d39af7 sub_14038e7a0
 *   0x140d39b0b (indirect)
 *   0x140d39b2d sub_14038f780
 *   0x140d39b3b sub_140d43360
 *   0x140d39b6f (indirect)
 *   0x140d39b90 sub_140d355d0
 *   0x140d39b98 sub_140d3c860
 *   0x140d39bb8 sub_1406b8c00
 *   0x140d39bc4 sub_1406bc870
 *   0x140d39bdd sub_14094d1d0
 *   0x140d39c13 sub_1403963c0
 *   0x140d39c27 sub_140d3c860
 *   0x140d39c31 sub_140d3c860
 *   0x140d39c48 (indirect)
 *   0x140d39c5a (indirect)
 *   0x140d39c6c (indirect)
 *   0x140d39c7c (indirect)
 *   0x140d39c87 sub_140d326a0
 *   0x140d39c90 sub_140d42c70
 *   0x140d39c9a sub_1403378d0
 *   0x140d39cd2 sub_1406b8c00
 *   0x140d39cde sub_1406bc870
 *   0x140d39d0b sub_140d326a0
 *   0x140d39d4a sub_14094d320
 *   0x140d39d63 sub_14094d1d0
 *   0x140d39d76 SteamGameServer_GetSteamID (import)
 *   0x140d39d8a ordinal_15 (import)
 *   0x140d39d9d (indirect)
 *   0x140d39dd2 sub_140d40ef0
 *   0x140d39dd9 SteamGameServer_GetSteamID (import)
 *   0x140d39ded ordinal_15 (import)
 *   0x140d39e00 (indirect)
 *   0x140d39e35 sub_140d519d0
 *   0x140d39e49 (indirect)
 *   0x140d39e5b (indirect)
 *   0x140d39e76 sub_140324820
 *   0x140d39e83 sub_140324820
 *   0x140d39e97 sub_140396550
 *   0x140d39ea9 __security_check_cookie
 * structure: 34 ifs, 0 switches, 2 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e111a8 u"Initializing Steam game server"
 *   0x141e111f8 u"GameDir"
 *   0x141e11210 u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks"
 *   0x141e11360 u"[OnlineSubsystemSteamworks.OnlineSubsystemSteamworks].GameDi..."
 *   0x141e11550 u"Failed to initialize game server with Steam!"
 *   0x141e18aa0 u"steamsockets"
 *   0x141e18ac0 u"Don't use 'IsSteamSocketsServer' on non-listen-server client..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250dd1c g_14250dd1c read 4
 *   0x14250dd58 g_14250dd58 read 8
 *   0x14250e688 g_14250e688 read|write 4
 * interface:
 *   signature: i32@rax sub_140d39940(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x150_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d39940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_32) == 14, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140d39940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_33) == 16, "");

struct s_140d39940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_34) == 136, "");

struct s_140d39940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_35) == 32, "");

struct s_140d39940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_36) == 136, "");

struct s_140d39940_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d39940_38 * */
    uint8_t _pad_0x58[2368];
    uint64_t f0x998_64; /* struct s_140d39940_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_37) == 2464, "");

struct s_140d39940_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d39940_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_38) == 136, "");

struct s_140d39940_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_39) == 140, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d39940_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
    uint8_t _pad_0x5d9[55];
    uint64_t f0x610_64; /* struct s_140d39940_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_40) == 1560, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d39940_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_41) == 804, "");

struct s_140d39940_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d39940_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_42) == 88, "");

struct s_140d39940_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d39940_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_43) == 136, "");

struct s_140d39940_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_44) == 260, "");

struct s_14094c490_0; /* likely: accessed elsewhere (types.h) */

struct s_140d39940_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39940_45) == 1497, "");

struct class_141e14e00; /* likely: a class, its layout is in types.h; fields used here: f0xa_16 */

// 0x140d39940 sub_140d39940 (1423 bytes)
// likely: the result (heuristic)
int32_t sub_140d39940(struct class_141e15aa0 *a1)
{
    struct s_1403963c0_0 *v1;
    uint32_t v2, v4, v23;
    struct s_140d39940_32 *v3;
    uint64_t v5, v6, v9, v13, v16, v34, v35, v37, v38, v42;
    struct s_140d39940_34 *v7;
    void *v8, *v11, *v15, *v18, *v19, *v20, *v21, *v27, *v36, *v39, *v40, *v41;
    struct s_140d39940_36 *v10;
    struct s_140d39940_37 *v12;
    struct s_140d39940_38 *v14;
    struct s_140d39940_39 *v17;
    struct s_14094d1d0_0 *v22;
    struct s_140d39940_40 *v24;
    uint8_t v25;
    struct s_140d39940_42 *v26;
    struct s_140d39940_43 *v28;
    struct s_140d39940_44 *v29;
    struct s_14094c490_0 *v30, *v31;
    struct s_14094d1d0_0 *v32;
    struct s_140d39940_45 *v33;
    uint64_t local_198;
    uint8_t local_190[8];
    uint8_t local_188[16];
    uint32_t local_178;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[128];
    uint64_t local_d8;
    uint8_t local_c8[128];
    uint64_t local_48;

    v1 = *(ptr_u *)&g_1422b1420;
    if (*(uint32_u *)&g_14250dd1c == 0) {
        sub_140396550(v1, 849, u"Failed to initialize game server with Steam!") /* likely */;
        v2 = 0;
    } else {
        sub_1403963c0(v1, u"Initializing Steam game server") /* likely */;
        local_168 = 0;
        local_198 = 0;
        *(uint64_u *)local_190 = 0;
        local_15c = 7;
        local_160 = 7;
        v3 = (struct s_140d39940_32 *)sub_140324c10(0, 14, 8) /* likely */;
        local_168 = (uint64_t)v3;
        v3->f0x0_64 = 0x61004700410054;
        v3->f0x8_32 = 0x65006d;
        v3->f0xc_16 = 0;
        sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks", u"GameDir", &local_198, &g_1423b9700);
        if (*(uint32_u *)&g_14250e688 == 0) {
            *(uint32_u *)&g_14250e688 = 1;
            v4 = *(uint32_u *)local_190;
            if ((v4 == 0 ? 0 : v4 - 1) == 0) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"[OnlineSubsystemSteamworks.OnlineSubsystemSteamworks].GameDir is not set. Server advertising will fail") /* likely */;
                *(uint64_u *)local_190 = 0;
                v5 = local_198;
                if (v5 != 0) {
                    sub_140324820(v5) /* likely */;
                    local_198 = 0;
                }
                sub_140324820(v3) /* likely */;
                return 0;
            }
        }
        v6 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd58 + 8);
        v7 = (struct s_140d39940_34 *)sub_14038e7a0(local_158, v3);
        ((fn_t)v6)(*(uint64_u *)&g_14250dd58, v7->f0x80_64) /* likely */;
        v8 = (void *)local_d8;
        if (v8 != NULL) {
            *(uint8_t *)v8 = 0;
            if (local_d8 != (uint64_t)local_158) {
                sub_14038f780();
            }
        }
        v9 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd58 + 24);
        v10 = (struct s_140d39940_36 *)sub_14038e7a0(local_c8, *(uint32_u *)local_190 != 0 ? local_198 : (uint64_t)&g_141a682c0);
        ((fn_t)v9)(*(uint64_u *)&g_14250dd58, v10->f0x80_64) /* likely */;
        v11 = (void *)local_48;
        if (v11 != NULL) {
            *(uint8_t *)v11 = 0;
            if (local_48 != (uint64_t)local_c8) {
                sub_14038f780();
            }
        }
        v12 = (struct s_140d39940_37 *)a1->f0x60_64;
        if (v12 != NULL) {
            v13 = sub_140d43360();
            if (v13 != 0) {
                v14 = (struct s_140d39940_38 *)v12->f0x50_64;
                if (v14 == NULL) {
                    v12 = NULL;
                } else {
                    while ((uint64_t)v14 != v13) {
                        v14 = (struct s_140d39940_38 *)v14->f0x80_64;
                        if (v14 == NULL) {
                            v12 = NULL;
                            break;
                        }
                    }
                }
            }
        }
        v15 = *(ptr_u *)&g_14250dd58;
        v16 = VCALL(v15, 8)(v15) /* likely */;
        v17 = (struct s_140d39940_39 *)v12->f0x998_64;
        if (v17 == NULL) {
            sub_140d3c860(a1);
            if ((uint8_t)v16 != 0) goto L_b21;
        } else {
            if ((uint8_t)v16 != 0) {
                sub_140d355d0(v17);
                sub_140d3c860(a1);
                goto L_b21;
            }
            v17->f0x88_32 = v17->f0x88_32 & 0xfffffffe;
            sub_140d3c860(a1);
        }
        v18 = *(ptr_u *)&g_14250dd58;
        VCALL(v18, 6)(v18) /* likely */;
        v19 = *(ptr_u *)&g_14250dd58;
        VCALL(v19, 40)(v19, 0xffffffff) /* likely */;
        v20 = *(ptr_u *)&g_14250dd58;
        VCALL(v20, 39)(v20, 1) /* likely */;
        v21 = *(ptr_u *)&g_14250dd58;
        VCALL(v21, 41)(v21) /* likely */;
        goto L_b54;
    L_b21:
        if (*(uint64_u *)&g_1424fb810 != 0) {
            if (*(uint64_u *)&g_1424fb838 == 0) {
                *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                sub_1406bc870();
            }
        }
        v22 = *(ptr_u *)&g_1424ffc98;
        if (v22 == NULL) {
            v23 = 0;
        } else {
            v24 = (struct s_140d39940_40 *)sub_14094d1d0(v22, 0);
            if (v24 == NULL) {
                v23 = 0;
            } else {
                v25 = v24->f0x5d8_8;
                if (v25 == 2 || v25 == 1) {
                    if ((uint32_t)sub_140d326a0() != 0) {
                        if (*(uint32_u *)(sub_1403378d0(sub_140d42c70(), 0) + 800) != 0) {
                            v23 = 1;
                            goto L_b48;
                        }
                    }
                    v26 = *(ptr_u *)&g_1424fb810;
                    if (v26 == NULL) {
                        v23 = 0;
                    } else {
                        v27 = *(ptr_u *)&g_1424fb838;
                        if (v27 == NULL) {
                            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                            sub_1406bc870();
                            v27 = *(ptr_u *)&g_1424fb838;
                            if (v27 == NULL) goto L_b42;
                        }
                        v28 = (struct s_140d39940_43 *)v26->f0x50_64;
                        if (v28 == NULL) {
                            v23 = 0;
                            goto L_b48;
                        }
                        while (v28 != v27) {
                            v28 = (struct s_140d39940_43 *)v28->f0x80_64;
                            if (v28 == NULL) {
                                v23 = 0;
                                goto L_b48;
                            }
                        }
                    L_b42:
                        if ((uint32_t)sub_140d326a0() == 0) {
                            v23 = 0;
                        } else {
                            v29 = (struct s_140d39940_44 *)v24->f0x610_64;
                            if (v29 == NULL || (v29->f0x100_32 & 0x8000000) != 0) {
                                v30 = (void *)v26 + 2424;
                                v23 = (uint32_t)sub_14094d320(v30, u"steamsockets");
                            } else {
                                v31 = (struct s_14094c490_0 *)(*(uint64_u *)&g_1424ffc98 + 304);
                                v23 = (uint32_t)sub_14094d320(v31, u"steamsockets");
                            }
                        }
                    }
                } else {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Don't use 'IsSteamSocketsServer' on non-listen-server clients; crashing") /* likely */;
                    v23 = 0;
                }
            }
        L_b48:
            v32 = *(ptr_u *)&g_1424ffc98;
            if (v32 != NULL) {
                v33 = (struct s_140d39940_45 *)sub_14094d1d0(v32, 0);
                if (v33 != NULL && v33->f0x5d8_8 == 2) {
                    v34 = SteamGameServer_GetSteamID() /* likely */;
                    v35 = ((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)(a1->f0x150_64 + 10)) /* likely */;
                    v36 = *(ptr_u *)&g_14250dd58;
                    *(uint32_u *)&local_188[12] = (uint32_t)VCALL(v36, 36)(v36) /* likely */;
                    *(uint64_u *)local_188 = 0;
                    *(uint32_u *)&local_188[8] = 0;
                    *(uint128_u *)local_188 = *(uint128_u *)local_188;
                    local_178 = 0;
                    sub_140d40ef0(v12, local_188, (uint16_t)v35, v34, v23);
                    goto L_b53;
                }
            }
        }
        v37 = SteamGameServer_GetSteamID() /* likely */;
        v38 = ((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)(a1->f0x150_64 + 10)) /* likely */;
        v39 = *(ptr_u *)&g_14250dd58;
        *(uint32_u *)&local_188[12] = (uint32_t)VCALL(v39, 36)(v39) /* likely */;
        *(uint64_u *)local_188 = 0;
        *(uint32_u *)&local_188[8] = 0;
        *(uint128_u *)local_188 = *(uint128_u *)local_188;
        local_178 = 0;
        sub_140d519d0(a1, local_188, (uint16_t)v38, v37, v23);
    L_b53:
        v40 = *(ptr_u *)&g_14250dd58;
        VCALL(v40, 40)(v40, 0xffffffff) /* likely */;
        v41 = *(ptr_u *)&g_14250dd58;
        VCALL(v41, 39)(v41, 1) /* likely */;
    L_b54:
        *(uint64_u *)local_190 = 0;
        v42 = local_198;
        if (v42 != 0) {
            sub_140324820(v42) /* likely */;
            local_198 = 0;
        }
        sub_140324820(v3) /* likely */;
        v2 = 1;
    }
    return v2;
}
