/* sub_1401bced0 @ 0x1401bced0
 * 228 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fea90 g_1424fea90 write 16
 *   0x1424feaa0 g_1424feaa0 write 16
 *   0x1424feab0 g_1424feab0 write 16
 *   0x1424feac0 g_1424feac0 write 16
 *   0x1424fead0 g_1424fead0 write 16
 *   0x1424feae0 g_1424feae0 write 16
 *   0x1424feaf0 g_1424feaf0 write 16
 *   0x1424feb00 g_1424feb00 write 16
 * interface:
 *   signature: i32@rax sub_1401bced0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401bced0 sub_1401bced0 (228 bytes)
// likely: the result (heuristic)
int32_t sub_1401bced0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_18[16];

    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)local_18 = 0;
    v1 = *(uint128_u *)local_18;
    *(uint64_u *)local_18 = 0;
    *(uint32_u *)&local_18[8] = 0xffffffff;
    *(uint32_u *)&local_18[12] = 0;
    *(uint128_u *)&g_1424fea90 = v1;
    v2 = *(uint128_u *)local_18;
    *(uint64_u *)&local_18[8] = 0;
    *(uint32_u *)local_18 = 0;
    *(uint32_u *)&local_18[4] = 0xffffffff;
    *(uint128_u *)&g_1424feaa0 = v2;
    v3 = *(uint128_u *)local_18;
    *(uint64_u *)&local_18[4] = 0xffffffffffffffff;
    *(uint32_u *)local_18 = 0;
    *(uint32_u *)&local_18[12] = 0;
    *(uint128_u *)&g_1424feab0 = v3;
    v4 = *(uint128_u *)local_18;
    *(uint64_u *)&local_18[4] = 0;
    *(uint32_u *)local_18 = 0xffffffff;
    *(uint32_u *)&local_18[12] = 0;
    *(uint128_u *)&g_1424feac0 = v4;
    v5 = *(uint128_u *)local_18;
    *(uint32_u *)local_18 = 0xffffffff;
    *(uint32_u *)&local_18[4] = 0;
    *(uint32_u *)&local_18[8] = 0xffffffff;
    *(uint32_u *)&local_18[12] = 0;
    *(uint128_u *)&g_1424fead0 = v5;
    v6 = *(uint128_u *)local_18;
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)local_18 = 0xffffffffffffffff;
    *(uint128_u *)&g_1424feae0 = v6;
    v7 = *(uint128_u *)local_18;
    *(uint64_u *)local_18 = 0xffffffffffffffff;
    *(uint32_u *)&local_18[8] = 0xffffffff;
    *(uint32_u *)&local_18[12] = 0;
    *(uint128_u *)&g_1424feaf0 = v7;
    *(uint128_u *)&g_1424feb00 = *(uint128_u *)local_18;
    return 0;
}
