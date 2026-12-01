/* class_142022220::vf10 @ 0x1414f44e0
 * name: class_142022220::vf10 (vtable); C name class_142022220__vf10
 * 19 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142022220 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i32@rax class_142022220__vf10(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414f44e0 class_142022220__vf10 (19 bytes)
// likely: the result (heuristic)
int32_t class_142022220__vf10(uint64_t a1, void *a2)
{
    return *(uint32_u *)(a2 == NULL ? 120 : (uint64_t)a2 + 88);
}
