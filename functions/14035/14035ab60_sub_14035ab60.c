/* sub_14035ab60 @ 0x14035ab60
 * 31 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 write 8
 *   0x1423b0dd0 g_1423b0dd0 write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 * interface:
 *   signature: i32@rax sub_14035ab60()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14035ab60 sub_14035ab60 (31 bytes)
// likely: the result (heuristic)
int32_t sub_14035ab60(void)
{
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c | 2;
    *(uint64_u *)&g_1423b0dd8 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint64_u *)&g_1423b0da0 = 0;
    return 0;
}
