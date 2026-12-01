/* sub_140c14530 @ 0x140c14530
 * 35 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c14547 sub_140396550
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d83ef0 u"P2P sockets not supported in FSocketSubsystemWindows!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140c14530()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c14530 sub_140c14530 (35 bytes)
// likely: the result (heuristic)
int32_t sub_140c14530(void)
{
    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"P2P sockets not supported in FSocketSubsystemWindows!") /* likely */;
    return 0;
}
