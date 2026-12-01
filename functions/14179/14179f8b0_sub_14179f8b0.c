/* sub_14179f8b0 @ 0x14179f8b0
 * 105 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14179f8b0(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14179f8b0 sub_14179f8b0 (105 bytes)
// likely: the result (heuristic)
int8_t sub_14179f8b0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v5;
    void *v2;
    uint8_t v4;
    uint64_t v6;

    if (a1 == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    v1 = a1 >> 1;
    if (v1 != 0) {
        v2 = a2;
        v3 = 0;
        do {
            v4 = *(uint8_t *)v2;
            v5 = v3 + 1;
            v6 = a1 - v3 - 1 + (uint64_t)a2;
            *(uint8_t *)v2 = *(uint8_t *)v6;
            *(uint8_t *)v6 = v4;
            v2 = v2 + 1;
            v3 = v5;
        } while (v3 < v1);
    }
    return 1;
}
