/* sub_1418f4c10 @ 0x1418f4c10
 * 18 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255b9b0 g_14255b9b0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1418f4c10(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f4c10 sub_1418f4c10 (18 bytes)
// likely: the result (heuristic)
void *sub_1418f4c10(uint32_t a1)
{
    return *(ptr_u *)(g_14255b9b0 + ((uint64_t)a1 >> 22 << 3));
}
