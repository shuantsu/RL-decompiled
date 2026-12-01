/* sub_140c4a920 @ 0x140c4a920
 * 44 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4a941 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14250b410 g_14250b410 read 8
 * interface:
 *   signature: i64@rax sub_140c4a920(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140c4a920 sub_140c4a920 (44 bytes)
// likely: the result (heuristic)
uint64_t sub_140c4a920(void *a1)
{
    return VCALL(a1, 69)(a1, *(uint64_u *)&g_14250b410, a1 + 288, 0, 0) /* likely */;
}
