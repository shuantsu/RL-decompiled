/* sub_14001af8b @ 0x14001af8b
 * 16 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14001af8b(i8 a0@rcx, i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001af8b sub_14001af8b (16 bytes)
void sub_14001af8b(uint8_t a1, void *a2)
{
    uint64_t rax; // = rax at entry
    uint64_t v1;

    v1 = (uint64_t)a2 + ((uint64_t)((uint32_t)rax ^ 0x18200e2d) << 2) + 108;
    *(uint8_t *)v1 = *(uint8_t *)v1 ^ a1;
    __trap("bp");
}
