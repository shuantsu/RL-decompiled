/* sub_14019e3d0 @ 0x14019e3d0
 * 45 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4280
 * calls:
 *   0x14019e3e1 sub_140324c10
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422be740 g_1422be740 write 8
 * interface:
 *   signature: void sub_14019e3d0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14019e3d0 sub_14019e3d0 (45 bytes)
// likely: that there is no result (heuristic)
void sub_14019e3d0(void)
{
    *(uint64_u *)&g_1422be740 = sub_140324c10(0, 0x36ee80, 8) /* likely */;
    atexit(sub_141a09570); return;
}
