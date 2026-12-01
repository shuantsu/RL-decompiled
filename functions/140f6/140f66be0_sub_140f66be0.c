/* sub_140f66be0 @ 0x140f66be0
 * 85 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f66be4 sub_140f52c10
 *   0x140f66bfe sub_1403a6150
 *   0x140f66c2b sub_14032f580
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141ef0dd0 u"RLBot_Util_TA"
 * globals:
 *   0x14238df40 g_14238df40 stored
 *   0x1423de610 g_1423de610 arg
 * interface:
 *   signature: void sub_140f66be0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f66be0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f66be0_32) == 8, "");

// 0x140f66be0 sub_140f66be0 (85 bytes)
// likely: that there is no result (heuristic)
void sub_140f66be0(void)
{
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_140f52c10();
    local_18 = *(uint64_u *)sub_1403a6150(shadow_1, u"RLBot_Util_TA", 1);
    local_10 = (uint64_t)&g_14238df40;
    sub_14032f580(&g_1423de610, shadow_0, &local_18, 0);
    return;
}
