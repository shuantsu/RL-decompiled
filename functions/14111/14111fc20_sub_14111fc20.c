/* sub_14111fc20 @ 0x14111fc20
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519da8 g_142519da8 write 8
 *   0x142519db0 g_142519db0 write 8
 * interface:
 *   signature: void sub_14111fc20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14111fc20 sub_14111fc20 (15 bytes)
void sub_14111fc20(uint64_t a1, uint64_t a2)
{
    *(uint64_u *)&g_142519da8 = a1;
    *(uint64_u *)&g_142519db0 = a2;
    return;
}
