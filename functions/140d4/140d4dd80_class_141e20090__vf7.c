/* class_141e20090::vf7 @ 0x140d4dd80
 * name: class_141e20090::vf7 (vtable); C name class_141e20090__vf7
 * 471 bytes, 16 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4ddac sub_140396550
 *   0x140d4ddda sub_1402d3400
 *   0x140d4de07 sub_140324c10
 *   0x140d4de32 (indirect)
 *   0x140d4de59 sub_1402d7bd0
 *   0x140d4de7f sub_140324c10
 *   0x140d4dec2 sub_140b65e20
 *   0x140d4ded2 sub_140d255e0
 *   0x140d4def1 sub_140396550
 *   0x140d4df2f sub_1403a9c70
 *   0x140d4df42 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e20160 u"SteamLobbyMatchList: Num Found Lobbies: %i"
 *   0x141e201c0 u"SteamLobbyMatchList: Failed to grab lobby settings; LobbyUID..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250b290 g_14250b290 read 8
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e20090 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e20090 vtable_141e20090 [code]
 * interface:
 *   signature: void class_141e20090__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e20090; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4dd80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[496];
    uint32_t f0x350_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4dd80_32) == 852, "");

// 0x140d4dd80 class_141e20090__vf7 (471 bytes)
// likely: that there is no result (heuristic)
void class_141e20090__vf7(struct class_141e20090 *this)
{
    struct s_140d4dd80_32 *v1, *v8, *v19, *v20;
    int32_t v2, v9, v10, v11, v12, v18;
    uint64_t v3, v4, v5, v13, v14, v15, v16, v21;
    uint32_t v6;
    void *v7, *v17;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyMatchList: Num Found Lobbies: %i", this->f0x18_32) /* likely */;
    v1 = (struct s_140d4dd80_32 *)this->f0x10_64;
    v2 = v1->f0x158_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = (uint32_t)v2;
        do {
            sub_1402d3400(v1->f0x150_64 + 16 + v3);
            v3 = v3 + 32;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v1->f0x158_32 = 0;
    if (v1->f0x15c_32 != 0) {
        v1->f0x15c_32 = 0;
        v5 = v1->f0x150_64;
        if (v5 != 0) {
            v1->f0x150_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x18_32 >= 1) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)&g_14250dd70;
            VCALL(v7, 12)(v7, shadow_0, v6) /* likely */;
            v8 = (struct s_140d4dd80_32 *)this->f0x10_64;
            v9 = v8->f0x158_32;
            v10 = v8->f0x15c_32;
            v11 = v9 + 1;
            v8->f0x158_32 = v11;
            if (v11 > v10) {
                v12 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 32);
                v8->f0x15c_32 = v12;
                v13 = v8->f0x150_64;
                if (v13 != 0 || v12 >= 1) {
                    v8->f0x150_64 = sub_140324c10(v13, (uint32_t)(v12 << 5), 8) /* likely */;
                }
            }
            v14 = (int64_t)v9 << 5;
            v15 = v14 + v8->f0x150_64;
            *(uint128_u *)v15 = 0;
            *(uint128_u *)(v15 + 16) = 0;
            v16 = *(uint64_u *)shadow_0;
            v17 = (void *)(*(uint64_u *)(this->f0x10_64 + 336) + v14);
            *(uint64_u *)(v17 + 8) = 0;
            *(uint64_u *)v17 = v16;
            sub_140b65e20(v17);
            if ((uint32_t)sub_140d255e0(this->f0x10_64, v17 + 16, v17) == 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyMatchList: Failed to grab lobby settings; LobbyUID: %I64u", *(uint64_u *)v17) /* likely */;
            }
            v18 = v6 + 1;
            v6 = v18;
        } while ((int32_t)v6 < (int32_t)this->f0x18_32);
    }
    v19 = (struct s_140d4dd80_32 *)this->f0x10_64;
    *(uint32_u *)shadow_0 = 1;
    v19->f0x350_32 = v19->f0x350_32 & 0xfffffffe;
    v20 = (struct s_140d4dd80_32 *)this->f0x10_64;
    v21 = *(uint64_u *)(v20->f0x0_64 + 536);
    ((fn_t)v21)(v20, sub_1403a9c70(v20, *(uint64_u *)&g_14250b290, 0), shadow_0, 0) /* likely */;
    return;
}
