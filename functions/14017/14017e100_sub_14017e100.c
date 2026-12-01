/* sub_14017e100 @ 0x14017e100
 * 21 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14017e104 TlsAlloc (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423db7f0 g_1423db7f0 write 4
 * interface:
 *   signature: void sub_14017e100()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14017e100 sub_14017e100 (21 bytes)
// likely: that there is no result (heuristic)
void sub_14017e100(void)
{
    *(uint32_u *)&g_1423db7f0 = (uint32_t)TlsAlloc() /* likely */;
    return;
}
