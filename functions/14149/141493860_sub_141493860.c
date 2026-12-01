/* sub_141493860 @ 0x141493860
 * 217 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414938d9 sub_1413b1070
 *   0x1414938e7 sub_1413b1070
 *   0x141493903 sub_14149f4d0
 *   0x141493915 sub_14149f4d0
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 * interface:
 *   signature: i8@rax sub_141493860(i8 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141493860 sub_141493860 (217 bytes)
// likely: the result (heuristic)
int8_t sub_141493860(uint8_t a1, uint16_t a2, uint16_t a3)
{
    uint16_t v1;
    uint32_t v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)(g_14200be40 + ((uint64_t)a2 >> 8 << 1));
    if (v1 != 0) {
        if (v1 == 1) goto L_b8;
        v2 = a2;
        if (((uint32_t)*(uint16_u *)(g_14200be40 + ((uint64_t)(((v2 >> 4) & 0xf) + v1) << 1)) >> (v2 & 0xf)) & 1) goto L_b8;
    }
    if ((uint8_t)sub_1413b1070(a1, a3) == 0) {
        if ((uint8_t)sub_1413b1070(a1, a2) == 0 && a2 != 45) {
            return 0;
        }
    }
L_b8:
    if ((uint8_t)sub_14149f4d0(a1, a3, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14149f4d0(a1, a2, 2) == 0) {
        return 1;
    }
    return 0;
}
