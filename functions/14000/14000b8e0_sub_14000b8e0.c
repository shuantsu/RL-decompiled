/* sub_14000b8e0 @ 0x14000b8e0
 * 87 bytes, 10 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14000b8e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14000b8e0 sub_14000b8e0 (87 bytes)
// likely: the result (heuristic)
uint64_t sub_14000b8e0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    bool v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = 8;
    v2 = 0;
    for (;;) {
        rdrand(&v3, &v4);
        if (v4) {
            if (a2 < 8) {
                for (;;) {
                    *(uint8_t *)a1 = v3;
                    v2 = v2 + 1;
                    if (a2 == 1) {
                        return v2;
                    }
                    v3 = v3 >> 8;
                    a1 = a1 + 1;
                    a2 = a2 - 1;
                }
            }
            *(uint64_u *)a1 = v3;
            v2 = v2 + 8;
            if (a2 == 8) break;
            v1 = 8;
            a2 = a2 - 8;
            a1 = a1 + 8;
        } else {
            if (v1 == 1) break;
            v1 = v1 - 1;
        }
    }
    return v2;
}
