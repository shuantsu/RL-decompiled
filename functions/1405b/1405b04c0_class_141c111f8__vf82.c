/* class_141c111f8::vf82 @ 0x1405b04c0
 * name: class_141c111f8::vf82 (vtable); C name class_141c111f8__vf82
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c111f8 (slot 82, overrides class_141c10478::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141c111f8 vtable_141c111f8 [code]
 * interface:
 *   signature: f32@xmm0 class_141c111f8__vf82(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c10478::vf215 at 0x1405b9793, through class_141c10478::vf82
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x140830e68, through class_141b7eaa0::vf82
 * virtual caller (likely): class_141b7eaa0::vf127 at 0x140834298, through class_141b7eaa0::vf82
 */
struct class_141c111f8; /* likely: a class, its layout is in types.h; fields used here: f0x2d8_32 */

// 0x1405b04c0 class_141c111f8__vf82 (9 bytes)
// likely: the result (heuristic)
float class_141c111f8__vf82(struct class_141c111f8 *this)
{
    return as_f32(this->f0x2d8_32);
}
