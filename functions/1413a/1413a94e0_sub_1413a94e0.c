/* sub_1413a94e0 @ 0x1413a94e0
 * 202 bytes, 15 blocks, 61 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142008f90 g_142008f90 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1413a94e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413a94e0 sub_1413a94e0 (202 bytes)
// likely: the result (heuristic)
int32_t sub_1413a94e0(uint64_t a1)
{
    if ((uint32_t)a1 == 0) {
        if ((a1 & 0xffff00000000) == 0) {
            if ((a1 & 0xff000000000000) == 0) {
                return (uint8_t)(*(uint8_t *)(g_142008f90 + (a1 >> 56)) + 56);
            }
            return (uint8_t)(*(uint8_t *)(g_142008f90 + (uint8_t)(a1 >> 48)) + 48);
        }
        if ((a1 & 0xff00000000) == 0) {
            return (uint8_t)(*(uint8_t *)(g_142008f90 + (uint8_t)(a1 >> 40)) + 40);
        }
        return (uint8_t)(*(uint8_t *)(g_142008f90 + (uint8_t)(a1 >> 32)) + 32);
    }
    if ((uint16_t)a1 == 0) {
        if ((a1 & 0xff0000) == 0) {
            return (uint8_t)(*(uint8_t *)(g_142008f90 + (uint8_t)(a1 >> 24)) + 24);
        }
        return (uint8_t)(*(uint8_t *)(g_142008f90 + (uint8_t)(a1 >> 16)) + 16);
    }
    if ((uint8_t)a1 == 0) {
        return (uint32_t)*(uint8_t *)(g_142008f90 + (uint8_t)(a1 >> 8)) + 8;
    }
    return *(uint8_t *)(g_142008f90 + (uint8_t)a1);
}
