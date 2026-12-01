/* sub_1412c2720 @ 0x1412c2720
 * 53 bytes, 9 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412c2720(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412c2720 sub_1412c2720 (53 bytes)
// likely: the result (heuristic)
int32_t sub_1412c2720(uint32_t a1)
{
    if (a1 == 64) {
        return 51;
    }
    if (a1 == 672) {
        return 52;
    }
    if (a1 == 673) {
        return 54;
    }
    if (a1 == 674) {
        return 53;
    }
    return 0xffffffff;
}
