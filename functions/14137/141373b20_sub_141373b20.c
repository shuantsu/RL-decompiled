/* sub_141373b20 @ 0x141373b20
 * 11 bytes, 2 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   _stricmp (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141373b20()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141373b20 sub_141373b20 (11 bytes)
// likely: the result (heuristic)
uint64_t sub_141373b20(void)
{
    return _stricmp() /* likely */;
}
