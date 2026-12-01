/* sub_140d68480 @ 0x140d68480
 * 1080 bytes, 5 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d68492 sub_140d7fca0
 *   0x140d68497 sub_140d7fdc0
 *   0x140d6849c sub_140d7ffd0
 *   0x140d684b5 sub_1403a6150
 *   0x140d684de sub_14032f580
 *   0x140d684e3 sub_140d7fef0
 *   0x140d684fc sub_1403a6150
 *   0x140d68525 sub_14032f580
 *   0x140d6853d sub_14038f5c0
 *   0x140d685b6 class_141b5e8a8::class_141b5e8a8
 *   0x140d685c3 sub_140d80760
 *   0x140d685d2 sub_140d7ffd0
 *   0x140d685e0 sub_14033a060
 *   0x140d685f9 sub_1403a6150
 *   0x140d68622 sub_14032f580
 *   0x140d68627 sub_140d800e0
 *   0x140d68640 sub_1403a6150
 *   0x140d68669 sub_14032f580
 *   0x140d6866e sub_140d801f0
 *   0x140d68687 sub_1403a6150
 *   0x140d686b0 sub_14032f580
 *   0x140d686b5 sub_140d80300
 *   0x140d686ce sub_1403a6150
 *   0x140d686f7 sub_14032f580
 *   0x140d686fc sub_140d80410
 *   0x140d68715 sub_1403a6150
 *   0x140d6873e sub_14032f580
 *   0x140d68743 sub_140d80520
 *   0x140d6875c sub_1403a6150
 *   0x140d68785 sub_14032f580
 *   0x140d6878a sub_140d80650
 *   0x140d687a3 sub_1403a6150
 *   0x140d687cc sub_14032f580
 *   0x140d687d1 sub_140d80760
 *   0x140d687ea sub_1403a6150
 *   0x140d68813 sub_14032f580
 *   0x140d68818 sub_140d80890
 *   0x140d68831 sub_1403a6150
 *   0x140d6885a sub_14032f580
 *   0x140d6885f sub_140d809c0
 *   0x140d68878 sub_1403a6150
 *   0x140d688a1 sub_14032f580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e21022 u"OnlineAntiCheatServerInterfaceEOS"
 *   0x141e26640 u"OnlineAuthInterfaceEOS"
 *   0x141e26670 u"OnlineFriendsInterfaceEOS"
 *   0x141e266a8 u"OnlineGameInterfaceEOS"
 *   0x141e266e0 u"OnlinePersistentAuthInterfaceEOS"
 *   0x141e26728 u"OnlinePlayerInterfaceEOS"
 *   0x141e26760 u"OnlineStatsInterfaceEOS"
 *   0x141e26790 u"OnlineSubsystemEOS"
 *   0x141e267c0 u"OnlineUserCloudFileInterfaceEOS"
 *   0x141e26800 u"OnlineVoiceInterfaceEOS"
 *   0x141e2a178 u"OnlineSubsystemEOS"
 *   0x141e2ce08 u"OnlineAntiCheatInterfaceEOS"
 *   0x141e2ce40 u"OnlineAntiCheatClientInterfaceEOS"
 *   0x141e2ce90 u"OnlineAntiCheatServerInterfaceEOS"
 * globals:
 *   0x142382800 g_142382800 stored
 *   0x142382850 g_142382850 stored
 *   0x1423828c0 g_1423828c0 stored
 *   0x142382930 g_142382930 stored
 *   0x142382960 g_142382960 stored
 *   0x142382990 g_142382990 stored
 *   0x1423829d0 g_1423829d0 stored
 *   0x142382a90 g_142382a90 stored
 *   0x142382c60 g_142382c60 stored
 *   0x142382cb0 g_142382cb0 stored
 *   0x142382da0 g_142382da0 stored
 *   0x142382e30 g_142382e30 stored
 *   0x1423de610 g_1423de610 arg
 *   0x14250f0a8 g_14250f0a8 read|write 8
 * interface:
 *   signature: void sub_140d68480()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d68480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68480_32) == 8, "");

struct s_140d68480_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68480_33) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

struct s_140d68480_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68480_34) == 8, "");

struct s_140d68480_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68480_35) == 8, "");

struct s_140d68480_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68480_36) == 8, "");

struct s_140d68480_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68480_37) == 8, "");

struct s_140d68480_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68480_38) == 8, "");

struct s_140d68480_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68480_39) == 8, "");

struct s_140d68480_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68480_40) == 8, "");

struct s_140d68480_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68480_41) == 8, "");

struct s_140d68480_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68480_42) == 8, "");

struct s_140d68480_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68480_43) == 8, "");

// 0x140d68480 sub_140d68480 (1080 bytes)
// likely: that there is no result (heuristic)
void sub_140d68480(void)
{
    struct class_141b5e8a8 *v1;
    uint64_t v2;
    struct s_14033a060_1 *v3;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    sub_140d7fca0();
    sub_140d7fdc0();
    sub_140d7ffd0();
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineAntiCheatInterfaceEOS", 1);
    local_10 = (uint64_t)&g_142382800;
    sub_14032f580(&g_1423de610, &shadow_1, &local_18, 0);
    sub_140d7fef0();
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineAntiCheatClientInterfaceEOS", 1);
    local_10 = (uint64_t)&g_142382850;
    sub_14032f580(&g_1423de610, &shadow_1, &local_18, 0);
    if (*(uint64_u *)&g_14250f0a8 == 0) {
        v1 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_1 = (uint64_t)v1;
        if (v1 != NULL) {
            v1 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v1, 0, 216, 0, 0, u"OnlineAntiCheatServerInterfaceEOS", u"OnlineSubsystemEOS", u"Engine", 0x408408400004000, class_141e2a938__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_14250f0a8 = v1;
        v2 = sub_140d80760();
        v3 = *(ptr_u *)&g_14250f0a8;
        sub_14033a060(sub_140d7ffd0(), v3, v2);
    }
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineAntiCheatServerInterfaceEOS", 1);
    local_10 = (uint64_t)&g_1423828c0;
    sub_14032f580(&g_1423de610, &shadow_1, &local_18, 0);
    sub_140d800e0();
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineAuthInterfaceEOS", 1);
    local_10 = (uint64_t)&g_142382930;
    sub_14032f580(&g_1423de610, &shadow_1, &local_18, 0);
    sub_140d801f0();
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineFriendsInterfaceEOS", 1);
    local_10 = (uint64_t)&g_142382960;
    sub_14032f580(&g_1423de610, &shadow_1, &local_18, 0);
    sub_140d80300();
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineGameInterfaceEOS", 1);
    local_10 = (uint64_t)&g_142382990;
    sub_14032f580(&g_1423de610, &shadow_1, &local_18, 0);
    sub_140d80410();
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlinePersistentAuthInterfaceEOS", 1);
    local_10 = (uint64_t)&g_1423829d0;
    sub_14032f580(&g_1423de610, &shadow_1, &local_18, 0);
    sub_140d80520();
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlinePlayerInterfaceEOS", 1);
    local_10 = (uint64_t)&g_142382a90;
    sub_14032f580(&g_1423de610, &shadow_1, &local_18, 0);
    sub_140d80650();
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineStatsInterfaceEOS", 1);
    local_10 = (uint64_t)&g_142382c60;
    sub_14032f580(&g_1423de610, &shadow_1, &local_18, 0);
    sub_140d80760();
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineSubsystemEOS", 1);
    local_10 = (uint64_t)&g_142382cb0;
    sub_14032f580(&g_1423de610, &shadow_1, &local_18, 0);
    sub_140d80890();
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineUserCloudFileInterfaceEOS", 1);
    local_10 = (uint64_t)&g_142382da0;
    sub_14032f580(&g_1423de610, &shadow_1, &local_18, 0);
    sub_140d809c0();
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"OnlineVoiceInterfaceEOS", 1);
    local_10 = (uint64_t)&g_142382e30;
    sub_14032f580(&g_1423de610, &shadow_1, &local_18, 0);
    return;
}
