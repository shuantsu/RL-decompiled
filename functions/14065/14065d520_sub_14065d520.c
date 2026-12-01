/* sub_14065d520 @ 0x14065d520
 * 7 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c17b0 g_1423c17b0 write 4
 * interface:
 *   signature: void sub_14065d520(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14065d520 sub_14065d520 (7 bytes)
void sub_14065d520(uint64_t a1, uint32_t a2)
{
    *(uint32_u *)&g_1423c17b0 = a2;
    return;
}
