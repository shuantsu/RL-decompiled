/* sub_1416d5b30 @ 0x1416d5b30
 * 46 bytes, 9 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d5b30(i8 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d5b30 sub_1416d5b30 (46 bytes)
// likely: the result (heuristic)
int32_t sub_1416d5b30(uint8_t a1, uint8_t a2)
{
    if (a1 < 216) {
        return 29;
    }
    if (a1 < 220) {
        return 7;
    }
    if (a1 < 224) {
        return 8;
    }
    if (a1 == 255 && a2 >= 254) {
        return 0;
    }
    return 29;
}
