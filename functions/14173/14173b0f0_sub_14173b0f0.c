/* sub_14173b0f0 @ 0x14173b0f0
 * 103 bytes, 14 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14173b0f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14173b0f0 sub_14173b0f0 (103 bytes)
// likely: the result (heuristic)
uint64_t sub_14173b0f0(void *a1)
{
    uint64_t v1, v2, v4, v5, v6;
    bool v3, v7;

    v1 = *(uint64_u *)a1;
    if (v1 < 2) {
        return 0;
    }
    for (;;) {
        v2 = *(uint64_u *)a1;
        v3 = v1 == v2;
        *(uint64_u *)a1 = v3 ? 0 : v2;
        if (v3) break;
        v1 = *(uint64_u *)a1;
        if (v1 <= 1) {
            return 0;
        }
    }
    if (v1 < 2) {
        return 0;
    }
    v4 = v1 + (uint64_t)a1 + 8;
    v5 = *(uint64_u *)v4;
    if (v5 < 2) {
        *(uint64_u *)a1 = v1;
        return 0;
    }
    for (;;) {
        v6 = *(uint64_u *)v4;
        v7 = v5 == v6;
        *(uint64_u *)v4 = v7 ? 0 : v6;
        if (v7) break;
        v5 = *(uint64_u *)v4;
        if (v5 <= 1) {
            *(uint64_u *)a1 = v1;
            return 0;
        }
    }
    if (v5 >= 2) {
        return v1;
    }
    *(uint64_u *)a1 = v1;
    return 0;
}
