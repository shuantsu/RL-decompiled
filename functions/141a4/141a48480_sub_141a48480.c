/* sub_141a48480 @ 0x141a48480
 * 59 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a484a5 SteamAPI_UnregisterCallResult (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141e1dab8 g_141e1dab8 addr|stored
 *   0x142382310 g_142382310 write|arg 8
 *   0x142382320 g_142382320 read|write 8
 * interface:
 *   signature: i64@rax sub_141a48480()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a48480 sub_141a48480 (59 bytes)
// likely: the result (heuristic)
uint64_t sub_141a48480(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_142382320;
    *(ptr_u *)&g_142382310 = (void *)&g_141e1dab8;
    if (v1 == 0) {
        v2 = (uint64_t)&g_141e1dab8;
    } else {
        v2 = SteamAPI_UnregisterCallResult(&g_142382310, v1) /* likely */;
        *(uint64_u *)&g_142382320 = 0;
    }
    return v2;
}
