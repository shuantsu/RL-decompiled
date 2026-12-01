/* sub_140421c30 @ 0x140421c30
 * 21 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b6164 g_1422b6164 write 1
 *   0x1422b6168 g_1422b6168 write 4
 *   0x1422b616c g_1422b616c write 4
 * interface:
 *   signature: void sub_140421c30(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140421c30 sub_140421c30 (21 bytes)
void sub_140421c30(uint64_t a1, uint32_t a2, uint32_t a3)
{
    *(uint8_t *)&g_1422b6164 = 1;
    *(uint32_u *)&g_1422b6168 = a2;
    *(uint32_u *)&g_1422b616c = a3;
    return;
}
