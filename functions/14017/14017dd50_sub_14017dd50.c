/* sub_14017dd50 @ 0x14017dd50
 * 32 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14017dd5b class_141b4ec98::class_141b4ec98
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423db450 g_1423db450 arg
 * interface:
 *   signature: void sub_14017dd50()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14017dd50 sub_14017dd50 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14017dd50(void)
{
    class_141b4ec98__ctor((struct class_141b4ec98 *)&g_1423db450);
    atexit(sub_141a026b0); return;
}
