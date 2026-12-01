/* sub_1416b1400 @ 0x1416b1400
 * 27 bytes, 3 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416b1400(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416b1400 sub_1416b1400 (27 bytes)
// likely: the result (heuristic)
int32_t sub_1416b1400(uint32_t a1, uint32_t a2)
{
    if (a2 != 2) {
        return bswap32(a1);
    }
    return (uint8_t)(a1 >> 8) | ((uint32_t)(uint8_t)a1 << 8);
}
