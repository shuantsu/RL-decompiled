/* sub_141466650 @ 0x141466650
 * 88 bytes, 3 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a1d90 g_1423a1d90 read|write|addr|indexed 4
 *   0x1423a1db0 g_1423a1db0 read|write 4
 *   0x1423a1db4 g_1423a1db4 read|write 4
 * interface:
 *   signature: i32@rax sub_141466650()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141466650 sub_141466650 (88 bytes)
// likely: the result (heuristic)
int32_t sub_141466650(void)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v3;

    v1 = (*(uint32_u *)&g_1423a1db4 + 1) & 7;
    *(uint32_u *)&g_1423a1db4 = v1;
    v2 = ((uint64_t)v1 << 2) + (uint64_t)g_1423a1d90;
    v3 = (uint64_t)*(uint32_u *)v2 * 0x2ab5245e + *(uint32_u *)&g_1423a1db0;
    *(uint32_u *)&g_1423a1db0 = (uint32_t)(v3 >> 32);
    v4 = (v3 >> 32) + v3;
    if (v4 >= (uint32_t)(v3 >> 32)) {
        v5 = v4;
    } else {
        *(uint32_u *)&g_1423a1db0 = (uint32_t)(v3 >> 32) + 1;
        v5 = v4 + 1;
    }
    v6 = 0xfffffffe - v5;
    *(uint32_u *)v2 = v6;
    return v6;
}
