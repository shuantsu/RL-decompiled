/* sub_140033812 @ 0x140033812
 * 13 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140033812(i64 a0@rcx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rbp}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140033812 sub_140033812 (13 bytes)
void sub_140033812(void *a1)
{
    uint64_t rbp; // = rbp at entry
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)(a1 + (rbp << 1) - 2) = (uint32_t)(uint64_t)shadow_0;
    __trap("bp");
}
