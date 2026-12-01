/* sub_140077b88 @ 0x140077b88
 * 17 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140077b88(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rax, rdx, rbx, rsi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140077b88 sub_140077b88 (17 bytes)
void sub_140077b88(uint64_t a1, void *a2)
{
    uint64_t rbx; // = rbx at entry
    bool cf; // = cf at entry
    void *rax; // = rax at entry
    void *rsi; // = rsi at entry

    *(uint8_t *)((uint64_t)rsi + 0x35358600) = (uint8_t)(uint64_t)rax - *(uint8_t *)rax - sbb_borrow_u8((uint8_t)rbx, *(uint8_t *)a2, cf);
    __trap("bp");
}
