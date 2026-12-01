/* sub_141371e00 @ 0x141371e00
 * 91 bytes, 4 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141371e00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141371e00 sub_141371e00 (91 bytes)
// likely: that there is no result (heuristic)
void sub_141371e00(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    if (a3 != 0) {
        v1 = (a3 - 1) / 3 + 1;
        v2 = a2 + 1;
        v3 = a1 + 2;
        do {
            *(uint8_t *)(v3 - 2) = *(uint8_t *)(v2 + 1);
            v4 = v3 + 3;
            *(uint8_t *)(v3 - 1) = *(uint8_t *)v2;
            *(uint8_t *)v3 = *(uint8_t *)(a2 - (uint64_t)a1 + (uint64_t)v4 - 5);
            v2 = v2 + 3;
            v3 = v4;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    return;
}
