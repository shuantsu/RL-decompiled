/* sub_140080400 @ 0x140080400
 * 106 bytes, 9 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140080400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140080400 sub_140080400 (106 bytes)
// likely: the result (heuristic)
uint64_t sub_140080400(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v7;
    uint128_t v4;
    uint8_t v6;

    v1 = (uint64_t)a2 - (uint64_t)a3;
    v2 = (uint64_t)a1 - (uint64_t)a3;
    v3 = a4 >> 4;
    if (v3 != 0) {
        do {
            v4 = *(uint128_u *)(a3 + v1) ^ *(uint128_u *)a3;
            *(uint128_u *)(a3 + v2) = v4;
            *(uint128_u *)a3 = v4;
            a3 = a3 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
        a4 = a4 & 0xf;
        if (a4 == 0) {
            return (uint64_t)a3;
        }
    }
    v5 = a4;
    do {
        v6 = *(uint8_t *)(a3 + v1) ^ *(uint8_t *)a3;
        *(uint8_t *)(a3 + v2) = v6;
        *(uint8_t *)a3 = v6;
        a3 = a3 + 1;
        v5 = v5 - 1;
    } while (v5 != 0);
    v7 = 16 - a4;
    for (;;) {
        *(uint8_t *)a3 = 0;
        a3 = a3 + 1;
        if (v7 == 1) {
            return (uint64_t)a3;
        }
        v7 = v7 - 1;
    }
}
