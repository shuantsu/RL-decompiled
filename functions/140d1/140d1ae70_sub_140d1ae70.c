/* sub_140d1ae70 @ 0x140d1ae70
 * 977 bytes, 18 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1ae87 sub_140d42da0
 *   0x140d1aea0 sub_1403a6150
 *   0x140d1aec9 sub_14032f580
 *   0x140d1aece sub_140d42ed0
 *   0x140d1aee7 sub_1403a6150
 *   0x140d1af10 sub_14032f580
 *   0x140d1af15 sub_140d42ff0
 *   0x140d1af2e sub_1403a6150
 *   0x140d1af57 sub_14032f580
 *   0x140d1af96 sub_14038f5c0
 *   0x140d1afea class_141b5e8a8::class_141b5e8a8
 *   0x140d1b011 sub_140c1f460
 *   0x140d1b01d sub_140c27b10
 *   0x140d1b043 sub_140c1f0a0
 *   0x140d1b04f sub_140c278b0
 *   0x140d1b061 sub_14033a060
 *   0x140d1b081 sub_1403a6150
 *   0x140d1b0aa sub_14032f580
 *   0x140d1b0af sub_140d43120
 *   0x140d1b0c8 sub_1403a6150
 *   0x140d1b0f1 sub_14032f580
 *   0x140d1b0f6 sub_140d43250
 *   0x140d1b0fb sub_140d43360
 *   0x140d1b114 sub_1403a6150
 *   0x140d1b13d sub_14032f580
 *   0x140d1b155 sub_14038f5c0
 *   0x140d1b1a9 class_141b5e8a8::class_141b5e8a8
 *   0x140d1b1cb sub_1403ad9a0
 *   0x140d1b1d7 sub_1403ae6f0
 *   0x140d1b1fd sub_140338fe0
 *   0x140d1b209 sub_14033a110
 *   0x140d1b21b sub_14033a060
 *   0x140d1b220 sub_140d43490
 * tail calls:
 *   sub_140d3ea90
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d84450 u"IpDrv"
 *   0x141e04772 u"OnlineGameInterfaceSteamworks_PsyNet"
 *   0x141e06e68 u"OnlineAuthInterfaceSteamworks"
 *   0x141e06ec0 u"OnlineCommunityContentInterfaceSteamworks"
 *   0x141e06f70 u"OnlineGameInterfaceSteamworks"
 *   0x141e06fb0 u"OnlineGameInterfaceSteamworks_PsyNet"
 *   0x141e07010 u"OnlineLobbyInterfaceSteamworks"
 *   0x141e070a0 u"OnlineSubsystemSteamworks"
 *   0x141e11c12 u"SteamWorkshopCommandlet"
 *   0x141e151c0 u"OnlineSubsystemSteamworks"
 * globals:
 *   0x142381170 g_142381170 stored
 *   0x142381210 g_142381210 stored
 *   0x142381270 g_142381270 stored
 *   0x1423812d0 g_1423812d0 stored
 *   0x142381310 g_142381310 stored
 *   0x142381430 g_142381430 stored
 *   0x1423de3e8 g_1423de3e8 read|write 8
 *   0x1423de610 g_1423de610 arg
 *   0x142471e78 g_142471e78 read|write 8
 *   0x14250acc0 g_14250acc0 read|write 8
 *   0x14250ae00 g_14250ae00 read|write 8
 *   0x14250dce8 g_14250dce8 read|write 8
 *   0x14250dd00 g_14250dd00 read|write 8
 * interface:
 *   signature: void sub_140d1ae70()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d1ae70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ae70_32) == 8, "");

struct s_140d1ae70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ae70_33) == 8, "");

struct s_140d1ae70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ae70_34) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d1ae70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ae70_35) == 8, "");

struct s_140d1ae70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ae70_36) == 8, "");

struct s_140d1ae70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ae70_37) == 8, "");

// 0x140d1ae70 sub_140d1ae70 (977 bytes)
// likely: that there is no result (heuristic)
void sub_140d1ae70(void)
{
    struct class_141b5e8a8 *v1;
    struct class_141b5e8a8 *v2;
    uint64_t v3, v7;
    void *v4, *v8;
    struct class_141b5e8a8 *v5;
    struct class_141b5e8a8 *v6;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    sub_140d42da0();
    local_48 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineAuthInterfaceSteamworks", 1);
    local_40 = (uint64_t)&g_142381170;
    sub_14032f580(&g_1423de610, &shadow_1, &local_48, 0);
    sub_140d42ed0();
    local_48 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineCommunityContentInterfaceSteamworks", 1);
    local_40 = (uint64_t)&g_142381210;
    sub_14032f580(&g_1423de610, &shadow_1, &local_48, 0);
    sub_140d42ff0();
    local_48 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineGameInterfaceSteamworks", 1);
    local_40 = (uint64_t)&g_142381270;
    sub_14032f580(&g_1423de610, &shadow_1, &local_48, 0);
    if (*(uint64_u *)&g_14250dce8 == 0) {
        v1 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_1 = (uint64_t)v1;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v1, 0, 968, 4, 0, u"OnlineGameInterfaceSteamworks_PsyNet", u"OnlineSubsystemSteamworks", u"Engine", 0x408408400004000, class_141e15df8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_14250dce8 = v2;
        v3 = *(uint64_u *)&g_14250acc0;
        if (v3 == 0) {
            *(uint64_u *)&g_14250acc0 = sub_140c1f460(u"IpDrv");
            sub_140c27b10();
            v3 = *(uint64_u *)&g_14250acc0;
            v2 = *(ptr_u *)&g_14250dce8;
        }
        v4 = *(ptr_u *)&g_14250ae00;
        if (v4 == NULL) {
            *(uint64_u *)&g_14250ae00 = sub_140c1f0a0(u"IpDrv");
            sub_140c278b0();
            v4 = *(ptr_u *)&g_14250ae00;
        }
        sub_14033a060(v4, v2, v3);
    }
    local_48 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineGameInterfaceSteamworks_PsyNet", 1);
    local_40 = (uint64_t)&g_1423812d0;
    sub_14032f580(&g_1423de610, &shadow_1, &local_48, 0);
    sub_140d43120();
    local_48 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineLobbyInterfaceSteamworks", 1);
    local_40 = (uint64_t)&g_142381310;
    sub_14032f580(&g_1423de610, &shadow_1, &local_48, 0);
    sub_140d43250();
    sub_140d43360();
    local_48 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineSubsystemSteamworks", 1);
    local_40 = (uint64_t)&g_142381430;
    sub_14032f580(&g_1423de610, &shadow_1, &local_48, 0);
    if (*(uint64_u *)&g_14250dd00 != 0) {
        sub_140d43490();
        sub_140d3ea90(); return;
    }
    v5 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    shadow_1 = (uint64_t)v5;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v5, 0, 192, 8, 0, u"SteamWorkshopCommandlet", u"OnlineSubsystemSteamworks", u"Engine", 0x408408400004000, class_141e16708__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_14250dd00 = v6;
    v7 = *(uint64_u *)&g_142471e78;
    if (v7 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v7 = *(uint64_u *)&g_142471e78;
        v6 = *(ptr_u *)&g_14250dd00;
    }
    v8 = *(ptr_u *)&g_1423de3e8;
    if (v8 == NULL) {
        *(uint64_u *)&g_1423de3e8 = sub_140338fe0(u"Core");
        sub_14033a110();
        v8 = *(ptr_u *)&g_1423de3e8;
    }
    sub_14033a060(v8, v6, v7);
    sub_140d43490();
    sub_140d3ea90(); return;
}
