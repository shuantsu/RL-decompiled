/* sub_1416c7750 @ 0x1416c7750
 * 75 bytes, 11 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416c7750(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416c7750 sub_1416c7750 (75 bytes)
// likely: that there is no result (heuristic)
void sub_1416c7750(void *a1)
{
    uint8_t v1, v2, v3, v5;
    void *v4, *v6;

    v1 = *(uint8_t *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        if (v2 == 13) break;
        a1 = a1 + 1;
        v3 = *(uint8_t *)a1;
        if (v3 == 0) {
            return;
        }
        v2 = v3;
    }
    v4 = a1;
    do {
        v5 = *(uint8_t *)a1;
        if (v5 != 13) {
            *(uint8_t *)v4 = v5;
        } else {
            v6 = a1 + 1;
            *(uint8_t *)v4 = 10;
            a1 = *(uint8_t *)v6 != 10 ? a1 : v6;
        }
        a1 = a1 + 1;
        v4 = v4 + 1;
    } while (*(uint8_t *)a1 != 0);
    *(uint8_t *)v4 = 0;
    return;
}
