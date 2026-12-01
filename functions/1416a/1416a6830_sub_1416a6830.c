/* sub_1416a6830 @ 0x1416a6830
 * 89 bytes, 10 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416a6830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416a6830 sub_1416a6830 (89 bytes)
// likely: the result (heuristic)
uint64_t sub_1416a6830(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5;

    if ((uint64_t)a1 <= (uint64_t)a2) {
        v1 = a3;
        while (v1 != 0) {
            *(uint8_t *)a1 = *(uint8_t *)a2;
            a1 = a1 + 1;
            a2 = a2 + 1;
            v1 = v1 - 1;
        }
        v2 = a1 - a3;
    } else {
        v2 = a1 + a3;
        if (a3 != 0) {
            v3 = v2;
            v4 = a3;
            do {
                v5 = v3 - 1;
                *(uint8_t *)v5 = *(uint8_t *)(a2 + a3 - (uint64_t)v2 + (uint64_t)v3 - 1);
                v3 = v5;
                v4 = v4 - 1;
            } while (v4 != 0);
            return (uint64_t)v5;
        }
    }
    return (uint64_t)v2;
}
