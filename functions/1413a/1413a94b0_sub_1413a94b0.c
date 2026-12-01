/* sub_1413a94b0 @ 0x1413a94b0
 * 43 bytes, 4 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413a94b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413a94b0 sub_1413a94b0 (43 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413a94b0(void *a1, uint64_t a2)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = ((uint64_t)a1 + a2) & ~a2;
    v2 = (void *)v1;
    v3 = v1 - (uint64_t)a1;
    while (v1 != (uint64_t)a1) {
        if (v3 > 31) break;
        v4 = a2 + 1;
        v1 = v3 + v4;
        a1 = NULL;
        v2 = v2 + v4;
        v3 = v1;
    }
    return v2;
}
