/* sub_140f7e210 @ 0x140f7e210
 * 14 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f15b30 g_141f15b30 addr
 * interface:
 *   signature: i64@rax sub_140f7e210(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f7e210 sub_140f7e210 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_140f7e210(void *a1)
{
    *(uint32_u *)a1 = 1;
    return (uint64_t)&g_141f15b30;
}
