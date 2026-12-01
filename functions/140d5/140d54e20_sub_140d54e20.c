/* sub_140d54e20 @ 0x140d54e20
 * 221 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d54e7a sub_140396550
 *   0x140d54e87 sub_14038eaa0
 *   0x140d54eae sub_140396550
 *   0x140d54ed7 sub_14038f780
 *   0x140d54ee7 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0baa8 u"message"
 *   0x141e0bab8 u"warning"
 *   0x141e0bac8 u"notification"
 *   0x141e0baf0 u"Receiving Steamworks SDK Message: type=%s"
 *   0x141e0bb48 u"Steamworks SDK %s: %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d54e20(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d54e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d54e20_32) == 264, "");

// 0x140d54e20 sub_140d54e20 (221 bytes)
// likely: that there is no result (heuristic)
void sub_140d54e20(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_128[256];
    uint64_t local_28;

    if (a1 == 0) {
        v1 = (uint64_t)u"message";
    } else if (a1 == 1) {
        v1 = (uint64_t)u"warning";
    } else {
        v1 = (uint64_t)u"notification";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Receiving Steamworks SDK Message: type=%s", v1) /* likely */;
    v2 = *(uint64_u *)(sub_14038eaa0(local_128, a2) + 256);
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steamworks SDK %s: %s", v1, v2) /* likely */;
    v3 = (void *)local_28;
    if (v3 != NULL) {
        *(uint16_u *)v3 = 0;
        if (local_28 != (uint64_t)local_128) {
            sub_14038f780();
        }
    }
    return;
}
