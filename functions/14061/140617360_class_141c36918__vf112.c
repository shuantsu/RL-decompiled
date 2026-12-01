/* class_141c36918::vf112 @ 0x140617360
 * name: class_141c36918::vf112 (vtable); C name class_141c36918__vf112
 * 33 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141c36918 (slot 112, overrides sub_14028b4b0) [likely]
 * vtable slots:
 *   slot 112 of 0x141c36918 vtable_141c36918 [code]
 * interface:
 *   signature: f32@xmm0 class_141c36918__vf112(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36918; /* likely: a class, its layout is in types.h; fields used here: f0x14c_32 */

// 0x140617360 class_141c36918__vf112 (33 bytes)
// likely: the result (heuristic)
float class_141c36918__vf112(struct class_141c36918 *this)
{
    return this->f0x14c_f32 / 3.1415927f * 0.5f + 0.5f;
}
