/* class_141e1f250::vf7 @ 0x140d4df60
 * name: class_141e1f250::vf7 (vtable); C name class_141e1f250__vf7
 * 1650 bytes, 57 blocks, 413 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4dfbd sub_140396550
 *   0x140d4e020 sub_140396550
 *   0x140d4e0f6 sub_140396550
 *   0x140d4e10a sub_140398300
 *   0x140d4e146 sub_140324c10
 *   0x140d4e18e sub_140324c10
 *   0x140d4e1d6 sub_140324c10
 *   0x140d4e21d sub_140324c10
 *   0x140d4e298 sub_140324820
 *   0x140d4e2a9 sub_1402d3400
 *   0x140d4e2bd sub_140324820
 *   0x140d4e305 memmove (import)
 *   0x140d4e319 sub_1402d7bd0
 *   0x140d4e344 sub_140324c10
 *   0x140d4e372 sub_140396550
 *   0x140d4e397 sub_140324c10
 *   0x140d4e3d5 sub_140d1a180
 *   0x140d4e42e sub_140d50480
 *   0x140d4e43b sub_1402d3fe0
 *   0x140d4e450 sub_140324820
 *   0x140d4e499 sub_140b65e20
 *   0x140d4e4b1 sub_140d258b0
 *   0x140d4e4c1 sub_140324820
 *   0x140d4e4eb sub_140396550
 *   0x140d4e51b sub_140396550
 *   0x140d4e554 sub_140324c10
 *   0x140d4e57b memcpy (import)
 *   0x140d4e597 sub_1403a9c70
 *   0x140d4e5a9 (indirect)
 *   0x140d4e5b9 sub_140324820
 *   0x140d4e5c7 sub_140324820
 * structure: 29 ifs, 0 switches, 3 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * strings:
 *   0x141e1f3a0 u"SteamLobbyMemberUpdate: LobbyUID: %I64u, MemberUID: %I64u, I..."
 *   0x141e1f470 u"SteamLobbyMemberUpdate: Received status update for a lobby w..."
 *   0x141e1f580 u"SteamLobbyMemberUpdate: Unknown status value: %d"
 *   0x141e1f5e8 u"UnknownStatus:%i"
 *   0x141e1f610 u"SteamLobbyMemberUpdate: Failed to fill joining members setti..."
 *   0x141e1f6e0 u"SteamLobbyMemberUpdate: Received lobby join, when member alr..."
 *   0x141e1f7c0 u"SteamLobbyMemberUpdate: Received lobby exit, when member is ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250b260 g_14250b260 read 8
 * class: class_141e1f250 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1f250 vtable_141e1f250 [code]
 * interface:
 *   signature: void class_141e1f250__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1f250; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4df60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[248];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4df60_32) == 332, "");

struct s_140d4df60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4df60_33) == 48, "");

struct s_140d4df60_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4df60_34) == 26, "");

struct s_140d4df60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4df60_35) == 40, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x140d4df60 class_141e1f250__vf7 (1650 bytes)
// likely: that there is no result (heuristic)
void class_141e1f250__vf7(struct class_141e1f250 *this)
{
    struct s_140d4df60_32 *v1, *v45, *v48;
    int32_t v2, v6, v10, v21, v27, v37, v39, v49;
    uint64_t v3, v5, v11, v13, v14, v24, v26, v28, v29, v31, v33, v35, v36, v38, v40, v42, v44, v46, v47,
        v50, v51, v52;
    void *v4, *v16, *v32, *v34, *v41, *v43;
    int64_t v7;
    uint32_t v8, v12, v15, v17, v18, v19, v20, v22, v25;
    struct s_140d4df60_33 *v9;
    struct s_140d4df60_34 *v23;
    struct s_140d4df60_35 *v30;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[8];

    local_80 = (uint64_t)this;
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyMemberUpdate: LobbyUID: %I64u, MemberUID: %I64u, InstigatorUID: %I64u, UpdateEvent: %d", this->f0x18_64, this->f0x20_64, this->f0x28_64, this->f0x30_32) /* likely */;
    local_c8 = 0;
    v1 = (struct s_140d4df60_32 *)this->f0x10_64;
    v2 = v1->f0x148_32;
    if (v2 < 1) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyMemberUpdate: Received status update for a lobby we are not in; LobbyId: %I64u", this->f0x18_64) /* likely */;
        return;
    }
    v3 = this->f0x18_64;
    v4 = (void *)v1->f0x140_64;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    while (*(uint64_u *)(v4 + v5) != v3) {
        v8 = v6 + 1;
        local_c8 = v8;
        v7 = v7 + 1;
        if (v7 >= v2) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyMemberUpdate: Received status update for a lobby we are not in; LobbyId: %I64u", this->f0x18_64) /* likely */;
            return;
        }
        v5 = v5 + 48;
        v6 = v8;
    }
    if (v6 == -1) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyMemberUpdate: Received status update for a lobby we are not in; LobbyId: %I64u", this->f0x18_64) /* likely */;
        return;
    }
    v9 = v4 + (int64_t)v6 * 48;
    local_88 = (uint64_t)v9;
    v10 = v9->f0x28_32;
    if (v10 < 1) {
        v11 = 0xffffffff;
        v12 = 0xffffffff;
    } else {
        v13 = this->f0x20_64;
        v14 = this->f0x28_64;
        v15 = 0;
        v16 = (void *)v9->f0x20_64;
        v17 = 0xffffffff;
        v18 = 0xffffffff;
        for (;;) {
            v19 = *(uint64_u *)v16 != v13 ? v17 : v15;
            v20 = *(uint64_u *)v16 != v14 ? v18 : v15;
            if (v19 != -1 && v20 != -1) {
                v11 = v19;
                v12 = v20;
                break;
            }
            v21 = v15 + 1;
            if (v21 >= v10) {
                v11 = v19;
                v12 = v20;
                break;
            }
            v15 = v21;
            v16 = v16 + 104;
            v17 = v19;
            v18 = v20;
        }
    }
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    v22 = this->f0x30_32;
    if (v22 != 1) {
        if (v22 == 2) {
            *(uint32_u *)&local_d0[4] = 5;
            *(uint32_u *)local_d0 = 5;
            v23 = (struct s_140d4df60_34 *)sub_140324c10(0, 10, 8) /* likely */;
            v23->f0x0_64 = 0x7400660065004c;
            v23->f0x8_16 = 0;
            v24 = 5;
        } else if (v22 == 4) {
            *(uint32_u *)&local_d0[4] = 13;
            *(uint32_u *)local_d0 = 13;
            v23 = (struct s_140d4df60_34 *)sub_140324c10(0, 26, 8) /* likely */;
            v23->f0x0_64 = 0x63007300690044;
            *(uint64_u *)((void *)v23 + 8) = 0x65006e006e006f;
            v23->f0x10_64 = 0x64006500740063;
            v23->f0x18_16 = 0;
            v24 = 13;
        } else if (v22 == 8) {
            *(uint32_u *)&local_d0[4] = 7;
            *(uint32_u *)local_d0 = 7;
            v23 = (struct s_140d4df60_34 *)sub_140324c10(0, 14, 8) /* likely */;
            v23->f0x0_64 = 0x6b00630069004b;
            v23->f0x8_32 = 0x640065;
            v23->f0xc_16 = 0;
            v24 = 7;
        } else {
            if (v22 != 16) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyMemberUpdate: Unknown status value: %d", v22) /* likely */;
                sub_140398300(local_b0, u"UnknownStatus:%i", this->f0x30_32) /* likely */;
                v23 = *(ptr_u *)local_b0;
                local_d8 = (uint64_t)v23;
                v25 = local_a8;
                *(uint32_u *)local_d0 = v25;
                *(uint32_u *)&local_d0[4] = local_a4;
                v24 = v25;
                goto L_b45;
            }
            *(uint32_u *)&local_d0[4] = 7;
            *(uint32_u *)local_d0 = 7;
            v23 = (struct s_140d4df60_34 *)sub_140324c10(0, 14, 8) /* likely */;
            v23->f0x0_64 = 0x6e006e00610042;
            v23->f0x8_32 = 0x640065;
            v23->f0xc_16 = 0;
            v24 = 7;
        }
        local_d8 = (uint64_t)v23;
        if ((uint32_t)v11 == -1) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyMemberUpdate: Received lobby exit, when member is not in lobby; LobbyUID: %I64u, MemberUID: %I64u", this->f0x18_64, this->f0x20_64) /* likely */;
            goto L_b54;
        }
        v26 = (int32_t)v11;
        v27 = v11 + 1;
        *(uint64_u *)local_b0 = v27;
        v28 = v26 * 104;
        local_c0 = v28;
        if ((int32_t)v11 >= v27) {
            v29 = v27;
        } else {
            local_90 = v27 - v26;
            v30 = (struct s_140d4df60_35 *)local_88;
            do {
                v31 = v30->f0x20_64 + v28;
                *(uint64_u *)(v31 + 96) = 0;
                v32 = (void *)(v31 + 88);
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_140324820(v33) /* likely */;
                    *(uint64_u *)v32 = 0;
                }
                sub_1402d3400(v31 + 72);
                *(uint64_u *)(v31 + 56) = 0;
                v34 = (void *)(v31 + 48);
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_140324820(v35) /* likely */;
                    *(uint64_u *)v34 = 0;
                }
                v36 = local_90;
                local_90 = v36 - 1;
                v28 = v28 + 104;
            } while (v36 != 1);
            v9 = (struct s_140d4df60_33 *)local_88;
            v29 = *(uint64_u *)local_b0;
            v28 = local_c0;
            this = (struct class_141e1f250 *)local_80;
            v6 = local_c8;
        }
        v37 = ~(uint32_t)v11 + v9->f0x28_32;
        if (v37 != 0) {
            v38 = v9->f0x20_64;
            memmove(v38 + v28, v29 * 104 + v38, (int64_t)v37 * 104, v28) /* likely */;
        }
        v9->f0x28_32 = v9->f0x28_32 - 1;
        v39 = (uint32_t)sub_1402d7bd0(v9->f0x28_32, v9->f0x2c_32, 104);
        if ((uint32_t)v39 == v9->f0x2c_32) goto L_b48;
        v9->f0x2c_32 = v39;
        v40 = v9->f0x20_64;
        if (v40 == 0 && v39 < 1) goto L_b48;
        v9->f0x20_64 = sub_140324c10(v40, (uint32_t)(v39 * 104), 8) /* likely */;
        goto L_b48;
    }
    *(uint32_u *)&local_d0[4] = 7;
    *(uint32_u *)local_d0 = 7;
    v23 = (struct s_140d4df60_34 *)sub_140324c10(0, 14, 8) /* likely */;
    local_d8 = (uint64_t)v23;
    v23->f0x0_64 = 0x6e0069006f004a;
    v23->f0x8_32 = 0x640065;
    v23->f0xc_16 = 0;
    if ((uint32_t)v11 != -1) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyMemberUpdate: Received lobby join, when member already in lobby; LobbyUID: %I64u, MemberUID: %I64u", this->f0x18_64, this->f0x20_64) /* likely */;
        v24 = 7;
        goto L_b48;
    }
    v11 = (int32_t)sub_140d1a180((void *)v9 + 32, 1);
    v41 = (void *)(v9->f0x20_64 + v11 * 104);
    *(ptr_u *)local_b0 = v41;
    v42 = this->f0x20_64;
    *(uint64_u *)(v41 + 8) = 0;
    *(uint64_u *)(v41 + 16) = 0;
    *(uint64_u *)(v41 + 24) = 0;
    *(uint64_u *)(v41 + 32) = 0;
    *(uint64_u *)(v41 + 40) = 0;
    *(uint64_u *)(v41 + 48) = 0;
    *(uint64_u *)(v41 + 56) = 0;
    v43 = v41 + 64;
    *(uint64_u *)v43 = 0;
    *(uint64_u *)v41 = v42;
    *(uint8_t *)v43 = *(uint8_t *)&g_1425097b8;
    sub_1402d3fe0(v41 + 88, sub_140d50480(*(uint64_u *)(this->f0x10_64 + 64), &local_c0, v41));
    local_b8 = 0;
    v44 = local_c0;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
    }
    v45 = (struct s_140d4df60_32 *)this->f0x10_64;
    *(uint128_u *)local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)local_78 = this->f0x20_64;
    *(uint8_t *)local_38 = *(uint8_t *)&g_1425097b8;
    local_b8 = 0;
    local_c0 = this->f0x18_64;
    sub_140b65e20(&local_c0);
    v46 = sub_140d258b0(v45, *(uint64_u *)local_b0 + 72, &local_c0, local_78);
    v47 = *(uint64_u *)local_48;
    if (v47 != 0) {
        sub_140324820(v47) /* likely */;
    }
    if ((uint32_t)v46 != 0) {
        v24 = 7;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyMemberUpdate: Failed to fill joining members settings; LobbyUID: %I64u, MemberUID: %I64u", this->f0x18_64, this->f0x20_64) /* likely */;
        v24 = 7;
    }
L_b45:
    if ((uint32_t)v11 != -1) {
    L_b48:
        v48 = (struct s_140d4df60_32 *)this->f0x10_64;
        local_a0 = 0;
        *(uint32_u *)local_b0 = v6;
        *(uint32_u *)&local_b0[4] = v11;
        local_a8 = v12;
        *(uint32_u *)&local_98[4] = v24;
        *(uint32_u *)local_98 = v24;
        if ((int32_t)v24 < 1) {
            v49 = v24;
            v50 = 0;
        } else {
            v50 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
            local_a0 = v50;
            v49 = *(uint32_u *)local_98;
        }
        if (v49 != 0) {
            memcpy(v50, (uint32_t)v24 != 0 ? (uint64_t)v23 : (uint64_t)&g_141a682c0, (int64_t)v49 << 1) /* likely */;
        }
        v51 = *(uint64_u *)(v48->f0x0_64 + 536);
        ((fn_t)v51)(v48, sub_1403a9c70(v48, *(uint64_u *)&g_14250b260, 0), local_b0, 0) /* likely */;
        *(uint64_u *)local_98 = 0;
        v52 = local_a0;
        if (v52 != 0) {
            sub_140324820(v52) /* likely */;
        }
    }
L_b54:
    if (v23 != NULL) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
