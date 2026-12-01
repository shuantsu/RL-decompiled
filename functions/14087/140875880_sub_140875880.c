/* sub_140875880 @ 0x140875880
 * 16 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422dd424 g_1422dd424 read|write 4
 * interface:
 *   signature: i32@rax sub_140875880()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140875880 sub_140875880 (16 bytes)
// likely: the result (heuristic)
int32_t sub_140875880(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1422dd424;
    *(uint32_u *)&g_1422dd424 = v1 + 1;
    return v1;
}
