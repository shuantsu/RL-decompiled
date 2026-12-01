/* sub_14026e2b0 @ 0x14026e2b0
 * 32 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14026e2bb class_142080220::class_142080220
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255b230 g_14255b230 arg
 * interface:
 *   signature: void sub_14026e2b0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14026e2b0 sub_14026e2b0 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14026e2b0(void)
{
    class_142080220__ctor((struct class_142080220 *)&g_14255b230);
    atexit(sub_141a4ad20); return;
}
