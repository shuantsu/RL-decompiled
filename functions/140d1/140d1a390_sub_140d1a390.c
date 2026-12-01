/* sub_140d1a390 @ 0x140d1a390
 * 2780 bytes, 1 blocks, 559 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1a3ad sub_1403a6150
 *   0x140d1a3d0 sub_1403a6150
 *   0x140d1a3f3 sub_1403a6150
 *   0x140d1a416 sub_1403a6150
 *   0x140d1a439 sub_1403a6150
 *   0x140d1a45c sub_1403a6150
 *   0x140d1a47f sub_1403a6150
 *   0x140d1a4a2 sub_1403a6150
 *   0x140d1a4c5 sub_1403a6150
 *   0x140d1a4e8 sub_1403a6150
 *   0x140d1a50b sub_1403a6150
 *   0x140d1a52e sub_1403a6150
 *   0x140d1a551 sub_1403a6150
 *   0x140d1a574 sub_1403a6150
 *   0x140d1a597 sub_1403a6150
 *   0x140d1a5ba sub_1403a6150
 *   0x140d1a5dd sub_1403a6150
 *   0x140d1a600 sub_1403a6150
 *   0x140d1a623 sub_1403a6150
 *   0x140d1a646 sub_1403a6150
 *   0x140d1a669 sub_1403a6150
 *   0x140d1a68c sub_1403a6150
 *   0x140d1a6af sub_1403a6150
 *   0x140d1a6d2 sub_1403a6150
 *   0x140d1a6f5 sub_1403a6150
 *   0x140d1a718 sub_1403a6150
 *   0x140d1a73b sub_1403a6150
 *   0x140d1a75e sub_1403a6150
 *   0x140d1a781 sub_1403a6150
 *   0x140d1a7a4 sub_1403a6150
 *   0x140d1a7c7 sub_1403a6150
 *   0x140d1a7ea sub_1403a6150
 *   0x140d1a80d sub_1403a6150
 *   0x140d1a830 sub_1403a6150
 *   0x140d1a853 sub_1403a6150
 *   0x140d1a876 sub_1403a6150
 *   0x140d1a899 sub_1403a6150
 *   0x140d1a8bc sub_1403a6150
 *   0x140d1a8df sub_1403a6150
 *   0x140d1a902 sub_1403a6150
 *   0x140d1a925 sub_1403a6150
 *   0x140d1a948 sub_1403a6150
 *   0x140d1a96b sub_1403a6150
 *   0x140d1a98e sub_1403a6150
 *   0x140d1a9b1 sub_1403a6150
 *   0x140d1a9d4 sub_1403a6150
 *   0x140d1a9f7 sub_1403a6150
 *   0x140d1aa1a sub_1403a6150
 *   0x140d1aa3d sub_1403a6150
 *   0x140d1aa60 sub_1403a6150
 *   0x140d1aa83 sub_1403a6150
 *   0x140d1aaa6 sub_1403a6150
 *   0x140d1aac9 sub_1403a6150
 *   0x140d1aaec sub_1403a6150
 *   0x140d1ab0f sub_1403a6150
 *   0x140d1ab32 sub_1403a6150
 *   0x140d1ab55 sub_1403a6150
 *   0x140d1ab78 sub_1403a6150
 *   0x140d1ab9b sub_1403a6150
 *   0x140d1abbe sub_1403a6150
 *   0x140d1abe1 sub_1403a6150
 *   0x140d1ac04 sub_1403a6150
 *   0x140d1ac27 sub_1403a6150
 *   0x140d1ac4a sub_1403a6150
 *   0x140d1ac6d sub_1403a6150
 *   0x140d1ac90 sub_1403a6150
 *   0x140d1acb3 sub_1403a6150
 *   0x140d1acd6 sub_1403a6150
 *   0x140d1acf9 sub_1403a6150
 *   0x140d1ad1c sub_1403a6150
 *   0x140d1ad3f sub_1403a6150
 *   0x140d1ad62 sub_1403a6150
 *   0x140d1ad85 sub_1403a6150
 *   0x140d1ada8 sub_1403a6150
 *   0x140d1adcb sub_1403a6150
 *   0x140d1adee sub_1403a6150
 *   0x140d1ae11 sub_1403a6150
 *   0x140d1ae34 sub_1403a6150
 *   0x140d1ae57 sub_1403a6150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e07870 u"CanPlayOnlineChanged"
 *   0x141e078a0 u"EpicIDToPlatformIDCallback"
 *   0x141e078d8 u"FriendPresenceChange"
 *   0x141e07908 u"Init"
 *   0x141e07918 u"OnAcceptFriendInviteComplete"
 *   0x141e07958 u"OnAddFriendByNameComplete"
 *   0x141e07990 u"OnAddFriendComplete"
 *   0x141e079b8 u"OnAvatarChange"
 *   0x141e079d8 u"OnBlockListUpdated"
 *   0x141e07a00 u"OnCaptureAvailabilityChange"
 *   0x141e07a38 u"OnCloseKickPlayerDialog"
 *   0x141e07a68 u"OnCommerceDialogClosed"
 *   0x141e07a98 u"OnConnectionStatusChange"
 *   0x141e07ad0 u"OnControllerChange"
 *   0x141e07af8 u"OnDeleteUserFileComplete"
 *   0x141e07b30 u"OnDenyFriendInviteComplete"
 *   (63 more)
 * globals:
 *   0x14250ddd0 g_14250ddd0 write 8
 *   0x14250dde0 g_14250dde0 write 8
 *   0x14250dde8 g_14250dde8 write 8
 *   0x14250de10 g_14250de10 write 8
 *   0x14250de18 g_14250de18 write 8
 *   0x14250de40 g_14250de40 write 8
 *   0x14250de60 g_14250de60 write 8
 *   0x14250de80 g_14250de80 write 8
 *   0x14250de88 g_14250de88 write 8
 *   0x14250de90 g_14250de90 write 8
 *   0x14250de98 g_14250de98 write 8
 *   0x14250dea0 g_14250dea0 write 8
 *   0x14250ded8 g_14250ded8 write 8
 *   0x14250def0 g_14250def0 write 8
 *   0x14250def8 g_14250def8 write 8
 *   0x14250df18 g_14250df18 write 8
 *   (63 more)
 * interface:
 *   signature: void sub_140d1a390()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d1a390_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_32) == 8, "");

struct s_140d1a390_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_33) == 8, "");

struct s_140d1a390_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_34) == 8, "");

struct s_140d1a390_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_35) == 8, "");

struct s_140d1a390_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_36) == 8, "");

struct s_140d1a390_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_37) == 8, "");

struct s_140d1a390_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_38) == 8, "");

struct s_140d1a390_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_39) == 8, "");

struct s_140d1a390_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_40) == 8, "");

struct s_140d1a390_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_41) == 8, "");

struct s_140d1a390_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_42) == 8, "");

struct s_140d1a390_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_43) == 8, "");

struct s_140d1a390_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_44) == 8, "");

struct s_140d1a390_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_45) == 8, "");

struct s_140d1a390_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_46) == 8, "");

struct s_140d1a390_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_47) == 8, "");

struct s_140d1a390_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_48) == 8, "");

struct s_140d1a390_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_49) == 8, "");

struct s_140d1a390_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_50) == 8, "");

struct s_140d1a390_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_51) == 8, "");

struct s_140d1a390_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_52) == 8, "");

struct s_140d1a390_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_53) == 8, "");

struct s_140d1a390_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_54) == 8, "");

struct s_140d1a390_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_55) == 8, "");

struct s_140d1a390_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_56) == 8, "");

struct s_140d1a390_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_57) == 8, "");

struct s_140d1a390_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_58) == 8, "");

struct s_140d1a390_59 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_59) == 8, "");

struct s_140d1a390_60 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_60) == 8, "");

struct s_140d1a390_61 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_61) == 8, "");

struct s_140d1a390_62 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_62) == 8, "");

struct s_140d1a390_63 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_63) == 8, "");

struct s_140d1a390_64 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_64) == 8, "");

struct s_140d1a390_65 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_65) == 8, "");

struct s_140d1a390_66 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_66) == 8, "");

struct s_140d1a390_67 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_67) == 8, "");

struct s_140d1a390_68 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_68) == 8, "");

struct s_140d1a390_69 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_69) == 8, "");

struct s_140d1a390_70 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_70) == 8, "");

struct s_140d1a390_71 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_71) == 8, "");

struct s_140d1a390_72 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_72) == 8, "");

struct s_140d1a390_73 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_73) == 8, "");

struct s_140d1a390_74 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_74) == 8, "");

struct s_140d1a390_75 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_75) == 8, "");

struct s_140d1a390_76 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_76) == 8, "");

struct s_140d1a390_77 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_77) == 8, "");

struct s_140d1a390_78 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_78) == 8, "");

struct s_140d1a390_79 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_79) == 8, "");

struct s_140d1a390_80 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_80) == 8, "");

struct s_140d1a390_81 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_81) == 8, "");

struct s_140d1a390_82 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_82) == 8, "");

struct s_140d1a390_83 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_83) == 8, "");

struct s_140d1a390_84 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_84) == 8, "");

struct s_140d1a390_85 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_85) == 8, "");

struct s_140d1a390_86 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_86) == 8, "");

struct s_140d1a390_87 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_87) == 8, "");

struct s_140d1a390_88 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_88) == 8, "");

struct s_140d1a390_89 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_89) == 8, "");

struct s_140d1a390_90 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_90) == 8, "");

struct s_140d1a390_91 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_91) == 8, "");

struct s_140d1a390_92 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_92) == 8, "");

struct s_140d1a390_93 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_93) == 8, "");

struct s_140d1a390_94 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_94) == 8, "");

struct s_140d1a390_95 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_95) == 8, "");

struct s_140d1a390_96 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_96) == 8, "");

struct s_140d1a390_97 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_97) == 8, "");

struct s_140d1a390_98 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_98) == 8, "");

struct s_140d1a390_99 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_99) == 8, "");

struct s_140d1a390_100 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_100) == 8, "");

struct s_140d1a390_101 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_101) == 8, "");

struct s_140d1a390_102 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_102) == 8, "");

struct s_140d1a390_103 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_103) == 8, "");

struct s_140d1a390_104 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_104) == 8, "");

struct s_140d1a390_105 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_105) == 8, "");

struct s_140d1a390_106 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_106) == 8, "");

struct s_140d1a390_107 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_107) == 8, "");

struct s_140d1a390_108 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_108) == 8, "");

struct s_140d1a390_109 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_109) == 8, "");

struct s_140d1a390_110 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a390_110) == 8, "");

// 0x140d1a390 sub_140d1a390 (2780 bytes)
// likely: that there is no result (heuristic)
void sub_140d1a390(void)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint64_u *)&g_14250e2d0 = *(uint64_u *)sub_1403a6150(shadow_0, u"CanPlayOnlineChanged", 1);
    *(uint64_u *)&g_14250e160 = *(uint64_u *)sub_1403a6150(shadow_0, u"EpicIDToPlatformIDCallback", 1);
    *(uint64_u *)&g_14250e228 = *(uint64_u *)sub_1403a6150(shadow_0, u"FriendPresenceChange", 1);
    *(uint64_u *)&g_14250e100 = *(uint64_u *)sub_1403a6150(shadow_0, u"Init", 1);
    *(uint64_u *)&g_14250e2a8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnAcceptFriendInviteComplete", 1);
    *(uint64_u *)&g_14250e220 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnAddFriendByNameComplete", 1);
    *(uint64_u *)&g_14250e270 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnAddFriendComplete", 1);
    *(uint64_u *)&g_14250e238 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnAvatarChange", 1);
    *(uint64_u *)&g_14250e230 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnBlockListUpdated", 1);
    *(uint64_u *)&g_14250df18 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnCaptureAvailabilityChange", 1);
    *(uint64_u *)&g_14250e140 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnCloseKickPlayerDialog", 1);
    *(uint64_u *)&g_14250def8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnCommerceDialogClosed", 1);
    *(uint64_u *)&g_14250e358 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnConnectionStatusChange", 1);
    *(uint64_u *)&g_14250e310 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnControllerChange", 1);
    *(uint64_u *)&g_14250ddd0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnDeleteUserFileComplete", 1);
    *(uint64_u *)&g_14250e330 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnDenyFriendInviteComplete", 1);
    *(uint64_u *)&g_14250e2f8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnDeviceSelectionComplete", 1);
    *(uint64_u *)&g_14250e3a0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnDownloadContentComplete", 1);
    *(uint64_u *)&g_14250e240 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnDownloadedWorkshopData", 1);
    *(uint64_u *)&g_14250e400 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnEnumerateUserFilesComplete", 1);
    *(uint64_u *)&g_14250de10 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnErrorDialogClosed", 1);
    *(uint64_u *)&g_14250e168 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnExternalUIChange", 1);
    *(uint64_u *)&g_14250e398 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFlushOnlineStatsComplete", 1);
    *(uint64_u *)&g_14250de40 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFriendInviteAccepted", 1);
    *(uint64_u *)&g_14250de60 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFriendInviteCanceled", 1);
    *(uint64_u *)&g_14250e3f8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFriendInviteReceived", 1);
    *(uint64_u *)&g_14250e2e0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFriendMessageReceived", 1);
    *(uint64_u *)&g_14250e1a0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFriendsChange", 1);
    *(uint64_u *)&g_14250e260 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnGetContentPayloadComplete", 1);
    *(uint64_u *)&g_14250e268 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnGetNumberOfCurrentPlayersComplete", 1);
    *(uint64_u *)&g_14250e298 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnInputAPIChanged", 1);
    *(uint64_u *)&g_14250e328 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnJoinFriendGameComplete", 1);
    *(uint64_u *)&g_14250e2d8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnKeyboardInputComplete", 1);
    *(uint64_u *)&g_14250e208 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnLinkStatusChange", 1);
    *(uint64_u *)&g_14250e1a8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnLobbyKicked", 1);
    *(uint64_u *)&g_14250e280 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnLoginCancelled", 1);
    *(uint64_u *)&g_14250e3a8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnLoginChange", 1);
    *(uint64_u *)&g_14250dea0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnLoginFailed", 1);
    *(uint64_u *)&g_14250e190 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnLoginStatusChange", 1);
    *(uint64_u *)&g_14250e360 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnLogoutCompleted", 1);
    *(uint64_u *)&g_14250e290 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnMutingChange", 1);
    *(uint64_u *)&g_14250e388 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnPlayerBlocked", 1);
    *(uint64_u *)&g_14250e430 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnPlayerSigningOut", 1);
    *(uint64_u *)&g_14250de98 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnPlayerTalkingStateChange", 1);
    *(uint64_u *)&g_14250e420 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnPlayerUnblocked", 1);
    *(uint64_u *)&g_14250e370 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnProfileDataChanged", 1);
    *(uint64_u *)&g_14250e380 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnQueryUserByDisplayName", 1);
    *(uint64_u *)&g_14250e178 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadAchievementsComplete", 1);
    *(uint64_u *)&g_14250e390 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadContentListComplete", 1);
    *(uint64_u *)&g_14250e3e0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadCrossTitleProfileSettingsComplete", 1);
    *(uint64_u *)&g_14250de18 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadFriendsComplete", 1);
    *(uint64_u *)&g_14250e110 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadFriendsContentListComplete", 1);
    *(uint64_u *)&g_14250de80 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadOnlineStatsComplete", 1);
    *(uint64_u *)&g_14250e410 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadPlayerStorageComplete", 1);
    *(uint64_u *)&g_14250e378 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadPlayerStorageForNetIdComplete", 1);
    *(uint64_u *)&g_14250e348 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadProfileSettingsComplete", 1);
    *(uint64_u *)&g_14250e408 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadSharedFileComplete", 1);
    *(uint64_u *)&g_14250e320 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadTitleFileComplete", 1);
    *(uint64_u *)&g_14250e0f8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadUserFileComplete", 1);
    *(uint64_u *)&g_14250e180 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReceivedGameInvite", 1);
    *(uint64_u *)&g_14250e0e8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnRecognitionComplete", 1);
    *(uint64_u *)&g_14250ded8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnRegisteredController", 1);
    *(uint64_u *)&g_14250e188 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnRegisterHostStatGuidComplete", 1);
    *(uint64_u *)&g_14250dde0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnRemoveFriendComplete", 1);
    *(uint64_u *)&g_14250e428 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnSaveDataNoSpaceDialogComplete", 1);
    *(uint64_u *)&g_14250e2b8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnStorageDeviceChange", 1);
    *(uint64_u *)&g_14250e3b8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnStorePurchaseCompleteDelegate", 1);
    *(uint64_u *)&g_14250e250 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUnlockAchievementComplete", 1);
    *(uint64_u *)&g_14250e198 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUnlockedDLCChange", 1);
    *(uint64_u *)&g_14250e2f0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUnregisteredController", 1);
    *(uint64_u *)&g_14250dde8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUploadContentComplete", 1);
    *(uint64_u *)&g_14250e248 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUserOrphaned", 1);
    *(uint64_u *)&g_14250de88 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUserRestored", 1);
    *(uint64_u *)&g_14250def0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUserSignInComplete", 1);
    *(uint64_u *)&g_14250e3d8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUserSwitchComplete", 1);
    *(uint64_u *)&g_14250e170 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnWritePlayerStorageComplete", 1);
    *(uint64_u *)&g_14250e350 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnWriteProfileSettingsComplete", 1);
    *(uint64_u *)&g_14250e450 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnWriteSharedFileComplete", 1);
    *(uint64_u *)&g_14250de90 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnWriteUserFileComplete", 1);
    return;
}
