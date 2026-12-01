/* sub_140dd19a0 @ 0x140dd19a0
 * 81 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd19b9 sub_1403a6150
 *   0x140dd19dd sub_1403a6150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e44b90 u"RequestFacebookFriends"
 *   0x141e44bc0 u"RequestFacebookMeInfo"
 * globals:
 *   0x142510da0 g_142510da0 write 8
 *   0x142510dd0 g_142510dd0 write 8
 * interface:
 *   signature: void sub_140dd19a0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd19a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd19a0_32) == 8, "");

struct s_140dd19a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd19a0_33) == 8, "");

// 0x140dd19a0 sub_140dd19a0 (81 bytes)
// likely: that there is no result (heuristic)
void sub_140dd19a0(void)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint64_u *)&g_142510dd0 = *(uint64_u *)sub_1403a6150(shadow_0, u"RequestFacebookFriends", 1);
    *(uint64_u *)&g_142510da0 = *(uint64_u *)sub_1403a6150(shadow_0, u"RequestFacebookMeInfo", 1);
    return;
}
