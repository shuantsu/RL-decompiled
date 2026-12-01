/* sub_1416d1530 @ 0x1416d1530
 * 64 bytes, 8 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14205e500 g_14205e500 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416d1530(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d1530 sub_1416d1530 (64 bytes)
// likely: the result (heuristic)
int32_t sub_1416d1530(uint64_t a1)
{
    int32_t v1;

    v1 = (int32_t)a1 >> 8;
    if (v1 == 0) {
        if (*(uint8_t *)(g_14205e500 + (int32_t)a1) == 0) {
            return 0xffffffff;
        }
    } else if (v1 >= 216 && (v1 < 224 || (v1 == 255 && (uint32_t)(a1 - 0xfffe) <= 1))) {
        return 0xffffffff;
    }
    return a1;
}
