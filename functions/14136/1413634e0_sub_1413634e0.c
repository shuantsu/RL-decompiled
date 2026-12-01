/* sub_1413634e0 @ 0x1413634e0
 * 25 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413634e0(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413634e0 sub_1413634e0 (25 bytes)
// likely: the result (heuristic)
uint64_t sub_1413634e0(uint32_t a1, uint64_t a2)
{
    if ((a1 & 0xfff) - 50 > 3) {
        return (uint32_t)a2;
    }
    return (uint64_t)(uint32_t)(a2 + 3) >> 2;
}
