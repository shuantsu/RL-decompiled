/* class_141b7c0d8::vf8 @ 0x1403e9bc0
 * name: class_141b7c0d8::vf8 (vtable); C name class_141b7c0d8__vf8
 * 6 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b7c0d8 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141b7c0d8 vtable_141b7c0d8 [code]
 * interface:
 *   signature: i32@rax class_141b7c0d8__vf8(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7c0d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

// 0x1403e9bc0 class_141b7c0d8__vf8 (6 bytes)
// likely: the result (heuristic)
int32_t class_141b7c0d8__vf8(struct class_141b7c0d8 *this)
{
    return f32_to_i32_trunc(this->f0x18_f32);
}
