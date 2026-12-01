/* sub_14149f4d0 @ 0x14149f4d0
 * 89 bytes, 9 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a1e70 g_1423a1e70 read|addr|indexed 2
 *   0x1423a1e72 g_1423a1e72 read|addr|indexed 1
 * interface:
 *   signature: i8@rax sub_14149f4d0(i8 a0@rcx, i16 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14149f4d0 sub_14149f4d0 (89 bytes)
// likely: the result (heuristic)
int8_t sub_14149f4d0(uint8_t a1, uint16_t a2, uint8_t a3)
{
    int64_t v1, v2, v3;
    uint64_t v4, v5;
    uint16_t v6;

    if ((a1 & 2) == 0) {
        return 0;
    }
    v1 = 111;
    v2 = 0;
    for (;;) {
        v3 = v1 - v2;
        v4 = ((v3 - (v3 >> 63)) >> 1) + v2;
        v5 = v4 << 2;
        v6 = *(uint16_u *)(g_1423a1e70 + v5);
        if (a2 == v6) break;
        if (a2 >= v6) {
            v2 = v4 + 1;
        } else {
            v1 = v4 - 1;
        }
        if (v2 > v1) {
            return 0;
        }
    }
    return (*(uint8_t *)(g_1423a1e72 + v5) & a3) != 0;
}
