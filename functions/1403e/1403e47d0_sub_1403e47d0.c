/* sub_1403e47d0 @ 0x1403e47d0
 * 53 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b7a3c0 u"Missing hash"
 *   0x141b7a3e0 u"Bad hash"
 *   0x141b7a3f8 u"Unknown file"
 *   0x141b7a420 u"SHA Verification failed for '%s'. Reason: %s"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_1403e47d0(i64 a0@rcx (likely), i32 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e47d0 sub_1403e47d0 (53 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_1403e47d0(uint64_t a1, uint32_t a2)
{
    return sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"SHA Verification failed for '%s'. Reason: %s", a1 != 0 ? a1 : (uint64_t)u"Unknown file", a2 != 0 ? (uint64_t)u"Missing hash" : (uint64_t)u"Bad hash") /* likely */;
}
