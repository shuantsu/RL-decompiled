/* sub_141123380 @ 0x141123380
 * 203 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141123380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141123380 sub_141123380 (203 bytes)
// likely: the result (heuristic)
uint64_t sub_141123380(void *a1, uint64_t a2, int64_t a3)
{
    int64_t v1, v3;
    uint64_t v2, v5, v6, v7, v9;
    uint128_t v4;
    void *v8;

    v1 = a3 >> 7;
    v2 = v1 << 7;
    v3 = a3 - v2;
    if (v1 >= 1) {
        do {
            v1 = v1 - 1;
            v4 = ((uint128_t)a2 << 64) | a2;
            *(uint128_u *)a1 = v4;
            *(uint128_u *)(a1 + 16) = v4;
            *(uint64_u *)(a1 + 32) = a2;
            *(uint64_u *)(a1 + 40) = a2;
            *(uint64_u *)(a1 + 48) = a2;
            *(uint64_u *)(a1 + 56) = a2;
            *(uint64_u *)(a1 + 64) = a2;
            *(uint64_u *)(a1 + 72) = a2;
            *(uint64_u *)(a1 + 80) = a2;
            *(uint64_u *)(a1 + 88) = a2;
            *(uint128_u *)(a1 + 96) = v4;
            *(uint128_u *)(a1 + 112) = v4;
            a1 = a1 + 128;
        } while (v1 > 0);
    }
    v5 = v3 >> 5;
    v6 = v5 << 5;
    if (v5 != 0) {
        v7 = v6 >> 3;
        v8 = a1;
        while (v7 != 0) {
            *(uint64_u *)v8 = a2;
            v7 = v7 - 1;
            v8 = v8 + 8;
        }
        a1 = a1 + v6;
        v2 = a2;
    }
    v9 = (int64_t)(v3 - v6) >> 3;
    if (v9 == 0) {
        return v2;
    }
    while (v9 != 0) {
        *(uint64_u *)a1 = a2;
        v9 = v9 - 1;
        a1 = a1 + 8;
    }
    return a2;
}
