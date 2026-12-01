/* sub_1401bcfc0 @ 0x1401bcfc0
 * 289 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424feb10 g_1424feb10 write 16
 *   0x1424feb20 g_1424feb20 write 16
 *   0x1424feb30 g_1424feb30 write 16
 *   0x1424feb40 g_1424feb40 write 16
 *   0x1424feb50 g_1424feb50 write 16
 *   0x1424feb60 g_1424feb60 write 16
 *   0x1424feb70 g_1424feb70 write 16
 *   0x1424feb80 g_1424feb80 write 16
 * interface:
 *   signature: v128@xmm0 sub_1401bcfc0()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401bcfc0 sub_1401bcfc0 (289 bytes)
// likely: the result (heuristic)
uint128_t sub_1401bcfc0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_18[16];

    *(uint32_u *)local_18 = 4;
    *(uint32_u *)&local_18[4] = 2;
    *(uint64_u *)&local_18[8] = 1;
    v1 = *(uint128_u *)local_18;
    *(uint32_u *)local_18 = 5;
    *(uint32_u *)&local_18[4] = 3;
    *(uint64_u *)&local_18[8] = 8;
    *(uint128_u *)&g_1424feb10 = v1;
    v2 = *(uint128_u *)local_18;
    *(uint32_u *)local_18 = 6;
    *(uint32_u *)&local_18[4] = 8;
    *(uint64_u *)&local_18[8] = 3;
    *(uint128_u *)&g_1424feb20 = v2;
    v3 = *(uint128_u *)local_18;
    *(uint32_u *)local_18 = 7;
    *(uint32_u *)&local_18[4] = 8;
    *(uint64_u *)&local_18[8] = 8;
    *(uint128_u *)&g_1424feb30 = v3;
    v4 = *(uint128_u *)local_18;
    *(uint32_u *)local_18 = 8;
    *(uint32_u *)&local_18[4] = 6;
    *(uint64_u *)&local_18[8] = 5;
    *(uint128_u *)&g_1424feb40 = v4;
    v5 = *(uint128_u *)local_18;
    *(uint32_u *)local_18 = 8;
    *(uint32_u *)&local_18[4] = 7;
    *(uint64_u *)&local_18[8] = 8;
    *(uint128_u *)&g_1424feb50 = v5;
    v6 = *(uint128_u *)local_18;
    *(uint32_u *)local_18 = 8;
    *(uint32_u *)&local_18[4] = 8;
    *(uint64_u *)&local_18[8] = 7;
    *(uint128_u *)&g_1424feb60 = v6;
    v7 = *(uint128_u *)local_18;
    *(uint32_u *)local_18 = 8;
    *(uint32_u *)&local_18[4] = 8;
    *(uint64_u *)&local_18[8] = 8;
    *(uint128_u *)&g_1424feb70 = v7;
    v8 = *(uint128_u *)local_18;
    *(uint128_u *)&g_1424feb80 = v8;
    return v8;
}
