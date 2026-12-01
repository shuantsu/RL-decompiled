/* class_141c4c648::vf88 @ 0x14063cf60
 * name: class_141c4c648::vf88 (vtable); C name class_141c4c648__vf88
 * 6 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c4c648 (slot 88, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 88 of 0x141c4c648 vtable_141c4c648 [code]
 *   slot 88 of 0x141c4c930 vtable_141c4c930 [code]
 *   slot 88 of 0x141c4f1d0 vtable_141c4f1d0 [code]
 * interface:
 *   signature: f32@xmm0 class_141c4c648__vf88(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4c648; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

// 0x14063cf60 class_141c4c648__vf88 (6 bytes)
// likely: the result (heuristic)
float class_141c4c648__vf88(struct class_141c4c648 *this)
{
    return as_f32(this->f0x60_32);
}
