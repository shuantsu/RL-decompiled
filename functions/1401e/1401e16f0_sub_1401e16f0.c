/* sub_1401e16f0 @ 0x1401e16f0
 * 35 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401e16f4 sub_140b9efc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d63940 u"MapLoadFail"
 * globals:
 *   0x142509fb8 g_142509fb8 write 8
 *   0x14250a6fa g_14250a6fa write 1
 * interface:
 *   signature: void sub_1401e16f0()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e16f0 sub_1401e16f0 (35 bytes)
// likely: that there is no result (heuristic)
void sub_1401e16f0(void)
{
    sub_140b9efc0();
    *(uint8_t *)&g_14250a6fa = 0;
    *(ptr_u *)&g_142509fb8 = (void *)u"MapLoadFail";
    return;
}
