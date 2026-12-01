/* sub_140d67770 @ 0x140d67770
 * 3340 bytes, 1 blocks, 671 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6778d sub_1403a6150
 *   0x140d677b0 sub_1403a6150
 *   0x140d677d3 sub_1403a6150
 *   0x140d677f6 sub_1403a6150
 *   0x140d67819 sub_1403a6150
 *   0x140d6783c sub_1403a6150
 *   0x140d6785f sub_1403a6150
 *   0x140d67882 sub_1403a6150
 *   0x140d678a5 sub_1403a6150
 *   0x140d678c8 sub_1403a6150
 *   0x140d678eb sub_1403a6150
 *   0x140d6790e sub_1403a6150
 *   0x140d67931 sub_1403a6150
 *   0x140d67954 sub_1403a6150
 *   0x140d67977 sub_1403a6150
 *   0x140d6799a sub_1403a6150
 *   0x140d679bd sub_1403a6150
 *   0x140d679e0 sub_1403a6150
 *   0x140d67a03 sub_1403a6150
 *   0x140d67a26 sub_1403a6150
 *   0x140d67a49 sub_1403a6150
 *   0x140d67a6c sub_1403a6150
 *   0x140d67a8f sub_1403a6150
 *   0x140d67ab2 sub_1403a6150
 *   0x140d67ad5 sub_1403a6150
 *   0x140d67af8 sub_1403a6150
 *   0x140d67b1b sub_1403a6150
 *   0x140d67b3e sub_1403a6150
 *   0x140d67b61 sub_1403a6150
 *   0x140d67b84 sub_1403a6150
 *   0x140d67ba7 sub_1403a6150
 *   0x140d67bca sub_1403a6150
 *   0x140d67bed sub_1403a6150
 *   0x140d67c10 sub_1403a6150
 *   0x140d67c33 sub_1403a6150
 *   0x140d67c56 sub_1403a6150
 *   0x140d67c79 sub_1403a6150
 *   0x140d67c9c sub_1403a6150
 *   0x140d67cbf sub_1403a6150
 *   0x140d67ce2 sub_1403a6150
 *   0x140d67d05 sub_1403a6150
 *   0x140d67d28 sub_1403a6150
 *   0x140d67d4b sub_1403a6150
 *   0x140d67d6e sub_1403a6150
 *   0x140d67d91 sub_1403a6150
 *   0x140d67db4 sub_1403a6150
 *   0x140d67dd7 sub_1403a6150
 *   0x140d67dfa sub_1403a6150
 *   0x140d67e1d sub_1403a6150
 *   0x140d67e40 sub_1403a6150
 *   0x140d67e63 sub_1403a6150
 *   0x140d67e86 sub_1403a6150
 *   0x140d67ea9 sub_1403a6150
 *   0x140d67ecc sub_1403a6150
 *   0x140d67eef sub_1403a6150
 *   0x140d67f12 sub_1403a6150
 *   0x140d67f35 sub_1403a6150
 *   0x140d67f58 sub_1403a6150
 *   0x140d67f7b sub_1403a6150
 *   0x140d67f9e sub_1403a6150
 *   0x140d67fc1 sub_1403a6150
 *   0x140d67fe4 sub_1403a6150
 *   0x140d68007 sub_1403a6150
 *   0x140d6802a sub_1403a6150
 *   0x140d6804d sub_1403a6150
 *   0x140d68070 sub_1403a6150
 *   0x140d68093 sub_1403a6150
 *   0x140d680b6 sub_1403a6150
 *   0x140d680d9 sub_1403a6150
 *   0x140d680fc sub_1403a6150
 *   0x140d6811f sub_1403a6150
 *   0x140d68142 sub_1403a6150
 *   0x140d68165 sub_1403a6150
 *   0x140d68188 sub_1403a6150
 *   0x140d681ab sub_1403a6150
 *   0x140d681ce sub_1403a6150
 *   0x140d681f1 sub_1403a6150
 *   0x140d68214 sub_1403a6150
 *   0x140d68237 sub_1403a6150
 *   0x140d6825a sub_1403a6150
 *   0x140d6827d sub_1403a6150
 *   0x140d682a0 sub_1403a6150
 *   0x140d682c3 sub_1403a6150
 *   0x140d682e6 sub_1403a6150
 *   0x140d68309 sub_1403a6150
 *   0x140d6832c sub_1403a6150
 *   0x140d6834f sub_1403a6150
 *   0x140d68372 sub_1403a6150
 *   0x140d68395 sub_1403a6150
 *   0x140d683b8 sub_1403a6150
 *   0x140d683db sub_1403a6150
 *   0x140d683fe sub_1403a6150
 *   0x140d68421 sub_1403a6150
 *   0x140d68444 sub_1403a6150
 *   0x140d68467 sub_1403a6150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e26910 u"AddFriendPresenceChangeDelegate"
 *   0x141e26950 u"AddFriendsChangeDelegate"
 *   0x141e26988 u"CanPlayOnlineChanged"
 *   0x141e269b8 u"EpicIDToPlatformIDCallback"
 *   0x141e269f0 u"EventClientActionRequired"
 *   0x141e26a28 u"EventClientAuthStatusChanged"
 *   0x141e26a68 u"EventClientIntegrityViolation"
 *   0x141e26aa8 u"EventCryptoKeyCreated"
 *   0x141e26ad8 u"EventGetAppPriceInfoComplete"
 *   0x141e26b18 u"EventJoinedVoiceRoom"
 *   0x141e26b48 u"EventLeftVoiceRoom"
 *   0x141e26b70 u"EventMessageGenerated"
 *   0x141e26ba0 u"EventPlayerJoinedVoiceRoom"
 *   0x141e26bd8 u"EventPlayerLeftVoiceRoom"
 *   0x141e26c10 u"EventPlayerReportComplete"
 *   0x141e26c48 u"EventPlayerStatusChanged"
 *   (79 more)
 * globals:
 *   0x14250f0e0 g_14250f0e0 write 8
 *   0x14250f0e8 g_14250f0e8 write 8
 *   0x14250f120 g_14250f120 write 8
 *   0x14250f128 g_14250f128 write 8
 *   0x14250f1e0 g_14250f1e0 write 8
 *   0x14250f1e8 g_14250f1e8 write 8
 *   0x14250f1f0 g_14250f1f0 write 8
 *   0x14250f1f8 g_14250f1f8 write 8
 *   0x14250f210 g_14250f210 write 8
 *   0x14250f218 g_14250f218 write 8
 *   0x14250f270 g_14250f270 write 8
 *   0x14250f330 g_14250f330 write 8
 *   0x14250f350 g_14250f350 write 8
 *   0x14250f370 g_14250f370 write 8
 *   0x14250f378 g_14250f378 write 8
 *   0x14250f3d0 g_14250f3d0 write 8
 *   (79 more)
 * interface:
 *   signature: void sub_140d67770()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d67770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_32) == 8, "");

struct s_140d67770_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_33) == 8, "");

struct s_140d67770_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_34) == 8, "");

struct s_140d67770_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_35) == 8, "");

struct s_140d67770_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_36) == 8, "");

struct s_140d67770_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_37) == 8, "");

struct s_140d67770_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_38) == 8, "");

struct s_140d67770_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_39) == 8, "");

struct s_140d67770_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_40) == 8, "");

struct s_140d67770_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_41) == 8, "");

struct s_140d67770_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_42) == 8, "");

struct s_140d67770_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_43) == 8, "");

struct s_140d67770_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_44) == 8, "");

struct s_140d67770_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_45) == 8, "");

struct s_140d67770_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_46) == 8, "");

struct s_140d67770_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_47) == 8, "");

struct s_140d67770_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_48) == 8, "");

struct s_140d67770_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_49) == 8, "");

struct s_140d67770_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_50) == 8, "");

struct s_140d67770_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_51) == 8, "");

struct s_140d67770_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_52) == 8, "");

struct s_140d67770_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_53) == 8, "");

struct s_140d67770_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_54) == 8, "");

struct s_140d67770_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_55) == 8, "");

struct s_140d67770_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_56) == 8, "");

struct s_140d67770_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_57) == 8, "");

struct s_140d67770_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_58) == 8, "");

struct s_140d67770_59 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_59) == 8, "");

struct s_140d67770_60 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_60) == 8, "");

struct s_140d67770_61 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_61) == 8, "");

struct s_140d67770_62 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_62) == 8, "");

struct s_140d67770_63 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_63) == 8, "");

struct s_140d67770_64 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_64) == 8, "");

struct s_140d67770_65 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_65) == 8, "");

struct s_140d67770_66 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_66) == 8, "");

struct s_140d67770_67 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_67) == 8, "");

struct s_140d67770_68 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_68) == 8, "");

struct s_140d67770_69 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_69) == 8, "");

struct s_140d67770_70 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_70) == 8, "");

struct s_140d67770_71 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_71) == 8, "");

struct s_140d67770_72 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_72) == 8, "");

struct s_140d67770_73 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_73) == 8, "");

struct s_140d67770_74 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_74) == 8, "");

struct s_140d67770_75 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_75) == 8, "");

struct s_140d67770_76 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_76) == 8, "");

struct s_140d67770_77 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_77) == 8, "");

struct s_140d67770_78 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_78) == 8, "");

struct s_140d67770_79 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_79) == 8, "");

struct s_140d67770_80 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_80) == 8, "");

struct s_140d67770_81 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_81) == 8, "");

struct s_140d67770_82 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_82) == 8, "");

struct s_140d67770_83 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_83) == 8, "");

struct s_140d67770_84 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_84) == 8, "");

struct s_140d67770_85 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_85) == 8, "");

struct s_140d67770_86 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_86) == 8, "");

struct s_140d67770_87 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_87) == 8, "");

struct s_140d67770_88 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_88) == 8, "");

struct s_140d67770_89 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_89) == 8, "");

struct s_140d67770_90 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_90) == 8, "");

struct s_140d67770_91 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_91) == 8, "");

struct s_140d67770_92 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_92) == 8, "");

struct s_140d67770_93 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_93) == 8, "");

struct s_140d67770_94 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_94) == 8, "");

struct s_140d67770_95 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_95) == 8, "");

struct s_140d67770_96 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_96) == 8, "");

struct s_140d67770_97 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_97) == 8, "");

struct s_140d67770_98 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_98) == 8, "");

struct s_140d67770_99 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_99) == 8, "");

struct s_140d67770_100 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_100) == 8, "");

struct s_140d67770_101 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_101) == 8, "");

struct s_140d67770_102 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_102) == 8, "");

struct s_140d67770_103 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_103) == 8, "");

struct s_140d67770_104 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_104) == 8, "");

struct s_140d67770_105 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_105) == 8, "");

struct s_140d67770_106 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_106) == 8, "");

struct s_140d67770_107 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_107) == 8, "");

struct s_140d67770_108 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_108) == 8, "");

struct s_140d67770_109 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_109) == 8, "");

struct s_140d67770_110 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_110) == 8, "");

struct s_140d67770_111 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_111) == 8, "");

struct s_140d67770_112 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_112) == 8, "");

struct s_140d67770_113 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_113) == 8, "");

struct s_140d67770_114 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_114) == 8, "");

struct s_140d67770_115 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_115) == 8, "");

struct s_140d67770_116 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_116) == 8, "");

struct s_140d67770_117 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_117) == 8, "");

struct s_140d67770_118 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_118) == 8, "");

struct s_140d67770_119 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_119) == 8, "");

struct s_140d67770_120 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_120) == 8, "");

struct s_140d67770_121 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_121) == 8, "");

struct s_140d67770_122 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_122) == 8, "");

struct s_140d67770_123 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_123) == 8, "");

struct s_140d67770_124 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_124) == 8, "");

struct s_140d67770_125 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_125) == 8, "");

struct s_140d67770_126 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67770_126) == 8, "");

// 0x140d67770 sub_140d67770 (3340 bytes)
// likely: that there is no result (heuristic)
void sub_140d67770(void)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint64_u *)&g_14250f8d8 = *(uint64_u *)sub_1403a6150(shadow_0, u"AddFriendPresenceChangeDelegate", 1);
    *(uint64_u *)&g_14250f738 = *(uint64_u *)sub_1403a6150(shadow_0, u"AddFriendsChangeDelegate", 1);
    *(uint64_u *)&g_14250f800 = *(uint64_u *)sub_1403a6150(shadow_0, u"CanPlayOnlineChanged", 1);
    *(uint64_u *)&g_14250f7a0 = *(uint64_u *)sub_1403a6150(shadow_0, u"EpicIDToPlatformIDCallback", 1);
    *(uint64_u *)&g_14250f7e0 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventClientActionRequired", 1);
    *(uint64_u *)&g_14250fd68 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventClientAuthStatusChanged", 1);
    *(uint64_u *)&g_14250f720 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventClientIntegrityViolation", 1);
    *(uint64_u *)&g_14250f8c0 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventCryptoKeyCreated", 1);
    *(uint64_u *)&g_14250fae8 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventGetAppPriceInfoComplete", 1);
    *(uint64_u *)&g_14250f330 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventJoinedVoiceRoom", 1);
    *(uint64_u *)&g_14250f128 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventLeftVoiceRoom", 1);
    *(uint64_u *)&g_14250fa10 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventMessageGenerated", 1);
    *(uint64_u *)&g_14250f1f8 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventPlayerJoinedVoiceRoom", 1);
    *(uint64_u *)&g_14250fd10 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventPlayerLeftVoiceRoom", 1);
    *(uint64_u *)&g_14250f1e0 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventPlayerReportComplete", 1);
    *(uint64_u *)&g_14250f730 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventPlayerStatusChanged", 1);
    *(uint64_u *)&g_14250fc88 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventPlayerVoiceAgreementStatusChanged", 1);
    *(uint64_u *)&g_14250f3f0 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventRemovedFromVoiceRoom", 1);
    *(uint64_u *)&g_14250fbf8 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventTextMessageSigned", 1);
    *(uint64_u *)&g_14250f370 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventTextMessageValidated", 1);
    *(uint64_u *)&g_14250f728 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventVoiceRecordingStatusChanged", 1);
    *(uint64_u *)&g_14250fad0 = *(uint64_u *)sub_1403a6150(shadow_0, u"FormatCurrency", 1);
    *(uint64_u *)&g_14250f998 = *(uint64_u *)sub_1403a6150(shadow_0, u"FriendPresenceChange", 1);
    *(uint64_u *)&g_14250f7b0 = *(uint64_u *)sub_1403a6150(shadow_0, u"LinkedAccount", 1);
    *(uint64_u *)&g_14250fcf8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnAcceptFriendInviteComplete", 1);
    *(uint64_u *)&g_14250fd50 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnAddFriendByNameComplete", 1);
    *(uint64_u *)&g_14250f8d0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnAddFriendComplete", 1);
    *(uint64_u *)&g_14250f4f8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnAvatarChange", 1);
    *(uint64_u *)&g_14250fc60 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnBlockListUpdated", 1);
    *(uint64_u *)&g_14250f8e0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnCaptureAvailabilityChange", 1);
    *(uint64_u *)&g_14250f460 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnCloseKickPlayerDialog", 1);
    *(uint64_u *)&g_14250f6d0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnCommerceDialogClosed", 1);
    *(uint64_u *)&g_14250fc78 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnConnectionStatusChange", 1);
    *(uint64_u *)&g_14250fd28 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnControllerChange", 1);
    *(uint64_u *)&g_14250fa70 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnCreateOnlineAccountCompleted", 1);
    *(uint64_u *)&g_14250f7c0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnDeleteUserFileComplete", 1);
    *(uint64_u *)&g_14250fd30 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnDenyFriendInviteComplete", 1);
    *(uint64_u *)&g_14250f0e8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnDeviceSelectionComplete", 1);
    *(uint64_u *)&g_14250fc90 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnEnumerateUserFilesComplete", 1);
    *(uint64_u *)&g_14250f868 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnErrorDialogClosed", 1);
    *(uint64_u *)&g_14250f990 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnExternalUIChange", 1);
    *(uint64_u *)&g_14250f658 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFlushOnlineStatsComplete", 1);
    *(uint64_u *)&g_14250f0e0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFriendInviteAccepted", 1);
    *(uint64_u *)&g_14250f7d8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFriendInviteCanceled", 1);
    *(uint64_u *)&g_14250f3d0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFriendInviteReceived", 1);
    *(uint64_u *)&g_14250f6c0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFriendMessageReceived", 1);
    *(uint64_u *)&g_14250fc98 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFriendsChange", 1);
    *(uint64_u *)&g_14250fc68 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnInputAPIChanged", 1);
    *(uint64_u *)&g_14250fd60 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnJoinFriendGameComplete", 1);
    *(uint64_u *)&g_14250f9f8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnKeyboardInputComplete", 1);
    *(uint64_u *)&g_14250f1e8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnLinkStatusChange", 1);
    *(uint64_u *)&g_14250fa78 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnLoginCancelled", 1);
    *(uint64_u *)&g_14250f7d0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnLoginChange", 1);
    *(uint64_u *)&g_14250fd18 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnLoginFailed", 1);
    *(uint64_u *)&g_14250f7c8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnLoginStatusChange", 1);
    *(uint64_u *)&g_14250f3f8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnLogoutCompleted", 1);
    *(uint64_u *)&g_14250f120 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnMicroTxnResponse", 1);
    *(uint64_u *)&g_14250fc70 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnMutingChange", 1);
    *(uint64_u *)&g_14250fc58 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnPlayerBlocked", 1);
    *(uint64_u *)&g_14250f560 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnPlayerSigningOut", 1);
    *(uint64_u *)&g_14250f210 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnPlayerTalking", 1);
    *(uint64_u *)&g_14250f708 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnPlayerTalkingStateChange", 1);
    *(uint64_u *)&g_14250f650 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnPlayerUnblocked", 1);
    *(uint64_u *)&g_14250f4e0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnProfileDataChanged", 1);
    *(uint64_u *)&g_14250f7a8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnQueryUserByDisplayName", 1);
    *(uint64_u *)&g_14250fd08 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadAchievementsComplete", 1);
    *(uint64_u *)&g_14250f270 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadCrossTitleProfileSettingsComplete", 1);
    *(uint64_u *)&g_14250f860 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadFriendsComplete", 1);
    *(uint64_u *)&g_14250fd58 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadOnlineStatsComplete", 1);
    *(uint64_u *)&g_14250f6c8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadPlayerStorageComplete", 1);
    *(uint64_u *)&g_14250f4e8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadPlayerStorageForNetIdComplete", 1);
    *(uint64_u *)&g_14250f378 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadProfileSettingsComplete", 1);
    *(uint64_u *)&g_14250fb98 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReadUserFileComplete", 1);
    *(uint64_u *)&g_14250fd00 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReceievedPinGrantCode", 1);
    *(uint64_u *)&g_14250f740 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnReceivedGameInvite", 1);
    *(uint64_u *)&g_14250fb90 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnRecognitionComplete", 1);
    *(uint64_u *)&g_14250fcf0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnRegisteredController", 1);
    *(uint64_u *)&g_14250f218 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnRegisterHostStatGuidComplete", 1);
    *(uint64_u *)&g_14250f8c8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnRemoveFriendComplete", 1);
    *(uint64_u *)&g_14250fd20 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnRequestNativePlatformAuthTicketComplete", 1);
    *(uint64_u *)&g_14250fd38 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnSanitizeStringComplete", 1);
    *(uint64_u *)&g_14250f500 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnSaveDataNoSpaceDialogComplete", 1);
    *(uint64_u *)&g_14250f350 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnStorageDeviceChange", 1);
    *(uint64_u *)&g_14250fc80 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnStorePurchaseCompleteDelegate", 1);
    *(uint64_u *)&g_14250fbf0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUnlockAchievementComplete", 1);
    *(uint64_u *)&g_14250f7b8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUnlockedDLCChange", 1);
    *(uint64_u *)&g_14250f4f0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUnregisteredController", 1);
    *(uint64_u *)&g_14250f1f0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUserOrphaned", 1);
    *(uint64_u *)&g_14250fc50 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUserRestored", 1);
    *(uint64_u *)&g_14250f660 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUserSignInComplete", 1);
    *(uint64_u *)&g_14250f9f0 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnUserSwitchComplete", 1);
    *(uint64_u *)&g_14250f400 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnWritePlayerStorageComplete", 1);
    *(uint64_u *)&g_14250fad8 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnWriteProfileSettingsComplete", 1);
    *(uint64_u *)&g_14250fa18 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnWriteUserFileComplete", 1);
    *(uint64_u *)&g_14250fae0 = *(uint64_u *)sub_1403a6150(shadow_0, u"SubscribeToLoginChanges", 1);
    return;
}
