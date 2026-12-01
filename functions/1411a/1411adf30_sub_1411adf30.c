/* sub_1411adf30 @ 0x1411adf30
 * 53 bytes, 8 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423997f0 g_1423997f0 read|addr|indexed 4
 *   0x1423997f4 g_1423997f4 read|addr|indexed 2
 * interface:
 *   signature: i32@rax sub_1411adf30(i16 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411adf30 sub_1411adf30 (53 bytes)
// likely: the result (heuristic)
int32_t sub_1411adf30(uint16_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        if (*(uint16_u *)(g_1423997f4 + v2) == a1) {
            return *(uint32_u *)(g_1423997f0 + v2);
        }
        v1 = v1 + 1;
    } while (v1 < 42);
    if (a2 != 0) {
        return (uint32_t)a1 | 0x1000000;
    }
    return 0;
}
