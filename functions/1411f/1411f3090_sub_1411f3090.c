/* sub_1411f3090 @ 0x1411f3090
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201b370 slot 29, class_14201b370 slot 30, ExtensionScreenSpaceSurface slot 12
 * vtable slots:
 *   slot 29 of 0x14201b370 vtable_14201b370 [code]
 *   slot 30 of 0x14201b370 vtable_14201b370 [code]
 *   slot 12 of 0x14206e1a8 ExtensionScreenSpaceSurface [msvc]
 * interface:
 *   signature: i64@rax sub_1411f3090(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201b370::vf36 at 0x1414ec65f, through class_14201b370::vf30
 * virtual caller (likely): class_14201b370::vf13 at 0x1414f4f52, through class_14201b370::vf29
 * virtual caller (likely): class_14201b370::vf35 at 0x1414fe9b3, through class_14201b370::vf29
 * virtual caller (likely): class_14201b370::vf35 at 0x1414fe9e7, through class_14201b370::vf29
 * virtual caller (likely): class_14201b370::vf35 at 0x1414feac0, through class_14201b370::vf29
 * virtual caller (likely): class_14201b370::vf35 at 0x1414feb23, through class_14201b370::vf29
 * virtual caller (likely): class_14201b370::vf35 at 0x1414febf8, through class_14201b370::vf29
 * virtual caller (likely): class_14201b370::vf8 at 0x141510c97, through class_14201b370::vf30
 * virtual callers: 11 more (xrefs --function)
 */
// 0x1411f3090 sub_1411f3090 (5 bytes)
// likely: the result (heuristic)
void *sub_1411f3090(void *a1)
{
    return a1 + 56;
}
