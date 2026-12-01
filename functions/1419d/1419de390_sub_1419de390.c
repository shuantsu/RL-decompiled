/* sub_1419de390 @ 0x1419de390
 * 12 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_140bbde90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419de390(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419de390 sub_1419de390 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419de390(uint64_t a1, void *a2)
{
    sub_140bbde90(a2 + 240); return;
}
