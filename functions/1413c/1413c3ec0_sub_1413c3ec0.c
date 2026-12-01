/* sub_1413c3ec0 @ 0x1413c3ec0
 * 42 bytes, 7 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413c3ec0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c3ec0 sub_1413c3ec0 (42 bytes)
// likely: the result (heuristic)
int8_t sub_1413c3ec0(void *a1, uint32_t a2)
{
    if (a2 == 20) {
        return *(uint8_t *)(a1 + 1667);
    }
    if (a2 == 144) {
        return *(uint8_t *)(a1 + 1666);
    }
    if (a2 == 145) {
        return *(uint8_t *)(a1 + 1668);
    }
    return 0;
}
