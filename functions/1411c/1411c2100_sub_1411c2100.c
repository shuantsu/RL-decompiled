/* sub_1411c2100 @ 0x1411c2100
 * 32 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14239ceb0 g_14239ceb0 addr
 * interface:
 *   signature: i64@rax sub_1411c2100(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411c2100 sub_1411c2100 (32 bytes)
// likely: the result (heuristic)
uint64_t sub_1411c2100(uint32_t a1)
{
    if (a1 > 166) {
        return 0;
    }
    return (uint64_t)&g_14239ceb0 - (uint64_t)a1 * 80;
}
