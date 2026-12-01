/* sub_140025232 @ 0x140025232
 * 19 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140025232(i64 a0@rcx (unused), i16 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rax, rdx, rbp, rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140025232 sub_140025232 (19 bytes)
void sub_140025232(uint64_t a1, uint16_t a2)
{
    uint64_t rax; // = rax at entry
    void *rbp; // = rbp at entry
    void *rdi; // = rdi at entry
    void *v1;

    v1 = (void *)((uint64_t)rbp + 0xffffffffebb41b47);
    *(uint8_t *)v1 = shl8(*(uint8_t *)v1, (uint8_t)rax & 0x1f);
    *(uint8_t *)rdi = *(uint8_t *)rdi + (uint8_t)(a2 >> 8);
    __trap("bp");
}
