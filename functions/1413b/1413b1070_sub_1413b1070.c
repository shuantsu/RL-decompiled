/* sub_1413b1070 @ 0x1413b1070
 * 145 bytes, 11 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i8@rax sub_1413b1070(i8 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413b1070 sub_1413b1070 (145 bytes)
// likely: the result (heuristic)
int8_t sub_1413b1070(uint8_t a1, uint64_t a2)
{
    if ((a1 & 4) != 0) {
        if ((uint16_t)((uint16_t)a2 - 4352) >= 256) {
            if ((uint16_t)((uint16_t)a2 - 0x3130) >= 96) {
                if ((uint16_t)((uint32_t)a2 + 0x5400) > 0x2ba3) goto L_1413b10b6;
            }
        }
        return 0;
    }
L_1413b10b6:
    if ((uint16_t)((uint16_t)a2 - 4352) < 256 || (uint16_t)((uint16_t)a2 - 0x3000) < 0xa7b0 || (uint16_t)((uint32_t)a2 + 1792) < 512 || (uint16_t)((uint16_t)a2 + 256) < 221) {
        return 1;
    }
    return 0;
}
