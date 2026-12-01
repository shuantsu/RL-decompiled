/* sub_140050a4f @ 0x140050a4f
 * 20 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140050a4f()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140050a4f sub_140050a4f (20 bytes)
// likely: that there is no result (heuristic)
void sub_140050a4f(void)
{
    uint64_t rax; // = rax at entry

    *(uint32_u *)0x1d165f40a3c25f40 = (rax & 0xffffffffffffff00) | (uint8_t)((((uint8_t)rax - 56) & 0x34) + 62);
    return;
}
