/* sub_1413c4070 @ 0x1413c4070
 * 39 bytes, 7 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413c4070(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c4070 sub_1413c4070 (39 bytes)
void sub_1413c4070(void *a1, uint32_t a2, uint8_t a3)
{
    if (a2 == 20) {
        *(uint8_t *)(a1 + 1667) = a3;
    } else {
        if (a2 == 144) {
            *(uint8_t *)(a1 + 1666) = a3;
            return;
        }
        if (a2 == 145) {
            *(uint8_t *)(a1 + 1668) = a3;
            return;
        }
    }
    return;
}
