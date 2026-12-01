/* sub_140d62e60 @ 0x140d62e60
 * 153 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d62e84 EOS_EResult_ToString (import)
 *   0x140d62e92 sub_14038eaa0
 *   0x140d62eb2 sub_140396550
 *   0x140d62edc sub_14038f780
 *   0x140d62eec __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * strings:
 *   0x141e2d310 u"EOS_RTC_AddNotifyDisconnected '%s'"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14250f070 g_14250f070 read 1
 * interface:
 *   signature: i64@rax sub_140d62e60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d62e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62e60_32) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d62e60 sub_140d62e60 (153 bytes)
// likely: the result (heuristic)
uint64_t sub_140d62e60(uint64_t a1, void *a2)
{
    void *v1;
    struct s_140d62e60_32 *v2;
    uint8_t local_148[32];
    uint8_t local_128[256];
    uint64_t local_28;

    if (*(uint8_t *)&g_14250f070 != 0) {
        v1 = (void *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_148);
    } else {
        v2 = (struct s_140d62e60_32 *)sub_14038eaa0(local_128, EOS_EResult_ToString(*(uint32_u *)a2) /* likely */);
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EOS_RTC_AddNotifyDisconnected '%s'", v2->f0x100_64) /* likely */;
        v1 = (void *)local_28;
        if (v1 != NULL) {
            *(uint16_u *)v1 = 0;
            if (local_28 == (uint64_t)local_128) {
                v1 = (void *)local_128;
            } else {
                v1 = (void *)sub_14038f780();
            }
        }
    }
    return (uint64_t)v1;
}
