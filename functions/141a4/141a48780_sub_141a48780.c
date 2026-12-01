/* sub_141a48780 @ 0x141a48780
 * 59 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a487a5 SteamAPI_UnregisterCallResult (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141e1dad0 g_141e1dad0 addr|stored
 *   0x142382340 g_142382340 write|arg 8
 *   0x142382350 g_142382350 read|write 8
 * interface:
 *   signature: i64@rax sub_141a48780()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a48780 sub_141a48780 (59 bytes)
// likely: the result (heuristic)
uint64_t sub_141a48780(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_142382350;
    *(ptr_u *)&g_142382340 = (void *)&g_141e1dad0;
    if (v1 == 0) {
        v2 = (uint64_t)&g_141e1dad0;
    } else {
        v2 = SteamAPI_UnregisterCallResult(&g_142382340, v1) /* likely */;
        *(uint64_u *)&g_142382350 = 0;
    }
    return v2;
}
