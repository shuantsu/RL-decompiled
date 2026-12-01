/* sub_14025b610 @ 0x14025b610
 * 51 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14025b620 class_142010618::class_142010618
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142015428 g_142015428 stored
 *   0x142530670 g_142530670 write|arg 8
 * interface:
 *   signature: void sub_14025b610()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025b610 sub_14025b610 (51 bytes)
// likely: that there is no result (heuristic)
void sub_14025b610(void)
{
    class_142010618__ctor((struct class_142010618 *)&g_142530670, 4);
    *(ptr_u *)&g_142530670 = (void *)&g_142015428;
    atexit(sub_141a4a6c0); return;
}
