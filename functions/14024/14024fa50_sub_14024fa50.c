/* sub_14024fa50 @ 0x14024fa50
 * 39 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14024fa62 class_141b78cc8::class_141b78cc8
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425121b8 g_1425121b8 arg
 *   0x1425121e8 g_1425121e8 arg
 * interface:
 *   signature: void sub_14024fa50()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14024fa50 sub_14024fa50 (39 bytes)
// likely: that there is no result (heuristic)
void sub_14024fa50(void)
{
    class_141b78cc8__ctor((struct class_141b78cc8 *)&g_1425121b8, &g_1425121e8);
    atexit(sub_141a49580); return;
}
