/* sub_140c6c780 @ 0x140c6c780
 * 893 bytes, 33 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6c79a sub_140ce9590
 *   0x140c6c7a6 sub_140cedea0
 *   0x140c6c7bf sub_1403a6150
 *   0x140c6c7e8 sub_14032f580
 *   0x140c6c7fe sub_140cfe170
 *   0x140c6c80a sub_140cffbe0
 *   0x140c6c820 sub_140ce9770
 *   0x140c6c82c sub_140cee020
 *   0x140c6c845 sub_1403a6150
 *   0x140c6c86e sub_14032f580
 *   0x140c6c884 sub_140cfe210
 *   0x140c6c890 sub_140cffc60
 *   0x140c6c8a9 sub_1403a6150
 *   0x140c6c8d2 sub_14032f580
 *   0x140c6c8e8 sub_140cfe2b0
 *   0x140c6c8f4 sub_140cffce0
 *   0x140c6c90d sub_1403a6150
 *   0x140c6c936 sub_14032f580
 *   0x140c6c94c sub_140cfe350
 *   0x140c6c958 sub_140cffd40
 *   0x140c6c96e sub_140cfe3f0
 *   0x140c6c97a sub_140cffdc0
 *   0x140c6c990 sub_140cfe0d0
 *   0x140c6c99c sub_140cffb80
 *   0x140c6c9b2 sub_140ce91d0
 *   0x140c6c9be sub_140cedba0
 *   0x140c6c9d4 sub_140ce9270
 *   0x140c6c9e0 sub_140cedc20
 *   0x140c6c9f6 sub_140ce9310
 *   0x140c6ca02 sub_140cedca0
 *   0x140c6ca18 sub_140ce93b0
 *   0x140c6ca24 sub_140cedd20
 *   0x140c6ca3a sub_140ce9450
 *   0x140c6ca46 sub_140cedda0
 *   0x140c6ca5c sub_140ce94f0
 *   0x140c6ca68 sub_140cede20
 *   0x140c6ca7e sub_140ce9630
 *   0x140c6ca8a sub_140cedf20
 *   0x140c6caa0 sub_140ce96d0
 *   0x140c6caac sub_140cedfa0
 *   0x140c6cac5 sub_1403a6150
 *   0x140c6caee sub_14032f580
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca7de0 u"GFxUI"
 *   0x141d8f918 u"GFxEngine"
 *   0x141d8f930 u"GFxInteraction"
 *   0x141d8f988 u"GFxMoviePlayer"
 *   0x141d8f9d8 u"GFxObject"
 *   0x141d8fa88 u"GFxFSCmdHandler_Kismet"
 * globals:
 *   0x142300d28 g_142300d28 stored
 *   0x142323be0 g_142323be0 stored
 *   0x142323c70 g_142323c70 stored
 *   0x142323f60 g_142323f60 stored
 *   0x142325050 g_142325050 stored
 *   0x1423de610 g_1423de610 arg
 *   0x14250b8f8 g_14250b8f8 read|write 8
 *   0x14250b900 g_14250b900 read|write 8
 *   0x14250b908 g_14250b908 read|write 8
 *   0x14250b910 g_14250b910 read|write 8
 *   0x14250b918 g_14250b918 read|write 8
 *   0x14250b920 g_14250b920 read|write 8
 *   0x14250b928 g_14250b928 read|write 8
 *   0x14250b930 g_14250b930 read|write 8
 *   0x14250b938 g_14250b938 read|write 8
 *   0x14250b940 g_14250b940 read|write 8
 *   (6 more)
 * interface:
 *   signature: ? sub_140c6c780()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140c6c780_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c780_32) == 8, "");

struct s_140c6c780_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c780_33) == 8, "");

struct s_140c6c780_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c780_34) == 8, "");

struct s_140c6c780_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c780_35) == 8, "");

struct s_140c6c780_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c780_36) == 8, "");

// 0x140c6c780 sub_140c6c780 (893 bytes)
uint64_t sub_140c6c780(void)
{
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (*(uint64_u *)&g_14250b938 == 0) {
        *(uint64_u *)&g_14250b938 = sub_140ce9590(u"GFxUI");
        sub_140cedea0();
    }
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"GFxEngine", 1);
    local_10 = (uint64_t)&g_142323be0;
    sub_14032f580(&g_1423de610, shadow_1, &local_18, 0);
    if (*(uint64_u *)&g_14250ba70 == 0) {
        *(uint64_u *)&g_14250ba70 = sub_140cfe170(u"GFxUI");
        sub_140cffbe0();
    }
    if (*(uint64_u *)&g_14250b940 == 0) {
        *(uint64_u *)&g_14250b940 = sub_140ce9770(u"GFxUI");
        sub_140cee020();
    }
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"GFxInteraction", 1);
    local_10 = (uint64_t)&g_142323c70;
    sub_14032f580(&g_1423de610, shadow_1, &local_18, 0);
    if (*(uint64_u *)&g_14250ba78 == 0) {
        *(uint64_u *)&g_14250ba78 = sub_140cfe210(u"GFxUI");
        sub_140cffc60();
    }
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"GFxMoviePlayer", 1);
    local_10 = (uint64_t)&g_142323f60;
    sub_14032f580(&g_1423de610, shadow_1, &local_18, 0);
    if (*(uint64_u *)&g_14250ba50 == 0) {
        *(uint64_u *)&g_14250ba50 = sub_140cfe2b0(u"GFxUI");
        sub_140cffce0();
    }
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"GFxObject", 1);
    local_10 = (uint64_t)&g_142325050;
    sub_14032f580(&g_1423de610, shadow_1, &local_18, 0);
    if (*(uint64_u *)&g_14250ba58 == 0) {
        *(uint64_u *)&g_14250ba58 = sub_140cfe350(u"GFxUI");
        sub_140cffd40();
    }
    if (*(uint64_u *)&g_14250ba60 == 0) {
        *(uint64_u *)&g_14250ba60 = sub_140cfe3f0(u"GFxUI");
        sub_140cffdc0();
    }
    if (*(uint64_u *)&g_14250ba68 == 0) {
        *(uint64_u *)&g_14250ba68 = sub_140cfe0d0(u"GFxUI");
        sub_140cffb80();
    }
    if (*(uint64_u *)&g_14250b8f8 == 0) {
        *(uint64_u *)&g_14250b8f8 = sub_140ce91d0(u"GFxUI");
        sub_140cedba0();
    }
    if (*(uint64_u *)&g_14250b900 == 0) {
        *(uint64_u *)&g_14250b900 = sub_140ce9270(u"GFxUI");
        sub_140cedc20();
    }
    if (*(uint64_u *)&g_14250b908 == 0) {
        *(uint64_u *)&g_14250b908 = sub_140ce9310(u"GFxUI");
        sub_140cedca0();
    }
    if (*(uint64_u *)&g_14250b910 == 0) {
        *(uint64_u *)&g_14250b910 = sub_140ce93b0(u"GFxUI");
        sub_140cedd20();
    }
    if (*(uint64_u *)&g_14250b918 == 0) {
        *(uint64_u *)&g_14250b918 = sub_140ce9450(u"GFxUI");
        sub_140cedda0();
    }
    if (*(uint64_u *)&g_14250b920 == 0) {
        *(uint64_u *)&g_14250b920 = sub_140ce94f0(u"GFxUI");
        sub_140cede20();
    }
    if (*(uint64_u *)&g_14250b930 == 0) {
        *(uint64_u *)&g_14250b930 = sub_140ce9630(u"GFxUI");
        sub_140cedf20();
    }
    if (*(uint64_u *)&g_14250b928 == 0) {
        *(uint64_u *)&g_14250b928 = sub_140ce96d0(u"GFxUI");
        sub_140cedfa0();
    }
    local_18 = *(uint64_u *)sub_1403a6150(shadow_2, u"GFxFSCmdHandler_Kismet", 1);
    local_10 = (uint64_t)&g_142300d28;
    sub_14032f580(&g_1423de610, shadow_1, &local_18, 0);
    return AK__TempAlloc__DumpTempAllocsToFile();
}
