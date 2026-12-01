/* class_141b77e68::vf93 @ 0x1403c9c70
 * name: class_141b77e68::vf93 (vtable); C name class_141b77e68__vf93
 * 8 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b77e68 (slot 93, overrides class_141a8bc00::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141b77e68 vtable_141b77e68 [code]
 * interface:
 *   signature: v128@xmm0 class_141b77e68__vf93(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf94 at 0x1403c9a24, through class_141a8bc00::vf93
 */
// 0x1403c9c70 class_141b77e68__vf93 (8 bytes)
// likely: the result (heuristic)
uint128_t class_141b77e68__vf93(uint64_t a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_u *)a3;
    *(uint128_u *)a2 = v1;
    return v1;
}
