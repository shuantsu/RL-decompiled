/* POSITIVE_INFINITY @ 0x1413c9300
 * name: POSITIVE_INFINITY (registration table, likely)
 * registered (likely) as "POSITIVE_INFINITY" in the table at 0x142016f30 (8 entries)
 * 19 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax POSITIVE_INFINITY()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c9300 POSITIVE_INFINITY (19 bytes)
// likely: the result (heuristic)
uint64_t POSITIVE_INFINITY(void)
{
    return 0x7ff0000000000000;
}
