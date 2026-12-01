/* sub_14001ad2d @ 0x14001ad2d
 * 20 bytes, 1 blocks, 8 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x14001ad36 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * diagnostics:
 *   warning[unproven-stack] at 0x14001ad3d: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14001ad2d(i64 a0@rcx (unused, likely), i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001ad2d sub_14001ad2d (20 bytes)
// likely: that there is no result; parameter a1, a2 (heuristic)
void sub_14001ad2d(uint64_t a1, uint32_t a2)
{
    sub_13065c0c6(a1, a2) /* likely */;
    return;
}
