/* sub_1413dab60 @ 0x1413dab60
 * 171 bytes, 7 blocks, 50 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413dab60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413dab60 sub_1413dab60 (171 bytes)
// likely: the result (heuristic)
int32_t sub_1413dab60(void *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint32_t v2, v3, v4;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    v2 = *(uint8_t *)(v1 + a2);
    v3 = v2 & 3;
    if (v3 == 0) {
        *(uint32_u *)a3 = v2 >> 2;
        return 1;
    }
    if (v3 == 1) {
        *(uint32_u *)a3 = ((uint32_t)*(uint8_t *)(v1 + (a2 + 1)) << 6) | (v2 >> 2);
        return 2;
    }
    v4 = v2 >> 2;
    if (v3 == 2) {
        *(uint32_u *)a3 = ((((uint32_t)*(uint8_t *)(v1 + (a2 + 2)) << 8) | *(uint8_t *)(v1 + (a2 + 1))) << 6) | v4;
        return 3;
    }
    *(uint32_u *)a3 = ((((((uint32_t)*(uint8_t *)(v1 + (a2 + 3)) << 8) | *(uint8_t *)(v1 + (a2 + 2))) << 8) | *(uint8_t *)(v1 + (a2 + 1))) << 6) | v4;
    return 4;
}
