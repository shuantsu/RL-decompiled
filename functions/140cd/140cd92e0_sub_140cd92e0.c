/* sub_140cd92e0 @ 0x140cd92e0
 * 196 bytes, 15 blocks, 57 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142008e90 g_142008e90 read|addr|indexed 1
 * interface:
 *   signature: i8@rax sub_140cd92e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140cd92e0 sub_140cd92e0 (196 bytes)
// likely: the result (heuristic)
int8_t sub_140cd92e0(uint64_t a1)
{
    if ((a1 & 0xffffffff00000000) == 0) {
        if ((a1 & 0xffff0000) == 0) {
            if ((a1 & 0xff00) == 0) {
                return *(uint8_t *)(g_142008e90 + (uint8_t)a1);
            }
            return *(uint8_t *)(g_142008e90 + (uint8_t)(a1 >> 8)) + 8;
        }
        if ((a1 & 0xff000000) == 0) {
            return *(uint8_t *)(g_142008e90 + (uint8_t)(a1 >> 16)) + 16;
        }
        return *(uint8_t *)(g_142008e90 + (a1 >> 24)) + 24;
    }
    if ((a1 & 0xffff000000000000) == 0) {
        if ((a1 & 0xff0000000000) == 0) {
            return *(uint8_t *)(g_142008e90 + (uint8_t)(a1 >> 32)) + 32;
        }
        return *(uint8_t *)(g_142008e90 + (uint8_t)(a1 >> 40)) + 40;
    }
    if ((a1 & 0xff00000000000000) == 0) {
        return *(uint8_t *)(g_142008e90 + (uint8_t)(a1 >> 48)) + 48;
    }
    return *(uint8_t *)(g_142008e90 + (a1 >> 56)) + 56;
}
