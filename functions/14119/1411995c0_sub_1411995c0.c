/* sub_1411995c0 @ 0x1411995c0
 * 213 bytes, 24 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411995c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411995c0 sub_1411995c0 (213 bytes)
// likely: the result (heuristic)
uint64_t sub_1411995c0(void *a1, uint64_t a2)
{
    int64_t v1, v7;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11;
    void *v6;

    v1 = a2 - (uint64_t)a1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)a1;
    }
    if (v1 - 1 < 1) {
        v3 = 0;
    } else {
        v3 = *(uint8_t *)(a1 + 1);
    }
    if (v1 - 2 < 1) {
        v4 = 0;
    } else {
        v4 = *(uint8_t *)(a1 + 2);
    }
    if (v1 - 3 < 1) {
        v5 = 0;
    } else {
        v5 = *(uint8_t *)(a1 + 3);
    }
    v6 = a1 + 4;
    v7 = a2 - (uint64_t)v6;
    if (v7 < 1) {
        v8 = 0;
    } else {
        v8 = *(uint8_t *)v6;
    }
    if (v7 - 1 < 1) {
        v9 = 0;
    } else {
        v9 = *(uint8_t *)(a1 + 5);
    }
    if (v7 - 2 < 1) {
        v10 = 0;
    } else {
        v10 = *(uint8_t *)(a1 + 6);
    }
    if (v7 - 3 < 1) {
        v11 = 0;
    } else {
        v11 = *(uint8_t *)(a1 + 7);
    }
    return (((((((((((((v2 << 8) | v3) << 8) | v4) << 8) | v5) << 8) | v8) << 8) | v9) << 8) | v10) << 8) | v11;
}
