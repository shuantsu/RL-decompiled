/* sub_1406e2c50 @ 0x1406e2c50
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3ed8 g_1422c3ed8 read 4
 * interface:
 *   signature: f32@xmm0 sub_1406e2c50()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1406e2c50 sub_1406e2c50 (9 bytes)
// likely: the result (heuristic)
float sub_1406e2c50(void)
{
    return *(float_u *)&g_1422c3ed8;
}
