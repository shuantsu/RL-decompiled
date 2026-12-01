/* sub_1417f3870 @ 0x1417f3870
 * 124 bytes, 1 blocks, 36 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417f3870(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417f3870 sub_1417f3870 (124 bytes)
// likely: the result (heuristic)
int32_t sub_1417f3870(void *a1)
{
    int32_t v1;
    uint32_t v2, v3, v4, v5, v7;
    uint8_t v6;

    v1 = *(uint32_u *)a1 ^ 0x80000000;
    v2 = (uint32_t)v1 & 0x7fffffff;
    v3 = v1 >> 31;
    v4 = v2 >> 23;
    v5 = (uint32_t)v1 & 0x7fffff;
    v6 = (uint8_t)(158 - v4) & 0x1f;
    v7 = ~((int32_t)(v4 - 127) >> 31);
    return -(((((int32_t)(v2 - 1) >> 31) ^ v7) & (((v5 << 8) & (shl32(1, v6) - 1)) == 0) & v3) + ((lshr32((v5 | 0xff800000) << 8, v6) & v7) ^ v3));
}
