/* sub_14119a67d @ 0x14119a67d
 * 121 bytes, 2 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119a6b7 __delayLoadHelper2
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14229ccb0 g_14229ccb0 arg
 * interface:
 *   signature: void sub_14119a67d(i64 a0@rcx (likely), i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14119a67d sub_14119a67d (121 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void sub_14119a67d(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax; // = rax at entry

    ((fn_t)__delayLoadHelper2(&g_14229ccb0, rax))(a1, a2, a3, a4) /* likely */; return;
}
