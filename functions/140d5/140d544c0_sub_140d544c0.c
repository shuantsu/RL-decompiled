/* sub_140d544c0 @ 0x140d544c0
 * 885 bytes, 25 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d544f6 SteamAPI_Init (import)
 *   0x140d54515 sub_1403963c0
 *   0x140d54534 sub_14039caf0
 *   0x140d54548 sub_140396ec0
 *   0x140d54577 sub_1402edc70
 *   0x140d5459b sub_1402edc70
 *   0x140d545bf sub_1402ed320
 *   0x140d545e3 sub_1402ef3f0
 *   0x140d545e8 sub_14039caf0
 *   0x140d545fc sub_140396ec0
 *   0x140d54618 sub_1403963c0
 *   0x140d54627 sub_14039caf0
 *   0x140d54641 sub_140397080
 *   0x140d5468c sub_140c3cc10
 *   0x140d5469c ordinal_14 (import)
 *   0x140d546d4 sub_1403963c0
 *   0x140d546ef sub_14038e7a0
 *   0x140d54721 SteamInternal_GameServer_Init (import)
 *   0x140d5474a sub_14038f780
 *   0x140d54764 sub_1403963c0
 *   0x140d54779 SteamInternal_ContextInit (import)
 *   0x140d54791 SteamInternal_ContextInit (import)
 *   0x140d547a9 SteamInternal_ContextInit (import)
 *   0x140d547c1 SteamInternal_ContextInit (import)
 *   0x140d547f1 sub_140324820
 *   0x140d5480a sub_140324820
 *   0x140d54817 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e07320 u"Steam Client API initialized %i"
 *   0x141e073d8 u"Port="
 *   0x141e073e8 u"Port"
 *   0x141e073f8 u"URL"
 *   0x141e07400 u"QueryPort"
 *   0x141e07420 u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks"
 *   0x141e07488 u"bUseVAC"
 *   0x141e074a0 u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks"
 *   0x141e07508 u"GameVersion"
 *   0x141e07520 u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks"
 *   0x141e07588 u"QueryPort="
 *   0x141e075a0 u"Override QueryPort from Command-line: %d"
 *   0x141e075f8 u"MULTIHOME="
 *   0x141e07610 u"[OnlineSubsystemSteamworks.OnlineSubsystemSteamworks].GameVe..."
 *   0x141e076f0 u"Steam Game Server API initialized %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142382430 g_142382430 arg
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x14250dd18 g_14250dd18 read|write 4
 *   0x14250dd1c g_14250dd1c read|write 4
 *   0x14250dd58 g_14250dd58 read|write 8
 *   0x14250dd68 g_14250dd68 write 8
 *   0x14250dd80 g_14250dd80 write 8
 *   0x14250dd88 g_14250dd88 write 8
 * interface:
 *   signature: void sub_140d544c0()  [parameters likely, at least these (an indirect call may also read rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140d544c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d544c0_32) == 136, "");

struct s_140d544c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d544c0_33) == 16, "");

struct s_140d544c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d544c0_34) == 40, "");

struct s_140d544c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d544c0_35) == 32, "");

struct s_140d544c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d544c0_36) == 24, "");

// 0x140d544c0 sub_140d544c0 (885 bytes)
// likely: that there is no result (heuristic)
void sub_140d544c0(void)
{
    uint64_t rcx; // = rcx at entry
    uint64_t rdx; // = rdx at entry
    uint32_t v1, v4, v5, v7, v8, v10;
    uint64_t v2, v6, v12, v13, v14, v15, v16;
    uint8_t v3;
    struct s_140d544c0_32 *v9;
    void *v11;
    uint8_t local_e8[4];
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint8_t local_a8[128];
    uint64_t local_28;

    v1 = *(uint32_u *)&g_14250dd18;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint8_t)SteamAPI_Init(rcx, rdx, v1) /* likely */;
        *(uint32_u *)&g_14250dd18 = v3;
        v2 = v3;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Steam Client API initialized %i", v2) /* likely */;
    local_e4 = 0;
    *(uint32_u *)local_e8 = 0;
    local_dc = 0;
    local_c8 = 0;
    *(uint64_u *)local_c0 = 0;
    if ((uint32_t)sub_140396ec0(sub_14039caf0(), u"Port=", &local_e4) == 0) {
        sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"URL", u"Port", &local_e4, &g_1423b9700);
    }
    sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks", u"QueryPort", local_e8, &g_1423b9700);
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks", u"bUseVAC", &local_dc, &g_1423b9700);
    sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks", u"GameVersion", &local_c8, &g_1423b9700);
    if ((uint32_t)sub_140396ec0(sub_14039caf0(), u"QueryPort=", local_e8) != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Override QueryPort from Command-line: %d", *(uint32_u *)local_e8) /* likely */;
    }
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    if ((uint32_t)sub_140397080(sub_14039caf0(), u"MULTIHOME=", &local_d8, 1) == 0) {
        v4 = 0;
    } else {
        v5 = *(uint32_u *)local_d0;
        if ((v5 == 0 ? 0 : v5 - 1) == 0) {
            v4 = 0;
        } else {
            *(uint128_u *)local_b8 = 0;
            *(uint16_u *)local_b8 = 2;
            local_e0 = 0;
            sub_140c3cc10(local_b8, v5 != 0 ? local_d8 : (uint64_t)&g_141a682c0, &local_e0);
            if (local_e0 == 0) {
                v4 = 0;
            } else {
                ((fn_t)*(uint64_u *)&g_141a4be58)(*(uint32_u *)&local_b8[4], /*out rax*/ &v6) /* likely */;
                v4 = v6;
            }
        }
    }
    if (*(uint32_u *)local_e8 == 0) {
        *(uint32_u *)local_e8 = 0x6987;
    }
    v7 = *(uint32_u *)local_c0;
    if ((v7 == 0 ? 0 : v7 - 1) != 0) {
        v8 = v7;
    } else {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"[OnlineSubsystemSteamworks.OnlineSubsystemSteamworks].GameVersion is not set. Server advertising will fail", v7) /* likely */;
        v8 = *(uint32_u *)local_c0;
    }
    v9 = (struct s_140d544c0_32 *)sub_14038e7a0(local_a8, v8 != 0 ? local_c8 : (uint64_t)&g_141a682c0);
    v10 = local_e4;
    *(uint32_u *)&g_14250dd1c = (uint8_t)SteamInternal_GameServer_Init(v4, v10 + 1, v10, *(uint16_u *)local_e8, (uint32_t)(local_dc != 0) + 2, v9->f0x80_64) /* likely */;
    v11 = (void *)local_28;
    if (v11 != NULL) {
        *(uint8_t *)v11 = 0;
        if (local_28 != (uint64_t)local_a8) {
            sub_14038f780();
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Steam Game Server API initialized %i", *(uint32_u *)&g_14250dd1c) /* likely */;
    if (*(uint32_u *)&g_14250dd1c != 0) {
        v12 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382430) /* likely */ + 8);
        *(uint64_u *)&g_14250dd58 = v12;
        v13 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382430, v12) /* likely */ + 32);
        *(uint64_u *)&g_14250dd68 = v13;
        v14 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382430, v13) /* likely */ + 24);
        *(uint64_u *)&g_14250dd80 = v14;
        *(uint64_u *)&g_14250dd88 = *(uint64_u *)(SteamInternal_ContextInit(&g_142382430, v14) /* likely */ + 16);
        if (*(uint64_u *)&g_14250dd58 == 0) {
            *(uint32_u *)&g_14250dd1c = 0;
        }
    }
    *(uint64_u *)local_d0 = 0;
    v15 = local_d8;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_d8 = 0;
    }
    *(uint64_u *)local_c0 = 0;
    v16 = local_c8;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
