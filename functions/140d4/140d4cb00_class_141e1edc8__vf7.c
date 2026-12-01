/* class_141e1edc8::vf7 @ 0x140d4cb00
 * name: class_141e1edc8::vf7 (vtable); C name class_141e1edc8__vf7
 * 1520 bytes, 55 blocks, 369 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4cb62 sub_140396550
 *   0x140d4cc2d sub_14038e7a0
 *   0x140d4cc50 sub_14038e7a0
 *   0x140d4cc6a (indirect)
 *   0x140d4cc8a sub_14038f780
 *   0x140d4ccaf sub_14038f780
 *   0x140d4cd00 sub_140b65e20
 *   0x140d4cd12 sub_140467610
 *   0x140d4cd23 sub_140c46840
 *   0x140d4cd46 sub_140396550
 *   0x140d4cd98 sub_140324c10
 *   0x140d4cdb7 memcpy (import)
 *   0x140d4cdd2 sub_140b65e20
 *   0x140d4cde4 sub_140467610
 *   0x140d4cdf5 sub_140c46840
 *   0x140d4ce0a sub_140324820
 *   0x140d4ce86 sub_140d255e0
 *   0x140d4ceaf sub_1403a9c70
 *   0x140d4cec2 (indirect)
 *   0x140d4cee0 sub_140396550
 *   0x140d4cf29 sub_140d1a180
 *   0x140d4cf88 sub_140d50480
 *   0x140d4cf9c sub_1402d3fe0
 *   0x140d4cfb1 sub_140324820
 *   0x140d4cfd7 sub_140396550
 *   0x140d4d02e sub_140b65e20
 *   0x140d4d044 sub_140d258b0
 *   0x140d4d055 sub_140324820
 *   0x140d4d084 sub_1403a9c70
 *   0x140d4d097 (indirect)
 *   0x140d4d0bb sub_140396550
 *   0x140d4d0ca __security_check_cookie
 * structure: 28 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e1eee0 u"SteamLobbyDataUpdate: LobbyUID: %I64u, MemberUID: %I64u, bUp..."
 *   0x141e1ef80 u"Created lobby, but failed to set initial lobby settings afte..."
 *   0x141e1f020 u"FailedInitialDataUpdateSettings"
 *   0x141e1f060 u"SteamLobbyDataUpdate: Failed to grab lobby settings, LobbyUI..."
 *   0x141e1f0f0 u"SteamLobbyDataUpdate: Unexpected new lobby member, LobbyUID:..."
 *   0x141e1f1a0 u"SteamLobbyDataUpdate: Failed to grab member settings, LobbyU..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250af98 g_14250af98 read 8
 *   0x14250b400 g_14250b400 read 8
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e1edc8 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1edc8 vtable_141e1edc8 [code]
 * interface:
 *   signature: void class_141e1edc8__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1edc8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4cb00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[248];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[484];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[4];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4cb00_32) == 840, "");

struct s_140d4cb00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4cb00_33) == 168, "");

struct s_140d4cb00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4cb00_34) == 136, "");

struct s_140d4cb00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4cb00_35) == 136, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x140d4cb00 class_141e1edc8__vf7 (1520 bytes)
// likely: that there is no result (heuristic)
void class_141e1edc8__vf7(struct class_141e1edc8 *this)
{
    struct s_140d4cb00_32 *v1, *v23, *v26, *v28, *v31;
    uint64_t v2, v4, v6, v10, v13, v16, v17, v18, v21, v22, v24, v25, v27, v29, v30, v32, v34, v40, v43,
        v48, v51;
    int32_t v3, v7, v11, v33, v46, v49;
    void *v5, *v9, *v12, *v15, *v19, *v35, *v39, *v41, *v44, *v45;
    int64_t v8, v14;
    struct s_1402d3fe0_1 *v20;
    uint32_t v36, v37;
    bool v38;
    struct s_140d4cb00_35 *v42;
    struct s_140467610_0 *v47;
    struct s_140467610_0 *v50;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint8_t local_1a8[32];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[8];
    uint8_t local_158[128];
    uint64_t local_d8;
    uint8_t local_c8[128];
    uint64_t local_48;

    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyDataUpdate: LobbyUID: %I64u, MemberUID: %I64u, bUpdateSuccess: %i", this->f0x18_64, this->f0x20_64, this->f0x28_32) /* likely */;
    v1 = (struct s_140d4cb00_32 *)this->f0x10_64;
    v2 = v1->f0x340_64;
    if (v2 == 0 || this->f0x18_64 != v2 || this->f0x20_64 != v2) {
        v3 = v1->f0x148_32;
        if (v3 < 1) {
            return;
        }
        v4 = this->f0x18_64;
        v5 = (void *)v1->f0x140_64;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        while (*(uint64_u *)(v5 + v6) != v4) {
            v8 = v8 + 1;
            if (v8 >= v3) {
                return;
            }
            v6 = v6 + 48;
            v7 = v7 + 1;
        }
        if (v7 == -1) {
            return;
        }
        v9 = v5 + (int64_t)v7 * 48;
        v10 = this->f0x20_64;
        if (this->f0x18_64 != v10) {
            v11 = *(uint32_u *)(v9 + 40);
            if (v11 >= 1) {
                v12 = *(ptr_u *)(v9 + 32);
                v13 = 0;
                v14 = 0;
                do {
                    if (*(uint64_u *)v12 == v10) {
                        if ((uint32_t)v13 != -1) goto L_b47;
                        break;
                    }
                    v14 = v14 + 1;
                    v12 = v12 + 104;
                    v13 = (uint32_t)v13 + 1;
                } while (v14 < v11);
            }
            v15 = v9 + 32;
            v13 = (int32_t)sub_140d1a180(v15, 1);
            v16 = this->f0x20_64;
            v17 = v13 * 104;
            v18 = v17 + *(uint64_u *)v15;
            *(uint64_u *)(v18 + 8) = 0;
            *(uint64_u *)(v18 + 16) = 0;
            *(uint64_u *)(v18 + 24) = 0;
            *(uint64_u *)(v18 + 32) = 0;
            *(uint64_u *)(v18 + 40) = 0;
            *(uint64_u *)(v18 + 48) = 0;
            *(uint64_u *)(v18 + 56) = 0;
            v19 = (void *)(v18 + 64);
            *(uint64_u *)v19 = 0;
            *(uint64_u *)v18 = v16;
            *(uint8_t *)v19 = *(uint8_t *)&g_1425097b8;
            v20 = (struct s_1402d3fe0_1 *)sub_140d50480(*(uint64_u *)(this->f0x10_64 + 64), local_1b8, *(uint64_u *)v15 + v17);
            sub_1402d3fe0(*(uint64_u *)v15 + 88 + v17, v20);
            local_1b0 = 0;
            v21 = *(uint64_u *)local_1b8;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyDataUpdate: Unexpected new lobby member, LobbyUID: %I64u, MemberUID: %I64u", this->f0x18_64, this->f0x20_64) /* likely */;
        L_b47:
            v22 = (int64_t)(int32_t)v13 * 104 + *(uint64_u *)(v9 + 32);
            v23 = (struct s_140d4cb00_32 *)this->f0x10_64;
            *(uint128_u *)local_1a8 = 0;
            *(uint128_u *)&local_1a8[16] = 0;
            *(uint128_u *)local_188 = 0;
            *(uint128_u *)local_178 = 0;
            *(uint64_u *)local_168 = 0;
            *(uint64_u *)local_1a8 = this->f0x20_64;
            *(uint8_t *)local_168 = *(uint8_t *)&g_1425097b8;
            local_1b0 = 0;
            *(uint64_u *)local_1b8 = this->f0x18_64;
            sub_140b65e20(local_1b8);
            v24 = sub_140d258b0(v23, v22 + 72, local_1b8, local_1a8);
            v25 = *(uint64_u *)local_178;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
            }
            if ((uint32_t)v24 == 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyDataUpdate: Failed to grab member settings, LobbyUID: %I64u, MemberUID: %I64u", this->f0x18_64, this->f0x20_64) /* likely */;
            } else {
                v26 = (struct s_140d4cb00_32 *)this->f0x10_64;
                *(uint32_u *)local_1b8 = v7;
                *(uint32_u *)&local_1b8[4] = v13;
                v27 = *(uint64_u *)(v26->f0x0_64 + 536);
                ((fn_t)v27)(v26, sub_1403a9c70(v26, *(uint64_u *)&g_14250b400, 0), local_1b8, 0) /* likely */;
            }
        } else if ((uint32_t)sub_140d255e0(__noarg, v9 + 16, v9) == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyDataUpdate: Failed to grab lobby settings, LobbyUID: %I64u", this->f0x18_64) /* likely */;
        } else {
            v28 = (struct s_140d4cb00_32 *)this->f0x10_64;
            *(uint32_u *)local_1b8 = v7;
            v29 = *(uint64_u *)(v28->f0x0_64 + 536);
            ((fn_t)v29)(v28, sub_1403a9c70(v28, *(uint64_u *)&g_14250af98, 0), local_1b8, 0) /* likely */;
        }
    } else {
        *(uint128_u *)&v1->f0x340_64 = 0;
        if (this->f0x28_32 != 0) {
            v30 = this->f0x18_64;
            v31 = (struct s_140d4cb00_32 *)this->f0x10_64;
            if ((int32_t)v31->f0x338_32 >= 1) {
                v32 = 0;
                v33 = 0;
                do {
                    v34 = v31->f0x330_64 + v32;
                    v35 = (void *)(v34 + 8);
                    v36 = *(uint32_u *)v35;
                    if ((v36 == 0 ? 0 : v36 - 1) == 0) goto continue_b21;
                    v37 = *(uint32_u *)(v34 + 24);
                    v38 = v37 == 0;
                    if ((v38 ? 0 : v37 - 1) == 0) goto continue_b21;
                    *(uint64_u *)local_1b8 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd70 + 160);
                    if (v38) {
                        v39 = (void *)&g_141a682c0;
                    } else {
                        v39 = *(ptr_u *)(v34 + 16);
                    }
                    v40 = *(uint64_u *)(sub_14038e7a0(local_c8, v39) + 128);
                    if (*(uint32_u *)v35 == 0) {
                        v41 = (void *)&g_141a682c0;
                    } else {
                        v41 = *(ptr_u *)v34;
                    }
                    v42 = (struct s_140d4cb00_35 *)sub_14038e7a0(local_158, v41);
                    v43 = ((fn_t)*(uint64_u *)local_1b8)(*(uint64_u *)&g_14250dd70, v30, v42->f0x80_64, v40) /* likely */;
                    v44 = (void *)local_d8;
                    if (v44 != NULL) {
                        *(uint8_t *)v44 = 0;
                        if (local_d8 != (uint64_t)local_158) {
                            sub_14038f780();
                        }
                    }
                    v45 = (void *)local_48;
                    if (v45 != NULL) {
                        *(uint8_t *)v45 = 0;
                        if (local_48 != (uint64_t)local_c8) {
                            sub_14038f780();
                        }
                    }
                    if ((uint8_t)v43 == 0) goto L_b23;
                continue_b21:
                    v46 = v33 + 1;
                    v31 = (struct s_140d4cb00_32 *)this->f0x10_64;
                    v32 = v32 + 32;
                    v33 = v46;
                } while (v33 < (int32_t)v31->f0x338_32);
            }
            *(uint128_u *)local_1a8 = 0;
            *(uint128_u *)&local_1a8[16] = 0;
            *(uint64_u *)local_188 = 0;
            *(uint32_u *)local_1a8 = 1;
            *(uint128_u *)&local_1a8[8] = 0;
            *(uint64_u *)&local_1a8[8] = this->f0x18_64;
            sub_140b65e20(&local_1a8[8]);
            v47 = (struct s_140467610_0 *)sub_140467610(local_1b8, this->f0x10_64 + 96);
            sub_140c46840(this->f0x10_64, v47, local_1a8) /* likely */;
            *(uint64_u *)local_188 = 0;
            goto L_b26;
        }
    L_b23:
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Created lobby, but failed to set initial lobby settings after data update") /* likely */;
        *(uint128_u *)local_1a8 = 0;
        *(uint128_u *)&local_1a8[16] = 0;
        *(uint64_u *)local_188 = 0;
        *(uint32_u *)local_1a8 = 1;
        *(uint32_u *)&local_188[4] = 32;
        *(uint32_u *)local_188 = 32;
        v48 = sub_140324c10(0, 64, 8) /* likely */;
        *(uint64_u *)&local_1a8[24] = v48;
        v49 = *(uint32_u *)local_188;
        if (v49 != 0) {
            memcpy(v48, u"FailedInitialDataUpdateSettings", (int64_t)v49 << 1) /* likely */;
        }
        *(uint128_u *)&local_1a8[8] = 0;
        *(uint64_u *)&local_1a8[8] = this->f0x18_64;
        sub_140b65e20(&local_1a8[8]);
        v50 = (struct s_140467610_0 *)sub_140467610(local_1b8, this->f0x10_64 + 96);
        sub_140c46840(this->f0x10_64, v50, local_1a8) /* likely */;
        *(uint64_u *)local_188 = 0;
    L_b26:
        v51 = *(uint64_u *)&local_1a8[24];
        if (v51 != 0) {
            sub_140324820(v51) /* likely */;
        }
    }
    return;
}
