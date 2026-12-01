/* sub_140d80ae0 @ 0x140d80ae0
 * 774 bytes, 36 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d80b23 sub_140d6c780
 *   0x140d80b57 sub_140396550
 *   0x140d80b6d sub_140312940
 *   0x140d80b97 _wcsicmp (import)
 *   0x140d80bb1 sub_140324820
 *   0x140d80bca sub_140d73e90
 *   0x140d80bed sub_140d71320
 *   0x140d80c01 EOS_ProductUserId_IsValid (import)
 *   0x140d80c16 sub_1402d4070
 *   0x140d80c2b sub_14038e7a0
 *   0x140d80c42 sub_140324e50
 *   0x140d80c61 sub_14038f780
 *   0x140d80c8f sub_14038f5c0
 *   0x140d80cef sub_140d87340
 *   0x140d80d0c (indirect)
 *   0x140d80d22 EOS_RTC_AddNotifyDisconnected (import)
 *   0x140d80d5d EOS_RTC_AddNotifyParticipantStatusChanged (import)
 *   0x140d80d98 EOS_RTCAudio_AddNotifyParticipantUpdated (import)
 *   0x140d80db7 sub_140396550
 *   0x140d80dc6 __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e22b20 u"[EOS SDK] Voice - SubscribeToRoomNotifications failed: An ac..."
 *   0x141e22c00 u"[EOS SDK] Voice - SubscribeToRoomNotifications failed: Tried..."
 *   0x141e22cf0 u"[EOS SDK] Voice - SubscribeToRoomNotifications failed: Produ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e207c6 g_141e207c6 arg
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2df58 g_141e2df58 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f870 g_14250f870 arg
 * interface:
 *   signature: void sub_140d80ae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6bfc0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140d80ae0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d80ae0_2) == 12, "");

struct s_140d80ae0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d80ae0_1) == 12, "");

struct s_140d80ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d80ae0_0) == 136, "");

struct s_140d80ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d80ae0_32) == 120, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d80ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d80ae0_33) == 136, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x140d80ae0 sub_140d80ae0 (774 bytes)
// likely: that there is no result (heuristic)
void sub_140d80ae0(struct s_140d80ae0_0 *a1, struct s_140d80ae0_1 *a2, struct s_140d80ae0_2 *a3)
{
    struct s_140d80ae0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v12, v13;
    uint32_t v6;
    void *v8, *v9, *v11;
    struct class_141e2a168 *v10;
    uint64_t local_538;
    uint8_t local_530[8];
    uint64_t local_528;
    uint64_t local_518;
    uint64_t local_510;
    uint64_t local_4e0;
    uint8_t local_4d8[128];
    uint64_t local_458;
    uint8_t local_448[1024];

    v1 = (struct s_140d80ae0_32 *)sub_140d6c780(&g_14250f870, a3);
    if (v1 != NULL) {
        sub_140312940(&local_538, &g_141e207c6);
        v2 = *(uint32_u *)local_530 != 0 ? local_538 : (uint64_t)&g_141a682c0;
        if (v1->f0x58_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v1->f0x50_64;
        }
        v4 = _wcsicmp(v3, v2) /* likely */;
        *(uint64_u *)local_530 = 0;
        v5 = local_538;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        if ((uint32_t)v4 != 0) {
            return;
        }
        v6 = (uint32_t)sub_140d73e90(a1->f0x80_64, a2);
        if (v6 != 0) {
            v7 = sub_140d71320(a1, a2);
            if (v7 == 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - SubscribeToRoomNotifications failed: ProductUserId is invalid") /* likely */;
                return;
            }
            if ((uint32_t)EOS_ProductUserId_IsValid(v7) /* likely */ == 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - SubscribeToRoomNotifications failed: ProductUserId is invalid") /* likely */;
                return;
            }
            sub_1402d4070((void *)v1 + 80, a2);
            if (a3->f0x8_32 == 0) {
                v8 = (void *)&g_141a682c0;
            } else {
                v8 = (void *)a3->f0x0_64;
            }
            sub_140324e50(local_448, *(uint64_u *)(sub_14038e7a0(local_4d8, v8) + 128), 1024) /* likely */;
            v9 = (void *)local_458;
            if (v9 != NULL) {
                *(uint8_t *)v9 = 0;
                if (local_458 != (uint64_t)local_4d8) {
                    sub_14038f780();
                }
            }
            if (v1->f0x60_64 == 0) {
                local_538 = 1;
                *(uint64_u *)local_530 = v7;
                local_528 = (uint64_t)local_448;
                v10 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
                if (v10 != NULL) {
                    v10->f0x8_64 = 0;
                    v10->f0x10_64 = 0;
                    v10->f0x18_64 = 0;
                    v10->f0x20_64 = 0;
                    v10->f0x28_64 = 0;
                    v10->f0x30_64 = 0;
                    v10->f0x38_64 = 0;
                    v10->vt = (void *)&g_141e2a168;
                    v10->f0x40_64 = 0;
                }
                local_518 = (uint64_t)&g_141e2df58;
                local_510 = (uint64_t)a1;
                local_4e0 = (uint64_t)&local_518;
                sub_140d87340(&local_518, (void *)v10 + 8);
                v11 = (void *)local_4e0;
                if (v11 != NULL) {
                    VCALL(v11, 4)(v11, (void *)v11 != &local_518) /* likely */;
                }
                v1->f0x60_64 = EOS_RTC_AddNotifyDisconnected(a1->f0x60_64, &local_538, v10, sub_140d68e10) /* likely */;
            }
            if (v1->f0x68_64 == 0) {
                local_538 = 1;
                *(uint64_u *)local_530 = v7;
                v1->f0x68_64 = EOS_RTC_AddNotifyParticipantStatusChanged(a1->f0x60_64, &local_538, a1, sub_140d77db0, 1, v7, local_448) /* likely */;
            }
            if (v1->f0x70_64 != 0) {
                return;
            }
            local_538 = 1;
            *(uint64_u *)local_530 = v7;
            v1->f0x70_64 = EOS_RTCAudio_AddNotifyParticipantUpdated(a1->f0x68_64, &local_538, a1, sub_140d77c30, 1, v7, local_448) /* likely */;
            return;
        }
        if (a2->f0x8_32 == v6) {
            v12 = (uint64_t)&g_141a682c0;
        } else {
            v12 = a2->f0x0_64;
        }
        v13 = (uint64_t)u"[EOS SDK] Voice - SubscribeToRoomNotifications failed: Tried to subscribe to notifications with a remote user (%s)";
    } else {
        if (a3->f0x8_32 == (uint32_t)(uint64_t)v1) {
            v12 = (uint64_t)&g_141a682c0;
        } else {
            v12 = a3->f0x0_64;
        }
        v13 = (uint64_t)u"[EOS SDK] Voice - SubscribeToRoomNotifications failed: An active voice room with the name %s was not found";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v13, v12) /* likely */;
    return;
}
