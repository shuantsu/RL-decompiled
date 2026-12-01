/* class_141e1e918::vf7 @ 0x140d4d0f0
 * name: class_141e1e918::vf7 (vtable); C name class_141e1e918__vf7
 * 1631 bytes, 45 blocks, 382 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4d13e sub_140396550
 *   0x140d4d153 sub_140b65e20
 *   0x140d4d18f sub_1402d7bd0
 *   0x140d4d1b6 sub_140324c10
 *   0x140d4d204 sub_140d255e0
 *   0x140d4d224 sub_140396550
 *   0x140d4d236 (indirect)
 *   0x140d4d264 (indirect)
 *   0x140d4d283 sub_1402d7bd0
 *   0x140d4d2a2 sub_140324c10
 *   0x140d4d321 sub_140d50480
 *   0x140d4d355 sub_140324c10
 *   0x140d4d383 memcpy (import)
 *   0x140d4d399 sub_140324820
 *   0x140d4d3b1 sub_140d258b0
 *   0x140d4d3d9 sub_140396550
 *   0x140d4d3fa sub_140312940
 *   0x140d4d418 sub_140d54b60
 *   0x140d4d47d sub_140324c10
 *   0x140d4d4c0 sub_140324c10
 *   0x140d4d50a sub_140324c10
 *   0x140d4d54d sub_140324c10
 *   0x140d4d599 sub_140324c10
 *   0x140d4d5e5 sub_140324c10
 *   0x140d4d628 sub_140324c10
 *   0x140d4d676 sub_140324c10
 *   0x140d4d6b9 sub_140396550
 *   0x140d4d6cd sub_140398300
 *   0x140d4d70d sub_140d54b60
 *   0x140d4d717 sub_140bdc0d0
 *   0x140d4d720 sub_1402d3400
 *   0x140d4d72e sub_140324820
 * structure: 17 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 21 loads from read-only memory folded
 * strings:
 *   0x141e1ea60 u"SteamLobbyEnterResponse: LobbyUID: %I64u, EnterResult: %i, U..."
 *   0x141e1eb20 u"SteamLobbyEnterResponse: Failed to grab lobby settings; Lobb..."
 *   0x141e1ebb0 u"SteamLobbyEnterResponse: Failed to grab lobby member setting..."
 *   0x141e1ed20 u"SteamLobbyEnterResponse: Join attempt returned unknown error..."
 *   0x141e1eda8 u"UnknownError:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e1e918 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1e918 vtable_141e1e918 [code]
 * interface:
 *   signature: void class_141e1e918__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1e918; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4d0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[248];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4d0f0_32) == 336, "");

struct s_140d4d0f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4d0f0_33) == 12, "");

struct s_140d4d0f0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4d0f0_34) == 28, "");

// 0x140d4d0f0 class_141e1e918__vf7 (1631 bytes)
// likely: that there is no result (heuristic)
void class_141e1e918__vf7(struct class_141e1e918 *this)
{
    uint32_t v1, v2, v16;
    struct s_140d4d0f0_34 *v3;
    uint64_t v4, v9, v10, v11, v12, v25, v26, v28, v30, v36, v37, v39, v40;
    struct s_140d4d0f0_32 *v5, *v42;
    int32_t v6, v7, v8, v15, v19, v20, v22, v23, v34, v38, v41;
    void *v13, *v14, *v17, *v18, *v21, *v24, *v27, *v29, *v31, *v33, *v35;
    struct s_140d4d0f0_33 *v32;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyEnterResponse: LobbyUID: %I64u, EnterResult: %i, UserPermissions: %i, bInviteOnly: %i", this->f0x18_64, this->f0x20_32, this->f0x24_32, this->f0x28_32) /* likely */;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)local_88 = this->f0x18_64;
    sub_140b65e20(local_88);
    v1 = this->f0x20_32;
    if (v1 != 1) {
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        v2 = v1 - 2;
        if (v2 > 7) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyEnterResponse: Join attempt returned unknown error: %i", v1) /* likely */;
            sub_140398300(&local_78, u"UnknownError:%i", this->f0x20_32) /* likely */;
            v3 = (struct s_140d4d0f0_34 *)local_78;
            local_98 = (uint64_t)v3;
            *(uint32_u *)local_90 = local_70;
            *(uint32_u *)&local_90[4] = local_6c;
        } else {
            switch ((int64_t)(int32_t)v2) {
            case 0:
                *(uint32_u *)&local_90[4] = 12;
                *(uint32_u *)local_90 = 12;
                v3 = (struct s_140d4d0f0_34 *)sub_140324c10(0, 24, 8) /* likely */;
                local_98 = (uint64_t)v3;
                v3->f0x0_64 = 0x730065006f0044;
                *(uint64_u *)((void *)v3 + 8) = 0x7800450074006e;
                v3->f0x10_64 = 0x7400730069;
                break;
            case 1:
                *(uint32_u *)&local_90[4] = 11;
                *(uint32_u *)local_90 = 11;
                v3 = (struct s_140d4d0f0_34 *)sub_140324c10(0, 22, 8) /* likely */;
                local_98 = (uint64_t)v3;
                v3->f0x0_64 = 0x410074006f004e;
                *(uint64_u *)((void *)v3 + 8) = 0x77006f006c006c;
                v3->f0x10_32 = 0x640065;
                v3->f0x14_16 = 0;
                break;
            case 2:
                *(uint32_u *)&local_90[4] = 5;
                *(uint32_u *)local_90 = 5;
                v3 = (struct s_140d4d0f0_34 *)sub_140324c10(0, 10, 8) /* likely */;
                local_98 = (uint64_t)v3;
                v3->f0x0_64 = 0x6c006c00750046;
                v3->f0x8_16 = 0;
                break;
            case 3:
                *(uint32_u *)&local_90[4] = 14;
                *(uint32_u *)local_90 = 14;
                v3 = (struct s_140d4d0f0_34 *)sub_140324c10(0, 28, 8) /* likely */;
                local_98 = (uint64_t)v3;
                v3->f0x0_64 = 0x650074006e0049;
                *(uint64_u *)((void *)v3 + 8) = 0x6c0061006e0072;
                v3->f0x10_64 = 0x6f007200720045;
                v3->f0x18_32 = 114;
                break;
            case 4:
                *(uint32_u *)&local_90[4] = 7;
                *(uint32_u *)local_90 = 7;
                v3 = (struct s_140d4d0f0_34 *)sub_140324c10(0, 14, 8) /* likely */;
                local_98 = (uint64_t)v3;
                v3->f0x0_64 = 0x6e006e00610042;
                v3->f0x8_32 = 0x640065;
                v3->f0xc_16 = 0;
                break;
            case 5:
                *(uint32_u *)&local_90[4] = 12;
                *(uint32_u *)local_90 = 12;
                v3 = (struct s_140d4d0f0_34 *)sub_140324c10(0, 24, 8) /* likely */;
                local_98 = (uint64_t)v3;
                v3->f0x0_64 = 0x69006d0069004c;
                *(uint64_u *)((void *)v3 + 8) = 0x55006400650074;
                v3->f0x10_64 = 0x7200650073;
                break;
            case 6:
                *(uint32_u *)&local_90[4] = 13;
                *(uint32_u *)local_90 = 13;
                v3 = (struct s_140d4d0f0_34 *)sub_140324c10(0, 26, 8) /* likely */;
                local_98 = (uint64_t)v3;
                v3->f0x0_64 = 0x6e0061006c0043;
                *(uint64_u *)((void *)v3 + 8) = 0x61007300690044;
                v3->f0x10_64 = 0x640065006c0062;
                v3->f0x18_16 = 0;
                break;
            case 7:
                *(uint32_u *)&local_90[4] = 13;
                *(uint32_u *)local_90 = 13;
                v3 = (struct s_140d4d0f0_34 *)sub_140324c10(0, 26, 8) /* likely */;
                local_98 = (uint64_t)v3;
                v3->f0x0_64 = 0x6d006d006f0043;
                *(uint64_u *)((void *)v3 + 8) = 0x740069006e0075;
                v3->f0x10_64 = 0x6e006100420079;
                v3->f0x18_16 = 0;
                break;
            default:
                __unreachable();
            }
        }
        local_68 = 0;
        local_58 = 0;
        local_48 = 0;
        sub_140d54b60(this->f0x10_64, 0, &local_68, local_88, &local_98);
        sub_140bdc0d0(&local_48);
        sub_1402d3400(&local_58);
        if (v3 == NULL) {
            return;
        }
    } else {
        v4 = this->f0x18_64;
        v5 = (struct s_140d4d0f0_32 *)this->f0x10_64;
        v6 = v5->f0x148_32;
        v7 = v6 + 1;
        v5->f0x148_32 = v7;
        v8 = v5->f0x14c_32;
        if (v7 > v8) {
            v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 48);
            v5->f0x14c_32 = v9;
            v10 = v5->f0x140_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                v5->f0x140_64 = sub_140324c10(v10, (uint32_t)(v9 * 3) << 4, 8) /* likely */;
            }
        }
        v11 = (int64_t)v6 * 48;
        v12 = v11 + v5->f0x140_64;
        *(uint128_u *)v12 = 0;
        *(uint128_u *)(v12 + 16) = 0;
        *(uint128_u *)(v12 + 32) = 0;
        v13 = (void *)(*(uint64_u *)(this->f0x10_64 + 320) + v11);
        *(uint128_u *)v13 = *(uint128_u *)local_88;
        if ((uint32_t)sub_140d255e0(this->f0x10_64, v13 + 16, local_88) == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyEnterResponse: Failed to grab lobby settings; LobbyUID: %I64u", this->f0x18_64) /* likely */;
        }
        v14 = *(ptr_u *)&g_14250dd70;
        v15 = (uint32_t)VCALL(v14, 17)(v14, v4) /* likely */;
        shadow_0 = v15;
        if (v15 >= 1) {
            v16 = 0;
            do {
                v17 = *(ptr_u *)&g_14250dd70;
                VCALL(v17, 18)(v17, &shadow_1, v4, v16) /* likely */;
                v18 = v13 + 40;
                v19 = *(uint32_u *)v18;
                v20 = v19 + 1;
                *(uint32_u *)v18 = v20;
                v21 = v13 + 44;
                v22 = *(uint32_u *)v21;
                if (v20 > v22) {
                    v23 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v22, 104);
                    *(uint32_u *)v21 = v23;
                    v24 = v13 + 32;
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0 || v23 >= 1) {
                        *(uint64_u *)v24 = sub_140324c10(v25, (uint32_t)(v23 * 104), 8) /* likely */;
                    }
                }
                v26 = (int64_t)v19 * 104;
                v27 = v13 + 32;
                v28 = v26 + *(uint64_u *)v27;
                *(uint128_u *)v28 = 0;
                *(uint128_u *)(v28 + 16) = 0;
                *(uint128_u *)(v28 + 32) = 0;
                *(uint128_u *)(v28 + 48) = 0;
                *(uint128_u *)(v28 + 64) = 0;
                *(uint128_u *)(v28 + 80) = 0;
                *(uint64_u *)(v28 + 96) = 0;
                v29 = (void *)(*(uint64_u *)v27 + v26);
                v30 = shadow_1;
                *(uint64_u *)(v29 + 8) = 0;
                *(uint64_u *)(v29 + 16) = 0;
                *(uint64_u *)(v29 + 24) = 0;
                *(uint64_u *)(v29 + 32) = 0;
                *(uint64_u *)(v29 + 40) = 0;
                *(uint64_u *)(v29 + 48) = 0;
                *(uint64_u *)(v29 + 56) = 0;
                v31 = v29 + 64;
                *(uint64_u *)v31 = 0;
                *(uint64_u *)v29 = v30;
                *(uint8_t *)v31 = *(uint8_t *)&g_1425097b8;
                v32 = (struct s_140d4d0f0_33 *)sub_140d50480(*(uint64_u *)(this->f0x10_64 + 64), &local_98, v29);
                v33 = v29 + 88;
                if (v33 != v32) {
                    v34 = v32->f0x8_32;
                    *(uint32_u *)(v29 + 100) = v34;
                    v35 = v29 + 96;
                    *(uint32_u *)v35 = v34;
                    v36 = *(uint64_u *)v33;
                    if (v36 != 0 || v34 > 0) {
                        v37 = sub_140324c10(v36, (uint32_t)(v34 << 1), 8) /* likely */;
                        *(uint64_u *)v33 = v37;
                    } else {
                        v37 = 0;
                    }
                    v38 = *(uint32_u *)v35;
                    if (v38 != 0) {
                        if (v32->f0x8_32 == 0) {
                            v39 = (uint64_t)&g_141a682c0;
                        } else {
                            v39 = v32->f0x0_64;
                        }
                        memcpy(v37, v39, (int64_t)v38 << 1) /* likely */;
                    }
                }
                *(uint64_u *)local_90 = 0;
                v40 = local_98;
                if (v40 != 0) {
                    sub_140324820(v40) /* likely */;
                    local_98 = 0;
                }
                if ((uint32_t)sub_140d258b0(this->f0x10_64, v29 + 72, local_88, v29) == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyEnterResponse: Failed to grab lobby member settings; LobbyUID: %I64u, MemberId: %I64u", this->f0x18_64, *(uint64_u *)v29) /* likely */;
                }
                v41 = v16 + 1;
                v16 = v41;
            } while ((int32_t)v16 < (int32_t)shadow_0);
        }
        v42 = (struct s_140d4d0f0_32 *)this->f0x10_64;
        sub_140312940(&local_98, &g_141d8c2b8);
        sub_140d54b60(v42, 1, v13, local_88, &local_98);
        *(uint64_u *)local_90 = 0;
        v3 = (struct s_140d4d0f0_34 *)local_98;
        if (v3 == NULL) {
            return;
        }
    }
    sub_140324820(v3) /* likely */;
    return;
}
