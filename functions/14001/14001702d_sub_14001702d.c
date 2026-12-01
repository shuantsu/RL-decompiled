/* sub_14001702d @ 0x14001702d
 * 13 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14001702d()  [parameters proven; result undecided]
 *   summary: reads {rax}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001702d sub_14001702d (13 bytes)
void sub_14001702d(void)
{
    void *rax; // = rax at entry
    int16_t v1;

    v1 = (int16_t)(uint64_t)rax / (int16_t)*(int8_t *)rax;
    if ((int16_t)(int8_t)v1 != v1) __trap("de");
    __trap("bp");
}
