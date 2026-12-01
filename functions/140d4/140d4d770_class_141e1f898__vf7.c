/* class_141e1f898::vf7 @ 0x140d4d770
 * name: class_141e1f898::vf7 (vtable); C name class_141e1f898__vf7
 * 1053 bytes, 34 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4d7a8 ordinal_8 (import)
 *   0x140d4d7bb ordinal_9 (import)
 *   0x140d4d7ed ordinal_15 (import)
 *   0x140d4d826 sub_140398300
 *   0x140d4d866 sub_140396550
 *   0x140d4d87d sub_140324820
 *   0x140d4d8cc ordinal_15 (import)
 *   0x140d4d8fc sub_140398300
 *   0x140d4d932 sub_140396550
 *   0x140d4d947 sub_140324820
 *   0x140d4d954 __security_check_cookie
 *   0x140d4d9b7 ordinal_15 (import)
 *   0x140d4d9e7 sub_140398300
 *   0x140d4da08 wcslen (import)
 *   0x140d4da33 sub_140324c10
 *   0x140d4da50 memcpy (import)
 *   0x140d4daa8 sub_1402d3fe0
 *   0x140d4dae0 sub_140324c10
 *   0x140d4db02 memcpy (import)
 *   0x140d4db1f sub_1403a9c70
 *   0x140d4db31 (indirect)
 *   0x140d4db41 sub_140324820
 *   0x140d4db57 sub_140324820
 *   0x140d4db65 sub_140324820
 *   0x140d4db7a sub_140324820
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141e1f9d0 u"SteamLobbyGameCreated: LobbyUID: %I64u, ServerUID: %I64u, IP..."
 *   0x141e1fa60 u"SteamLobbyGameCreated: Received join event for lobby we are ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250b390 g_14250b390 read 8
 * class: class_141e1f898 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1f898 vtable_141e1f898 [code]
 * interface:
 *   signature: void class_141e1f898__vf7(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1f898; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_16 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4d770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4d770_32) == 332, "");

// 0x140d4d770 class_141e1f898__vf7 (1053 bytes)
// likely: that there is no result (heuristic)
void class_141e1f898__vf7(struct class_141e1f898 *this)
{
    uint64_t v1, v6, v9, v11, v14, v17, v20, v21, v22, v23, v25, v26, v27, v28, v29;
    uint32_t v2, v4, v5, v12, v16, v30;
    uint16_t v3;
    struct s_140d4d770_32 *v7;
    int32_t v8, v24;
    void *v10, *v18;
    int64_t v13;
    uint8_t v15;
    bool v19;
    uint8_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint16_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint8_t local_a8[8];
    uint32_t local_98;
    uint8_t local_90[48];
    uint8_t local_60[16];
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = ((fn_t)*(uint64_u *)&g_141a4be38)(this->f0x28_32) /* likely */;
    v2 = (uint32_t)v1 >> 24;
    v3 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(this->f0x2c_16) /* likely */;
    local_110 = v3;
    local_10c = (uint8_t)v1;
    local_104 = (uint8_t)(v1 >> 8);
    v4 = (uint8_t)(v1 >> 16);
    local_108 = v4;
    v5 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v3) /* likely */;
    sub_140398300(&local_120, u"%i.%i.%i.%i:%i", (uint8_t)v1, (uint8_t)(v1 >> 8), v4, v2, v5) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyGameCreated: LobbyUID: %I64u, ServerUID: %I64u, IP: %s", this->f0x18_64, this->f0x20_64, *(uint32_u *)local_118 != 0 ? local_120 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_118 = 0;
    v6 = local_120;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = (struct s_140d4d770_32 *)this->f0x10_64;
    v8 = v7->f0x148_32;
    if (v8 >= 1) {
        v9 = this->f0x18_64;
        v10 = (void *)v7->f0x140_64;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        do {
            if (*(uint64_u *)(v10 + v11) != v9) goto continue_140d4d8ba;
            if (v12 == -1) break;
            v14 = this->f0x20_64;
            *(uint128_u *)local_e8 = 0;
            *(uint128_u *)&local_e8[16] = 0;
            *(uint128_u *)&local_e8[32] = 0;
            local_b8 = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)local_e8 = v14;
            v15 = *(uint8_t *)&g_1425097b8;
            local_128 = v15;
            *(uint8_t *)local_a8 = v15;
            v16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(local_110, v9, (int64_t)v8, v10) /* likely */;
            sub_140398300(&local_120, u"%i.%i.%i.%i:%i", local_10c, local_104, local_108, v2, v16) /* likely */;
            if (*(uint32_u *)local_118 == 0) {
                v17 = 0;
                v18 = (void *)&g_141a682c0;
            } else {
                v18 = (void *)local_120;
                if (v18 == NULL || *(uint16_u *)v18 == 0) {
                    v17 = 0;
                } else {
                    v17 = (uint32_t)(wcslen(v18) /* likely */ + 1);
                }
            }
            local_100 = 0;
            local_f8 = v17;
            local_f4 = v17;
            v19 = (int32_t)v17 < 1;
            if (v19) {
                v20 = 0;
                v21 = 0;
            } else {
                v20 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
                local_100 = v20;
                v21 = v20;
            }
            if ((uint32_t)v17 != 0) {
                memcpy(v20, v18, (int64_t)(int32_t)v17 << 1) /* likely */;
            }
            *(uint128_u *)local_90 = 0;
            *(uint128_u *)&local_90[16] = 0;
            *(uint128_u *)&local_90[32] = 0;
            *(uint128_u *)local_60 = 0;
            *(uint64_u *)local_50 = 0;
            local_48 = 0;
            *(uint64_u *)local_40 = 0;
            local_98 = v12;
            *(uint64_u *)local_90 = v14;
            *(uint128_u *)&local_90[8] = *(uint128_u *)&local_e8[8];
            *(uint128_u *)&local_90[24] = *(uint128_u *)&local_e8[24];
            *(uint64_u *)&local_90[40] = 0;
            sub_1402d3fe0(local_60, &local_b8);
            *(uint8_t *)local_50 = local_128;
            *(uint8_t *)&local_50[1] = *(uint8_t *)&local_a8[1];
            *(uint32_u *)&local_40[4] = v17;
            *(uint32_u *)local_40 = v17;
            v22 = local_48;
            if (v22 != 0 || !v19) {
                v23 = sub_140324c10(v22, (uint32_t)(v17 << 1), 8) /* likely */;
                local_48 = v23;
                v24 = *(uint32_u *)local_40;
            } else {
                v24 = v17;
                v23 = 0;
            }
            if (v24 != 0) {
                memcpy(v23, (uint32_t)v17 != 0 ? v21 : (uint64_t)&g_141a682c0, (int64_t)v24 << 1) /* likely */;
            }
            v25 = *(uint64_u *)(v7->f0x0_64 + 536);
            ((fn_t)v25)(v7, sub_1403a9c70(v7, *(uint64_u *)&g_14250b390, 0), &local_98, 0) /* likely */;
            *(uint64_u *)local_40 = 0;
            v26 = local_48;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)&local_60[8] = 0;
            v27 = *(uint64_u *)local_60;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
            }
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
            }
            *(uint64_u *)local_118 = 0;
            v28 = local_120;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
            }
            v29 = 0;
            goto L_b7;
        continue_140d4d8ba:
            v13 = v13 + 1;
            v11 = v11 + 48;
            v12 = v12 + 1;
        } while (v13 < v8);
    }
    v30 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v3) /* likely */;
    sub_140398300(&local_120, u"%i.%i.%i.%i:%i", local_10c, local_104, local_108, v2, v30) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyGameCreated: Received join event for lobby we are not in; LobbyUID: %I64u, ServerUID: %I64u, ServerIP: %s", this->f0x18_64, this->f0x20_64, *(uint32_u *)local_118 != 0 ? local_120 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_118 = 0;
    v29 = local_120;
L_b7:
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    return;
}
