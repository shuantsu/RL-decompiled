/* sub_14131edb0 @ 0x14131edb0
 * 16 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ff2580 g_141ff2580 addr
 * interface:
 *   signature: i64@rax sub_14131edb0(i8 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14131edb0 sub_14131edb0 (16 bytes)
// likely: the result (heuristic)
uint64_t sub_14131edb0(uint8_t a1)
{
    if ((a1 & 1) == 0) {
        return 0;
    }
    return (uint64_t)&g_141ff2580;
}
