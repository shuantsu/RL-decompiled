/* sub_141195e10 @ 0x141195e10
 * 104 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f4cc20 g_141f4cc20 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_141195e10(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141195e10 sub_141195e10 (104 bytes)
// likely: the result (heuristic)
int32_t sub_141195e10(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v6;
    int64_t v2;
    void *v4;
    int32_t v5;

    v1 = 0x40000000 / (uint64_t)a2;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1 + (v2 << 2);
        v5 = *(int32_u *)(g_141f4cc20 + ((uint64_t)(*(uint32_u *)v4 * v1) >> 17 << 2)) >> 5;
        v2 = v2 + 1;
        v6 = v3 + (v5 > 2816 ? 2816 : v5) * *(uint32_u *)v4;
        v3 = v6;
    } while (v2 < 256);
    return v6 >> 8;
}
