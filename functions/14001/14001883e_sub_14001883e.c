/* sub_14001883e @ 0x14001883e
 * 18 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14001883e()  [parameters proven; result undecided]
 *   summary: reads {rax}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001883e sub_14001883e (18 bytes)
void sub_14001883e(void)
{
    uint64_t rax; // = rax at entry
    uint32_t v1;

    v1 = (uint32_t)rax + 0x33913c11;
    *(uint32_u *)(uint64_t)v1 = v1;
    __trap("bp");
}
