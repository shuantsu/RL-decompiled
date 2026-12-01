/* sub_1411ee0c0 @ 0x1411ee0c0
 * 124 bytes, 15 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411ee0c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ee0c0 sub_1411ee0c0 (124 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ee0c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    uint32_t v5;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v1 = 0;
        while (*(uint8_t *)a1 != 0) {
            v1 = v1 + 1;
            a1 = a1 + 1;
            v2 = a3 - 1;
            if (a3 == 1) {
                a3 = v2;
                break;
            }
            a3 = v2;
        }
    }
    if (a3 < 2) {
        v3 = 0;
    } else {
        v3 = 0;
        do {
            v4 = *(uint8_t *)a2;
            if (v4 == 0) break;
            *(uint8_t *)a1 = v4;
            a2 = a2 + 1;
            a1 = a1 + 1;
            v3 = v3 + 1;
            a3 = a3 - 1;
        } while (a3 > 1);
    }
    if (a3 != 0) {
        *(uint8_t *)a1 = 0;
    }
    v5 = 0;
    while (*(uint8_t *)a2 != 0) {
        if (v5 > 0x7fffffff) break;
        a2 = a2 + 1;
        v5 = v5 + 1;
    }
    return (v5 & 0x7fffffff) + v3 + v1;
}
