/* sub_1401be9e0 @ 0x1401be9e0
 * 29 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401be9ed sub_1403cd0e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffdd4 g_1424ffdd4 write 4
 * interface:
 *   signature: void sub_1401be9e0()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401be9e0 sub_1401be9e0 (29 bytes)
// likely: that there is no result (heuristic)
void sub_1401be9e0(void)
{
    *(uint32_u *)&g_1424ffdd4 = (uint32_t)sub_1403cd0e0(sub_14095d7d0, 0);
    return;
}
