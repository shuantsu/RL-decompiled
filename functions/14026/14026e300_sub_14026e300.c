/* sub_14026e300 @ 0x14026e300
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x14255c9e8 g_14255c9e8 write 4
 * interface:
 *   signature: f32@xmm0 sub_14026e300()  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {xmm0}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14026e300 sub_14026e300 (17 bytes)
// likely: the result (heuristic)
float sub_14026e300(void)
{
    *(uint32_u *)&g_14255c9e8 = 0x5f7fffff;
    return 1.8446743e19f;
}
