/* sub_140d744b0 @ 0x140d744b0
 * 582 bytes, 35 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d744de sub_140d71320
 *   0x140d74512 sub_140396550
 *   0x140d7452a sub_140312940
 *   0x140d74552 _wcsicmp (import)
 *   0x140d7456e sub_140324820
 *   0x140d7458c sub_140396550
 *   0x140d745a2 sub_140d6c780
 *   0x140d745c6 sub_140d69e10
 *   0x140d74600 sub_140396550
 *   0x140d74612 sub_140d71240
 *   0x140d7464e sub_14038e7a0
 *   0x140d74669 sub_140324e50
 *   0x140d74691 sub_14038f780
 *   0x140d746ac sub_140d7fa50
 *   0x140d746c4 EOS_RTC_LeaveRoom (import)
 *   0x140d746da __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e29650 u"[EOS SDK] Voice - TryToLeaveRoom failed: Client failed to ge..."
 *   0x141e29720 u"[EOS SDK] Voice - TryToLeaveRoom failed: An empty room name ..."
 *   0x141e297c0 u"[EOS SDK] Voice - LeaveVoiceRoom triggered for a room (%s) t..."
 *   0x141e29870 u"[EOS SDK] Voice - LeaveVoiceRoom triggered for a room (%s) t..."
 *   0x141e29930 u"[EOS SDK] Voice - LeaveVoiceRoom triggered for room (%s), bu..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e207cc g_141e207cc arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f870 g_14250f870 arg
 * interface:
 *   signature: i32@rax sub_140d744b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d744b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d744b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d744b0_2) == 12, "");

struct s_140d744b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d744b0_1) == 12, "");

struct s_140d744b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d744b0_0) == 104, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d69e10_0; /* likely: accessed elsewhere (types.h) */

struct s_140d744b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d744b0_32) == 136, "");

// 0x140d744b0 sub_140d744b0 (582 bytes)
// likely: the result (heuristic)
int32_t sub_140d744b0(struct s_140d744b0_0 *a1, struct s_140d744b0_1 *a2, struct s_140d744b0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v14, v15;
    struct s_140d69e10_0 *v6;
    uint32_t v7, v11;
    void *v12, *v13;
    uint64_t local_4f8;
    uint8_t local_4f0[8];
    uint64_t local_4e8;
    uint64_t local_4e0;
    uint64_t local_4d8;
    uint8_t local_4c8[128];
    uint64_t local_448;
    uint8_t local_438[1024];

    v1 = sub_140d71320(a1, a2);
    if (v1 != 0) {
        sub_140312940(&local_4f8, &g_141e207cc);
        v2 = *(uint32_u *)local_4f0 != 0 ? local_4f8 : (uint64_t)&g_141a682c0;
        if (a3->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = a3->f0x0_64;
        }
        v4 = _wcsicmp(v3, v2) /* likely */;
        *(uint64_u *)local_4f0 = 0;
        v5 = local_4f8;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        if ((uint32_t)v4 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - TryToLeaveRoom failed: An empty room name was passed in.") /* likely */;
            return 0;
        }
        v6 = (struct s_140d69e10_0 *)sub_140d6c780(&g_14250f870, a3);
        if (v6 != NULL) {
            v7 = (uint32_t)sub_140d69e10(v6, a2);
            if (v7 == 0) {
                if (a2->f0x8_32 == v7) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = a2->f0x0_64;
                }
                if (a3->f0x8_32 == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = a3->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - LeaveVoiceRoom triggered for a room (%s) that user (%s) is not currently in!", v9, v8) /* likely */;
                return 0;
            }
            v10 = sub_140d71240(a1, a2);
            v11 = a3->f0x8_32;
            if ((uint8_t)v10 != 2) {
                local_4e8 = 1;
                local_4e0 = v1;
                if (v11 == 0) {
                    v12 = (void *)&g_141a682c0;
                } else {
                    v12 = (void *)a3->f0x0_64;
                }
                sub_140324e50(local_438, *(uint64_u *)(sub_14038e7a0(local_4c8, v12) + 128), 1024) /* likely */;
                v13 = (void *)local_448;
                if (v13 != NULL) {
                    *(uint8_t *)v13 = 0;
                    if (local_448 != (uint64_t)local_4c8) {
                        sub_14038f780();
                    }
                }
                local_4d8 = (uint64_t)local_438;
                sub_140d7fa50(a1, a2, 2);
                EOS_RTC_LeaveRoom(a1->f0x60_64, &local_4e8, a1, sub_140d77570) /* likely */;
                return 1;
            }
            if (v11 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = a3->f0x0_64;
            }
            v15 = (uint64_t)u"[EOS SDK] Voice - LeaveVoiceRoom triggered for room (%s), but we are already leaving.";
        } else {
            if (a3->f0x8_32 == (uint32_t)(uint64_t)v6) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = a3->f0x0_64;
            }
            v15 = (uint64_t)u"[EOS SDK] Voice - LeaveVoiceRoom triggered for a room (%s) that isn't being tracked!";
        }
    } else {
        if (a2->f0x8_32 == (uint32_t)v1) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = a2->f0x0_64;
        }
        v15 = (uint64_t)u"[EOS SDK] Voice - TryToLeaveRoom failed: Client failed to get a ProductUserId for EpicAccountId: %s";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v15, v14) /* likely */;
    return 0;
}
