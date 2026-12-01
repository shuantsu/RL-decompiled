/* sub_1413986b0 @ 0x1413986b0
 * 84 bytes, 11 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413986b0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413986b0 sub_1413986b0 (84 bytes)
// likely: the result (heuristic)
int32_t sub_1413986b0(uint32_t a1)
{
    if (a1 <= 127) {
        return 1;
    }
    if (a1 <= 2047) {
        return 2;
    }
    if (a1 <= 0xffff) {
        return 3;
    }
    if (a1 <= 0x1fffff) {
        return 4;
    }
    if (a1 > 0x3ffffff) {
        return a1 < 0x80000000 ? (uint32_t)6 : 0;
    }
    return 5;
}
