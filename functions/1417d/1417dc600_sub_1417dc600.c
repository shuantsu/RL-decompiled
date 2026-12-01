/* sub_1417dc600 @ 0x1417dc600
 * 7 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255b920 g_14255b920 read 8
 * interface:
 *   signature: i64@rax sub_1417dc600()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417dc600 sub_1417dc600 (7 bytes)
// likely: the result (heuristic)
uint64_t sub_1417dc600(void)
{
    return ((fn_t)*(uint64_u *)&g_14255b920)() /* likely */;
}
