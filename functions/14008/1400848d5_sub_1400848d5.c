/* sub_1400848d5 @ 0x1400848d5
 * 7 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_1400848cf
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400848d5(i8 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400848d5 sub_1400848d5 (7 bytes)
// likely: that there is no result (heuristic)
void sub_1400848d5(uint8_t a1, uint8_t a2, uint64_t a3)
{
    sub_1400848cf(a1, a2, a3); return;
}
