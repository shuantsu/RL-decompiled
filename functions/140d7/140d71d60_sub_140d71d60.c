/* sub_140d71d60 @ 0x140d71d60
 * 566 bytes, 34 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d71d75 EOS_Platform_GetAuthInterface (import)
 *   0x140d71d9a sub_140396550
 *   0x140d71dae EOS_Platform_GetUserInfoInterface (import)
 *   0x140d71dd0 EOS_Platform_GetFriendsInterface (import)
 *   0x140d71df2 EOS_Platform_GetPresenceInterface (import)
 *   0x140d71e14 EOS_Platform_GetSessionsInterface (import)
 *   0x140d71e39 EOS_Platform_GetPlayerDataStorageInterface (import)
 *   0x140d71e5e EOS_Platform_GetStatsInterface (import)
 *   0x140d71e83 EOS_Platform_GetAchievementsInterface (import)
 *   0x140d71ea8 EOS_Platform_GetEcomInterface (import)
 *   0x140d71ecd EOS_Platform_GetUIInterface (import)
 *   0x140d71f02 EOS_Platform_GetRTCInterface (import)
 *   0x140d71f23 EOS_RTC_GetAudioInterface (import)
 *   0x140d71f48 EOS_Platform_GetRTCAdminInterface (import)
 *   0x140d71f6d EOS_Platform_GetEULATrackingInterface (import)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e23bd0 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 *   0x141e23c70 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 *   0x141e23d10 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 *   0x141e23db0 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 *   0x141e23e50 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 *   0x141e23ef0 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 *   0x141e23fb0 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 *   0x141e24050 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 *   0x141e24100 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 *   0x141e241a0 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 *   0x141e24240 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 *   0x141e242e0 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 *   0x141e24380 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 *   0x141e24420 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f700 g_14250f700 read 8
 *   0x14250fda8 g_14250fda8 read 8
 * interface:
 *   signature: i32@rax sub_140d71d60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d71d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
    uint64_t f0x448_64;
    uint64_t f0x450_64;
    uint64_t f0x458_64;
    uint8_t _pad_0x460[8];
    uint64_t f0x468_64;
    uint64_t f0x470_64;
    uint64_t f0x478_64;
    uint64_t f0x480_64;
    uint64_t f0x488_64;
    uint64_t f0x490_64;
    uint64_t f0x498_64;
    uint64_t f0x4a0_64;
    uint64_t f0x4a8_64;
    uint64_t f0x4b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71d60_0) == 1208, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d71d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71d60_32) == 24, "");

// 0x140d71d60 sub_140d71d60 (566 bytes)
// likely: the result (heuristic)
int32_t sub_140d71d60(struct s_140d71d60_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17;
    struct s_140d71d60_32 *v12;

    v1 = *(uint64_u *)&g_14250fda8;
    if (v1 == 0) {
        return 0;
    }
    v2 = EOS_Platform_GetAuthInterface(v1) /* likely */;
    a1->f0x440_64 = v2;
    if (v2 != 0) {
        v3 = EOS_Platform_GetUserInfoInterface(*(uint64_u *)&g_14250fda8) /* likely */;
        a1->f0x450_64 = v3;
        if (v3 != 0) {
            v4 = EOS_Platform_GetFriendsInterface(*(uint64_u *)&g_14250fda8) /* likely */;
            a1->f0x448_64 = v4;
            if (v4 != 0) {
                v5 = EOS_Platform_GetPresenceInterface(*(uint64_u *)&g_14250fda8) /* likely */;
                a1->f0x458_64 = v5;
                if (v5 != 0) {
                    v6 = EOS_Platform_GetSessionsInterface(*(uint64_u *)&g_14250fda8) /* likely */;
                    a1->f0x468_64 = v6;
                    if (v6 != 0) {
                        v7 = EOS_Platform_GetPlayerDataStorageInterface(*(uint64_u *)&g_14250fda8) /* likely */;
                        a1->f0x470_64 = v7;
                        if (v7 != 0) {
                            v8 = EOS_Platform_GetStatsInterface(*(uint64_u *)&g_14250fda8) /* likely */;
                            a1->f0x478_64 = v8;
                            if (v8 != 0) {
                                v9 = EOS_Platform_GetAchievementsInterface(*(uint64_u *)&g_14250fda8) /* likely */;
                                a1->f0x480_64 = v9;
                                if (v9 != 0) {
                                    v10 = EOS_Platform_GetEcomInterface(*(uint64_u *)&g_14250fda8) /* likely */;
                                    a1->f0x488_64 = v10;
                                    if (v10 != 0) {
                                        v11 = EOS_Platform_GetUIInterface(*(uint64_u *)&g_14250fda8) /* likely */;
                                        a1->f0x490_64 = v11;
                                        if (v11 != 0) {
                                            v12 = *(ptr_u *)&g_14250f700;
                                            if (v12 != NULL) {
                                                v12->f0x10_64 = v11;
                                            }
                                            v13 = EOS_Platform_GetRTCInterface(*(uint64_u *)&g_14250fda8) /* likely */;
                                            a1->f0x498_64 = v13;
                                            if (v13 != 0) {
                                                v14 = EOS_RTC_GetAudioInterface(v13) /* likely */;
                                                a1->f0x4a0_64 = v14;
                                                if (v14 != 0) {
                                                    v15 = EOS_Platform_GetRTCAdminInterface(*(uint64_u *)&g_14250fda8) /* likely */;
                                                    a1->f0x4a8_64 = v15;
                                                    if (v15 != 0) {
                                                        v16 = EOS_Platform_GetEULATrackingInterface(*(uint64_u *)&g_14250fda8) /* likely */;
                                                        a1->f0x4b0_64 = v16;
                                                        if (v16 != 0) {
                                                            return 1;
                                                        }
                                                        v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get EULA Tracking handle";
                                                    } else {
                                                        v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get RTC Admin handle";
                                                    }
                                                } else {
                                                    v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get RTC Audio handle";
                                                }
                                            } else {
                                                v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get RTC handle";
                                            }
                                        } else {
                                            v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get UI handle";
                                        }
                                    } else {
                                        v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get Ecom handle";
                                    }
                                } else {
                                    v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get achievements handle";
                                }
                            } else {
                                v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get stats handle";
                            }
                        } else {
                            v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get player data storage handle";
                        }
                    } else {
                        v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get sessions handle";
                    }
                } else {
                    v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get presence handle";
                }
            } else {
                v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get friends handle";
            }
        } else {
            v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get user info handle";
        }
    } else {
        v17 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get auth handle";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v17) /* likely */;
    return 0;
}
