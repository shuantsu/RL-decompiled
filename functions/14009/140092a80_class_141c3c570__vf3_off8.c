/* class_141c3c570::vf3_off8 @ 0x140092a80
 * name: class_141c3c570::vf3_off8 (vtable); C name class_141c3c570__vf3_off8
 * 21 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c3c570 (slot 3 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x141c3c5e8 vtable_141c3c5e8 [code]
 *   slot 3 of 0x141c3c748 vtable_141c3c748 [code]
 * interface:
 *   signature: i64@rax class_141c3c570__vf3_off8(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140092a80 class_141c3c570__vf3_off8 (21 bytes)
// likely: the result (heuristic)
void *class_141c3c570__vf3_off8(uint64_t a1, void *a2)
{
    *(uint64_u *)(a2 + 16) = 3;
    *(uint64_u *)(a2 + 24) = 15;
    *(uint32_u *)a2 = 0x2b2b43;
    return a2;
}
