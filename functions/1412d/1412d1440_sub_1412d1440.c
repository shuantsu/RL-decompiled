/* sub_1412d1440 @ 0x1412d1440
 * 94 bytes, 1 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fc5450 g_141fc5450 read|addr|indexed 1
 * interface:
 *   signature: void sub_1412d1440(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412d1440 sub_1412d1440 (94 bytes)
// likely: that there is no result (heuristic)
void sub_1412d1440(void *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;

    *(uint8_t *)a1 = *(uint8_t *)(g_141fc5450 + *(uint8_t *)a1);
    v1 = a1 + 1;
    *(uint8_t *)v1 = *(uint8_t *)(g_141fc5450 + *(uint8_t *)v1);
    v2 = a1 + 2;
    *(uint8_t *)v2 = *(uint8_t *)(g_141fc5450 + *(uint8_t *)v2);
    v3 = a1 + 3;
    *(uint8_t *)v3 = *(uint8_t *)(g_141fc5450 + *(uint8_t *)v3);
    v4 = a1 + 4;
    *(uint8_t *)v4 = *(uint8_t *)(g_141fc5450 + *(uint8_t *)v4);
    v5 = a1 + 5;
    *(uint8_t *)v5 = *(uint8_t *)(g_141fc5450 + *(uint8_t *)v5);
    v6 = a1 + 6;
    *(uint8_t *)v6 = *(uint8_t *)(g_141fc5450 + *(uint8_t *)v6);
    v7 = a1 + 7;
    *(uint8_t *)v7 = *(uint8_t *)(g_141fc5450 + *(uint8_t *)v7);
    return;
}
