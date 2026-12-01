/* sub_1411e2240 @ 0x1411e2240
 * 43 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e2245 __chkstk
 *   0x1411e224d sub_141233040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519f64 g_142519f64 write 4
 *   0x142519f70 g_142519f70 write 4
 * interface:
 *   signature: void sub_1411e2240()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r10, r11, gs_base}; writes {rax}; preserves {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e2240 sub_1411e2240 (43 bytes)
// likely: that there is no result (heuristic)
void sub_1411e2240(void)
{
    __chkstk();
    sub_141233040();
    *(uint32_u *)&g_142519f64 = 1;
    *(uint32_u *)&g_142519f70 = 1;
    return;
}
