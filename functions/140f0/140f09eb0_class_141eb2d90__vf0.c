/* class_141eb2d90::vf0 @ 0x140f09eb0
 * name: class_141eb2d90::vf0 (vtable); C name class_141eb2d90__vf0
 * 14 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517070 g_142517070 read 8
 * class: class_141eb2d90 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141eb2d90 vtable_141eb2d90 [code]
 * interface:
 *   signature: i64@rax class_141eb2d90__vf0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f09eb0 class_141eb2d90__vf0 (14 bytes)
// likely: the result (heuristic)
void *class_141eb2d90__vf0(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = *(uint64_u *)&g_142517070;
    return a2;
}
