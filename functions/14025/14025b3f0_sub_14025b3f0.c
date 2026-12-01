/* sub_14025b3f0 @ 0x14025b3f0
 * 129 bytes, 1 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b5a40 g_1422b5a40 read 4
 *   0x1422b5a44 g_1422b5a44 read 4
 *   0x1422b5a48 g_1422b5a48 read 4
 *   0x1422b5a4c g_1422b5a4c read 4
 *   0x1422b5a50 g_1422b5a50 read 4
 *   0x1422b5a54 g_1422b5a54 read 4
 *   0x1422b5a58 g_1422b5a58 read 4
 *   0x1422b5a5c g_1422b5a5c read 4
 *   0x1423a1244 g_1423a1244 read 1
 *   0x1423a12a8 g_1423a12a8 write|addr|indexed 4
 *   0x1423a12ac g_1423a12ac write|addr|indexed 4
 *   0x1423a12b0 g_1423a12b0 write|addr|indexed 4
 *   0x1423a12b4 g_1423a12b4 write|addr|indexed 4
 *   0x1423a12b8 g_1423a12b8 write|addr|indexed 4
 *   0x1423a12bc g_1423a12bc write|addr|indexed 4
 *   0x1423a12c0 g_1423a12c0 write|addr|indexed 4
 *   (1 more)
 * interface:
 *   signature: i64@rax sub_14025b3f0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025b3f0 sub_14025b3f0 (129 bytes)
// likely: the result (heuristic)
uint64_t sub_14025b3f0(void)
{
    uint64_t v1, v2;

    v1 = *(uint8_t *)&g_1423a1244;
    v2 = v1 << 4;
    *(uint32_u *)(g_1423a12a8 + v2) = *(uint32_u *)&g_1422b5a40;
    *(uint32_u *)(g_1423a12ac + v2) = *(uint32_u *)&g_1422b5a44;
    *(uint32_u *)(g_1423a12b0 + v2) = *(uint32_u *)&g_1422b5a48;
    *(uint32_u *)(g_1423a12b4 + v2) = *(uint32_u *)&g_1422b5a4c;
    *(uint32_u *)(g_1423a12b8 + v2) = *(uint32_u *)&g_1422b5a50;
    *(uint32_u *)(g_1423a12bc + v2) = *(uint32_u *)&g_1422b5a54;
    *(uint32_u *)(g_1423a12c0 + v2) = *(uint32_u *)&g_1422b5a58;
    *(uint32_u *)(g_1423a12c4 + v2) = *(uint32_u *)&g_1422b5a5c;
    return v1 << 1;
}
