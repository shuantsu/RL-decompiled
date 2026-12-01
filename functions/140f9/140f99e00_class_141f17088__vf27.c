/* class_141f17088::vf27 @ 0x140f99e00
 * name: class_141f17088::vf27 (vtable); C name class_141f17088__vf27
 * 36 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * class: class_141f17088 (slot 27, introduced)
 * vtable slots:
 *   slot 27 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: i64@rax class_141f17088__vf27()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f99e00 class_141f17088__vf27 (36 bytes)
// likely: the result (heuristic)
uint64_t class_141f17088__vf27(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
    *(uint64_u *)&g_142517c48 = v1;
    return v1 >> 33;
}
