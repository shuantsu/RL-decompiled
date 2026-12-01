/* sub_1412f0ac0 @ 0x1412f0ac0
 * 49 bytes, 7 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fd13b0 g_141fd13b0 addr
 *   0x141fd2230 g_141fd2230 addr
 *   0x141fd2730 g_141fd2730 addr
 * interface:
 *   signature: i64@rax sub_1412f0ac0(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412f0ac0 sub_1412f0ac0 (49 bytes)
// likely: the result (heuristic)
uint64_t sub_1412f0ac0(uint64_t a1, uint32_t a2, void *a3)
{
    *(uint32_u *)a3 = 0;
    if (a2 == 20) {
        return (uint64_t)&g_141fd13b0;
    }
    if (a2 == 21) {
        return (uint64_t)&g_141fd2230;
    }
    if (a2 == 22) {
        return (uint64_t)&g_141fd2730;
    }
    return 0;
}
