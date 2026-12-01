/* sub_1405ed220 @ 0x1405ed220
 * 122 bytes, 1 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1405ed220(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405ed220 sub_1405ed220 (122 bytes)
// likely: the result (heuristic)
int32_t sub_1405ed220(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    v1 = (0x9e3779b9 - (uint32_t)a1) ^ ((uint32_t)a1 << 8);
    v2 = -(uint32_t)(v1 + a1) ^ (v1 >> 13);
    v3 = ((uint32_t)a1 - v2 - v1) ^ (v2 >> 12);
    v4 = (v1 - v3 - v2) ^ (v3 << 16);
    v5 = (v2 - v3 - v4) ^ (v4 >> 5);
    v6 = (v3 - v5 - v4) ^ (v5 >> 3);
    v7 = (v4 - v6 - v5) ^ (v6 << 10);
    return (v5 - v7 - v6) ^ (v7 >> 15);
}
