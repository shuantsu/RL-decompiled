/* class_141ec8848::vf211 @ 0x140f05710
 * name: class_141ec8848::vf211 (vtable); C name class_141ec8848__vf211
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ec8848 (slot 211, overrides sub_14061ee90) [likely]
 * vtable slots:
 *   slot 211 of 0x141ec8848 vtable_141ec8848 [code]
 * interface:
 *   signature: f32@xmm0 class_141ec8848__vf211(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec8848; /* likely: a class, its layout is in types.h; fields used here: f0x2d4_32 */

// 0x140f05710 class_141ec8848__vf211 (12 bytes)
// likely: the result (heuristic)
float class_141ec8848__vf211(struct class_141ec8848 *this, float a2)
{
    return a2 * this->f0x2d4_f32;
}
