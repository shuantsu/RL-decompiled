/* sub_14001b2b9 @ 0x14001b2b9
 * 7 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14001b2b9(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result undecided]
 *   summary: reads {r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001b2b9 sub_14001b2b9 (7 bytes)
void sub_14001b2b9(uint64_t a1, uint64_t a2, void *a3)
{
    *(uint8_t *)a3 = *(uint8_t *)a3;
    __trap("bp");
}
