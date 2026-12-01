/* sub_140d82910 @ 0x140d82910
 * 282 bytes, 19 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d82931 sub_140d6c780
 *   0x140d82962 sub_140396550
 *   0x140d82978 sub_140312940
 *   0x140d82996 sub_140324820
 *   0x140d829ca sub_140324820
 *   0x140d829dd EOS_RTC_RemoveNotifyDisconnected (import)
 *   0x140d829f4 EOS_RTC_RemoveNotifyParticipantStatusChanged (import)
 *   0x140d82a0b EOS_RTCAudio_RemoveNotifyParticipantUpdated (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e22da0 u"[EOS SDK] Voice - UnsubscribeFromRoomNotifications failed: A..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e207c7 g_141e207c7 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f870 g_14250f870 arg
 * interface:
 *   signature: void sub_140d82910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6bfc0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140d82910_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d82910_1) == 12, "");

struct s_140d82910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d82910_0) == 112, "");

struct s_140d82910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d82910_32) == 120, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d82910 sub_140d82910 (282 bytes)
// likely: that there is no result (heuristic)
void sub_140d82910(struct s_140d82910_0 *a1, struct s_140d82910_1 *a2)
{
    struct s_140d82910_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (struct s_140d82910_32 *)sub_140d6c780(&g_14250f870, a2);
    if (v1 != NULL) {
        sub_140312940(&local_18, &g_141e207c7);
        if ((void *)&v1->f0x50_64 == &local_18) {
            v2 = local_18;
        } else {
            v3 = v1->f0x50_64;
            if (v3 != 0) {
                sub_140324820(v3) /* likely */;
            }
            v1->f0x50_64 = local_18;
            local_18 = 0;
            v1->f0x58_32 = *(uint32_u *)local_10;
            v1->f0x5c_32 = *(uint32_u *)&local_10[4];
            v2 = 0;
        }
        *(uint64_u *)local_10 = 0;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        v4 = v1->f0x60_64;
        if (v4 != 0) {
            EOS_RTC_RemoveNotifyDisconnected(a1->f0x60_64, v4) /* likely */;
            v1->f0x60_64 = 0;
        }
        v5 = v1->f0x68_64;
        if (v5 != 0) {
            EOS_RTC_RemoveNotifyParticipantStatusChanged(a1->f0x60_64, v5) /* likely */;
            v1->f0x68_64 = 0;
        }
        v6 = v1->f0x70_64;
        if (v6 != 0) {
            EOS_RTCAudio_RemoveNotifyParticipantUpdated(a1->f0x68_64, v6) /* likely */;
            v1->f0x70_64 = 0;
        }
    } else {
        if (a2->f0x8_32 == (uint32_t)(uint64_t)v1) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = a2->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - UnsubscribeFromRoomNotifications failed: An active voice room with the name %s was not found", v7) /* likely */;
    }
    return;
}
