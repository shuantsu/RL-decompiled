/* sub_141707000 @ 0x141707000
 * 146 bytes, 11 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141707000(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141707000 sub_141707000 (146 bytes)
// likely: the result (heuristic)
uint64_t sub_141707000(void *a1, void *a2)
{
    uint64_t v1, v2, v6;
    void *v3, *v4, *v5;

    v1 = 0;
    for (;;) {
        v2 = v1 + (uint64_t)a1;
        *(uint8_t *)v2 = *(uint8_t *)a2;
        if (*(uint8_t *)a2 == 0) break;
        v3 = a2 + 1;
        *(uint8_t *)(v2 + 1) = *(uint8_t *)v3;
        if (*(uint8_t *)v3 == 0) {
            v1 = v1 + 1;
            break;
        }
        v4 = a2 + 2;
        *(uint8_t *)(v2 + 2) = *(uint8_t *)v4;
        if (*(uint8_t *)v4 == 0) {
            *(uint8_t *)(a1 + (v1 + 2)) = 10;
            return v1 + 3;
        }
        v5 = a2 + 3;
        *(uint8_t *)(v2 + 3) = *(uint8_t *)v5;
        if (*(uint8_t *)v5 == 0) {
            *(uint8_t *)(a1 + (v1 + 3)) = 10;
            return v1 + 4;
        }
        v6 = v1 + 4;
        if (v6 >= 64) {
            *(uint8_t *)(a1 + v6) = 10;
            return v1 + 5;
        }
        a2 = a2 + 4;
        v1 = v6;
    }
    *(uint8_t *)(a1 + v1) = 10;
    return v1 + 1;
}
