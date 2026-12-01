/* sub_141711770 @ 0x141711770
 * 62 bytes, 9 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141711770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141711770 sub_141711770 (62 bytes)
// likely: the result (heuristic)
uint64_t sub_141711770(uint64_t a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint8_t v1, v3, v4;
    uint64_t v2;

    if (a1 == 0 || a3 >= a2) {
        return a3;
    }
    if (a4 == NULL) {
        *(uint8_t *)(a1 + a3) = 0;
        return a3;
    }
    v1 = *(uint8_t *)a4;
    if (v1 != 0) {
        v2 = a3;
        v3 = v1;
        for (;;) {
            if (v2 >= a2 - 1) {
                a3 = v2;
                break;
            }
            *(uint8_t *)(a1 + v2) = v3;
            v2 = v2 + 1;
            v4 = *(uint8_t *)(a4 - a3 + v2);
            if (v4 == 0) {
                a3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    *(uint8_t *)(a1 + a3) = 0;
    return a3;
}
