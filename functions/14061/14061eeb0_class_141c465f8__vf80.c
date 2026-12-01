/* class_141c465f8::vf80 @ 0x14061eeb0
 * name: class_141c465f8::vf80 (vtable); C name class_141c465f8__vf80
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c465f8 (slot 80, overrides sub_14061ee90) [likely]
 * vtable slots:
 *   slot 80 of 0x141c465f8 vtable_141c465f8 [code]
 * interface:
 *   signature: f32@xmm0 class_141c465f8__vf80(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c465f8; /* likely: a class, its layout is in types.h; fields used here: f0x8c_32 */

// 0x14061eeb0 class_141c465f8__vf80 (12 bytes)
// likely: the result (heuristic)
float class_141c465f8__vf80(struct class_141c465f8 *this, float a2)
{
    return f32_max_x86(a2, this->f0x8c_f32);
}
