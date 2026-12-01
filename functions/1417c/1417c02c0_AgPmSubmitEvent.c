/* AgPmSubmitEvent @ 0x1417c02c0
 * 29 bytes, 3 blocks, 7 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255b8e0 g_14255b8e0 read 8
 *   0x14255b900 g_14255b900 read 8
 * interface:
 *   signature: i64@rax AgPmSubmitEvent(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417c02c0 AgPmSubmitEvent (29 bytes)
// likely: the result (heuristic)
uint64_t AgPmSubmitEvent(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rax; // = rax at entry
    uint8_t v1;

    v1 = a5;
    if (*(uint64_u *)&g_14255b8e0 != 0) {
        a5 = v1;
        return ((fn_t)*(uint64_u *)&g_14255b900)(a1, a2, a3, a4) /* likely */;
    }
    return (rax & 0xffffffffffffff00) | 0;
}
