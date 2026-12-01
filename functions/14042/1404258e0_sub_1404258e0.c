/* sub_1404258e0 @ 0x1404258e0
 * 56 bytes, 8 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3f0c g_1422c3f0c read 4
 *   0x1422c3f10 g_1422c3f10 read 4
 *   0x1424f69c0 g_1424f69c0 read 4
 * interface:
 *   signature: i32@rax sub_1404258e0(i8 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404258e0 sub_1404258e0 (56 bytes)
// likely: the result (heuristic)
int32_t sub_1404258e0(uint64_t a1)
{
    if (*(uint32_u *)&g_1422c3f10 != 0 && *(uint32_u *)&g_1424f69c0 != 0) {
        return 1;
    }
    if ((uint8_t)a1 != 0) {
        if ((uint8_t)(a1 - 3) >= 2) {
            return (uint8_t)a1 == 5;
        }
    } else if (*(uint32_u *)&g_1422c3f0c == 0) {
        return 0;
    }
    return 1;
}
