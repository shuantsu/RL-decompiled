/* sub_140889780 @ 0x140889780
 * 31 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140889784 sub_14039caf0
 * tail calls:
 *   sub_140397a90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141cb37e0 u"PIEVIACONSOLE"
 * interface:
 *   signature: i32@rax sub_140889780()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140889780 sub_140889780 (31 bytes)
// likely: the result (heuristic)
int32_t sub_140889780(void)
{
    return sub_140397a90(sub_14039caf0(), u"PIEVIACONSOLE", 0);
}
