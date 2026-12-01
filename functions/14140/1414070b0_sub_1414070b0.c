/* sub_1414070b0 @ 0x1414070b0
 * 233 bytes, 7 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1414070b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414070b0 sub_1414070b0 (233 bytes)
// likely: the result (heuristic)
uint32_t sub_1414070b0(void *a1, uint64_t a2)
{
    uint64_t v1, v3, v5, v7, v8;
    uint32_t v2, v4, v6;

    v1 = a2 << 1;
    v2 = (*(uint32_u *)(a1 + (a2 >> 4 << 2)) >> ((uint8_t)v1 & 0x1e)) & 3;
    if (v2 <= 2) {
        return v2;
    }
    v3 = a2 + 1;
    v4 = (*(uint32_u *)(a1 + (v3 >> 4 << 2)) >> (((uint8_t)v3 << 1) & 0x1e)) & 3;
    if (v4 <= 2) {
        return v4 + 3;
    }
    v5 = a2 + 2;
    v6 = (*(uint32_u *)(a1 + (v5 >> 4 << 2)) >> (((uint8_t)v5 << 1) & 0x1e)) & 3;
    if (v6 > 2) {
        return *(uint32_u *)(a1 + ((v1 + 37) >> 5 << 2));
    }
    v7 = a2 + 3;
    v8 = a2 + 4;
    return (((((*(uint32_u *)(a1 + (v7 >> 4 << 2)) >> (((uint8_t)v7 << 1) & 0x1e)) & 3) | (v6 << 2)) << 2) | ((*(uint32_u *)(a1 + (v8 >> 4 << 2)) >> ((uint8_t)(v8 << 1) & 0x1e)) & 3)) + 6;
}
