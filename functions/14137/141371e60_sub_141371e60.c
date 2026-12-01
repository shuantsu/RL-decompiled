/* sub_141371e60 @ 0x141371e60
 * 80 bytes, 4 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141371e60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141371e60 sub_141371e60 (80 bytes)
// likely: that there is no result (heuristic)
void sub_141371e60(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    if (a3 != 0) {
        v1 = a2 + 1;
        v2 = a1 + 2;
        v3 = ((a3 - 1) >> 2) + 1;
        do {
            *(uint8_t *)(v2 - 2) = *(uint8_t *)(v1 + 1);
            v4 = v2 + 4;
            *(uint8_t *)(v2 - 1) = *(uint8_t *)v1;
            *(uint8_t *)v2 = *(uint8_t *)(a2 - (uint64_t)a1 + (uint64_t)v4 - 6);
            *(uint8_t *)(v2 + 1) = *(uint8_t *)(v1 + 2);
            v1 = v1 + 4;
            v2 = v4;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}
