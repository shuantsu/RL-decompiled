/* sub_140a6a860 @ 0x140a6a860
 * 673 bytes, 1 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142501d38 g_142501d38 write 8
 *   0x142501d40 g_142501d40 write 8
 *   0x142501d48 g_142501d48 write 8
 *   0x142501d50 g_142501d50 write 8
 *   0x142501d58 g_142501d58 write 8
 *   0x142501d60 g_142501d60 write 8
 *   0x142501d68 g_142501d68 write 8
 *   0x142501d70 g_142501d70 write 8
 *   0x142501d78 g_142501d78 write 8
 *   0x142501d80 g_142501d80 write 8
 *   0x142501d88 g_142501d88 write 8
 *   0x142501d90 g_142501d90 write 8
 *   0x142501d98 g_142501d98 write 8
 *   0x142501da0 g_142501da0 write 8
 *   0x142501da8 g_142501da8 write 8
 *   0x142501db0 g_142501db0 write 8
 *   (11 more)
 * interface:
 *   signature: void sub_140a6a860()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a6a860 sub_140a6a860 (673 bytes)
// likely: that there is no result (heuristic)
void sub_140a6a860(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    *(uint64_u *)local_18 = 256;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)&g_142501d48 = 0x201200000044;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)&g_142501d60 = 0x811830101006;
    *(uint64_u *)&g_142501d88 = 0x201200000040;
    *(uint64_u *)&g_142501db8 = 0x201300000004;
    *(uint64_u *)&g_142501dc8 = 0x201200000000;
    *(uint64_u *)&g_142501dd8 = 0x201200000000;
    *(uint64_u *)local_58 = 0x127e00000020;
    v1 = *(uint128_u *)local_58;
    *(uint64_u *)local_48 = 0x8801000000d8;
    v2 = *(uint128_u *)local_48;
    *(uint64_u *)local_38 = 0x60659200000044;
    *(uint64_u *)local_28 = 0x9f000000000000;
    *(uint64_u *)&local_28[8] = 0x80000000000;
    v3 = *(uint128_u *)local_38;
    *(uint64_u *)&g_142501d68 = 0x1200000000;
    *(uint64_u *)&g_142501da8 = 0x1200000000;
    *(uint64_u *)&local_18[8] = 0x400000000000;
    v4 = *(uint128_u *)local_28;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&g_142501d38 = 0;
    *(uint64_u *)&g_142501d40 = 3584;
    v5 = *(uint128_u *)local_18;
    *(uint64_u *)local_18 = 0x106e00000020;
    *(uint64_u *)&local_18[8] = 0x200d00000;
    *(uint64_u *)local_28 = 0x80100000098;
    *(uint128_u *)&g_142501df8 = v1 | v2 | v3 | v4 | v5;
    *(uint64_u *)&g_142501d50 = 0;
    v6 = *(uint128_u *)local_18;
    *(uint64_u *)&local_28[8] = 0x2800000007;
    v7 = *(uint128_u *)local_28;
    *(uint64_u *)local_38 = 0x60018000000040;
    *(uint64_u *)&local_38[8] = 0x82040000;
    *(uint64_u *)local_48 = 0x9f040000000000;
    v8 = *(uint128_u *)local_38;
    *(uint64_u *)&g_142501d58 = 0;
    *(uint64_u *)&g_142501d70 = 8;
    *(uint64_u *)&g_142501d78 = 0;
    v9 = *(uint128_u *)local_48;
    *(uint64_u *)&g_142501d80 = 40;
    *(uint64_u *)&g_142501d90 = 0;
    *(uint64_u *)&g_142501d98 = 0x1200000044;
    *(uint64_u *)&g_142501da0 = 0;
    *(uint64_u *)&g_142501db0 = 16;
    *(uint64_u *)&g_142501dc0 = 0x8000;
    *(uint64_u *)&g_142501dd0 = 0x4000;
    *(uint64_u *)&g_142501de0 = 0x10000;
    *(uint64_u *)&g_142501de8 = 0x1200000044;
    *(uint64_u *)&g_142501df0 = 0x10000;
    *(uint64_u *)local_58 = 256;
    *(uint64_u *)&local_58[8] = 0x400000000000;
    *(uint64_u *)&local_18[8] = 24;
    v10 = *(uint128_u *)local_58;
    *(uint64_u *)local_28 = 64;
    *(uint64_u *)local_18 = 0x201200000004;
    *(uint64_u *)&local_28[8] = 0x9c020;
    v11 = *(uint128_u *)local_28;
    *(uint128_u *)&g_142501e08 = v6 | v7 | v8 | v9 | v10;
    *(uint128_u *)&g_142501e18 = *(uint128_u *)local_18 | v11;
    return;
}
