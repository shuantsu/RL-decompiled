/* sub_1401dcd80 @ 0x1401dcd80
 * 110 bytes, 3 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142502074 g_142502074 write|addr 4
 *   0x14250330c g_14250330c write 4
 *   0x1425045a4 g_1425045a4 write 4
 *   0x142505840 g_142505840 addr
 * interface:
 *   signature: void sub_1401dcd80()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401dcd80 sub_1401dcd80 (110 bytes)
// likely: that there is no result (heuristic)
void sub_1401dcd80(void)
{
    uint32_t v1, v3;
    int64_t v2;
    float v4;

    v1 = 0x83246;
    v2 = (uint64_t)&g_142502074;
    do {
        v3 = v1 * 0xbb38435 + 0x3619636b;
        v4 = as_f32((v3 & 0x7fffff) | 0x3f800000);
        *(float_u *)v2 = v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v4)));
        v2 = v2 + 4;
        v1 = v3;
    } while (v2 < (int64_t)&g_142505840);
    *(uint32_u *)&g_142502074 = 0;
    *(uint32_u *)&g_14250330c = 0;
    *(uint32_u *)&g_1425045a4 = 0;
    return;
}
