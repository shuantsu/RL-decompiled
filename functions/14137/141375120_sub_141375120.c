/* sub_141375120 @ 0x141375120
 * 56 bytes, 6 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141375120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141375120 sub_141375120 (56 bytes)
// likely: the result (heuristic)
uint64_t sub_141375120(void *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2;

    if (a2 == 0) {
        return a3;
    }
    do {
        v1 = *(uint8_t *)(a1 + a2 - 1);
        if ((uint32_t)((uint64_t)v1 - 65) > 25) {
            v2 = v1;
        } else {
            v2 = (uint32_t)v1 + 32;
        }
        a3 = (a3 * 33) ^ v2;
        a2 = a2 - 1;
    } while (a2 != 0);
    return a3;
}
