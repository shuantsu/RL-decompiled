/* sub_1411978a0 @ 0x1411978a0
 * 70 bytes, 8 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411978a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411978a0 sub_1411978a0 (70 bytes)
// likely: that there is no result (heuristic)
void sub_1411978a0(void *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint32_t v2, v5;

    if (a1 == a2) {
        return;
    }
    v1 = a1 + 4;
    while (v1 != a2) {
        v2 = *(uint32_u *)v1;
        if ((uint64_t)v1 <= (uint64_t)a1) {
            v3 = v1;
            goto continue_b6;
        }
        v3 = v1;
        for (;;) {
            v4 = v3 - 4;
            v5 = *(uint32_u *)v4;
            if (v2 >= v5) break;
            *(uint32_u *)v3 = v5;
            if ((uint64_t)v4 <= (uint64_t)a1) {
                v3 = v4;
                break;
            }
            v3 = v4;
        }
    continue_b6:
        *(uint32_u *)v3 = v2;
        v1 = v1 + 4;
    }
    return;
}
