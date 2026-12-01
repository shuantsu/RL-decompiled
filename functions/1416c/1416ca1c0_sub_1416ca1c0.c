/* sub_1416ca1c0 @ 0x1416ca1c0
 * 149 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416ca1c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ca1c0 sub_1416ca1c0 (149 bytes)
// likely: that there is no result (heuristic)
void sub_1416ca1c0(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    uint64_t v2, v3, v5, v6;

    v1 = (void *)a5;
    v2 = *(uint64_u *)a2;
    v3 = *(uint64_u *)a4;
    if ((int64_t)((uint64_t)a3 - v2) > (int64_t)((uint64_t)v1 - v3)) {
        a3 = v1 + (v2 - v3);
        if ((uint64_t)a3 > v2) {
            for (;;) {
                v4 = a3 - 1;
                if ((*(uint8_t *)v4 & 0xc0) != 128) break;
                if ((uint64_t)v4 <= v2) {
                    a3 = v4;
                    break;
                }
                a3 = v4;
            }
        }
    }
    v5 = v2 > (uint64_t)a3 ? 0 : (uint64_t)a3 - v2;
    v6 = 0;
    while (v6 != v5) {
        v6 = v6 + 1;
        *(uint8_t *)v3 = *(uint8_t *)v2;
        v2 = v2 + 1;
        v3 = v3 + 1;
    }
    *(uint64_u *)a2 = v2;
    *(uint64_u *)a4 = v3;
    return;
}
