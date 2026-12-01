/* sub_1400286bd @ 0x1400286bd
 * 7 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_1400286bd(i32 a0@rcx)  [parameters proven; result undecided]
 *   summary: reads {rax, rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400286bd sub_1400286bd (7 bytes)
void sub_1400286bd(uint32_t a1)
{
    void *rax; // = rax at entry
    void *v1;

    v1 = (void *)((uint64_t)rax + 0xffffffffcc18ad98);
    *(uint32_u *)v1 = *(uint32_u *)v1 & a1;
    __trap("bp");
}
