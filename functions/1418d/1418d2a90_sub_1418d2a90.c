/* sub_1418d2a90 @ 0x1418d2a90
 * 10 bytes, 2 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_1417a77e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418d2a90(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418d2a90 sub_1418d2a90 (10 bytes)
void sub_1418d2a90(uint64_t a1, uint64_t a2)
{
    uint64_t r9; // = r9 at entry

    if (a2 != 0) {
        sub_1417a77e0(a1, a2, __noarg, r9) /* likely */; return;
    }
    return;
}
