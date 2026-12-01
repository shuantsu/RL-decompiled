/* sub_14002c27b @ 0x14002c27b
 * 3 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14002c27b()  [parameters proven; result undecided]
 *   summary: reads {rax, rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002c27b sub_14002c27b (3 bytes)
void sub_14002c27b(void)
{
    void *rdi; // = rdi at entry
    uint64_t rax; // = rax at entry

    *(uint8_t *)rdi = rax;
    __trap("bp");
}
