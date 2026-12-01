/* sub_141371c80 @ 0x141371c80
 * 68 bytes, 4 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141371c80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141371c80 sub_141371c80 (68 bytes)
// likely: that there is no result (heuristic)
void sub_141371c80(void *a1, void *a2, uint64_t a3, void *a4)
{
    void *v1;
    uint32_t v2;

    v1 = a1 + 2;
    while (a3 != 0) {
        v2 = *(uint32_u *)(a4 + ((uint64_t)*(uint8_t *)a2 << 2) + 8);
        *(uint8_t *)(v1 - 2) = v2;
        *(uint8_t *)(v1 - 1) = (uint8_t)(v2 >> 8);
        *(uint8_t *)v1 = (uint8_t)(v2 >> 16);
        *(uint8_t *)(v1 + 1) = (uint8_t)(v2 >> 24);
        a2 = a2 + 1;
        v1 = v1 + 4;
        a3 = a3 - 1;
    }
    return;
}
