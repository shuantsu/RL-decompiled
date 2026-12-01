/* AgPmEventLoggingEnabled @ 0x1417c0310
 * 20 bytes, 3 blocks, 5 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255b8e0 g_14255b8e0 read 8
 *   0x14255b910 g_14255b910 read 8
 * interface:
 *   signature: i64@rax AgPmEventLoggingEnabled()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417c0310 AgPmEventLoggingEnabled (20 bytes)
// likely: the result (heuristic)
uint64_t AgPmEventLoggingEnabled(void)
{
    uint64_t rax; // = rax at entry

    if (*(uint64_u *)&g_14255b8e0 != 0) {
        return ((fn_t)*(uint64_u *)&g_14255b910)() /* likely */;
    }
    return (rax & 0xffffffffffffff00) | 0;
}
