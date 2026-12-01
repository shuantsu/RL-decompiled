/* sub_1412010c0 @ 0x1412010c0
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412010c5 __chkstk
 * tail calls:
 *   sub_1411ecb00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a148 g_14251a148 arg
 * interface:
 *   signature: i64@rax sub_1412010c0()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412010c0 sub_1412010c0 (29 bytes)
// likely: the result (heuristic)
uint64_t sub_1412010c0(void)
{
    __chkstk();
    return sub_1411ecb00(&g_14251a148);
}
