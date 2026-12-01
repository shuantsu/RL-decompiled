/* class_141e1a550::vf6 @ 0x140d271c0
 * name: class_141e1a550::vf6 (vtable); C name class_141e1a550__vf6
 * 34 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d271d2 sub_1403963c0
 * tail calls:
 *   sub_1403e5250
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e1a600 u"Steam client is shutting down; exiting, too."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1a550 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1a550 vtable_141e1a550 [code]
 * interface:
 *   signature: void class_141e1a550__vf6()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d271c0 class_141e1a550__vf6 (34 bytes)
// likely: that there is no result (heuristic)
void class_141e1a550__vf6(void)
{
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Steam client is shutting down; exiting, too.") /* likely */;
    sub_1403e5250(0); return;
}
