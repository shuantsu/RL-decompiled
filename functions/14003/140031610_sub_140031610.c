/* sub_140031610 @ 0x140031610
 * 18 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140031610(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rax, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140031610 sub_140031610 (18 bytes)
void sub_140031610(uint64_t a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    uint64_t v1;

    v1 = a2 - *(uint32_u *)(a2 + ((uint64_t)(uint32_t)rax << 1) - 48);
    *(uint32_u *)v1 = *(uint32_u *)v1 + 0x40c2f66d;
    __trap("bp");
}
