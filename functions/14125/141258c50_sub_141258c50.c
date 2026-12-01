/* sub_141258c50 @ 0x141258c50
 * 70 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141258c55 __chkstk
 *   0x141258c8c sub_14124b3d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_141258c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141258c50 sub_141258c50 (70 bytes)
// likely: the result (heuristic)
void *sub_141258c50(void *a1, uint64_t a2, uint64_t a3)
{
    __chkstk();
    return (void *)sub_14124b3d0(a1, 5, a2, a3, evp_rand_from_algorithm, sub_1412595d0, sub_141258f90);
}
