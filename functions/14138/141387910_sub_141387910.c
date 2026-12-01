/* sub_141387910 @ 0x141387910
 * 134 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141387910(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138dd10_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141387910 sub_141387910 (134 bytes)
// likely: the result (heuristic)
int32_t sub_141387910(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v5, v6, v7, v8;
    uint64_t v4;

    v1 = a1 + 0x4315;
    v2 = 1;
    v3 = 0;
    v4 = 4;
    do {
        v5 = *(uint8_t *)(v1 - 1) != a2 ? v3 : v2 | v3;
        v6 = *(uint8_t *)v1 != a2 ? v5 : v5 | (v2 << 1);
        v7 = *(uint8_t *)(v1 + 1) != a2 ? v6 : v6 | (v2 << 2);
        v8 = *(uint8_t *)(v1 + 2) != a2 ? v7 : v7 | (v2 << 3);
        v1 = v1 + 4;
        v2 = v2 << 4;
        v3 = v8;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v8;
}
