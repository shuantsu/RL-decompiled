/* sub_1411ee1a0 @ 0x1411ee1a0
 * 28 bytes, 4 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411ee1a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ee1a0 sub_1411ee1a0 (28 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ee1a0(void *a1, uint64_t a2)
{
    void *v1;

    v1 = a1;
    while (a2 != 0) {
        if (*(uint8_t *)v1 == 0) break;
        v1 = v1 + 1;
        a2 = a2 - 1;
    }
    return (uint64_t)v1 - (uint64_t)a1;
}
