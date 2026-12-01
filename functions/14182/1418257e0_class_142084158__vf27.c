/* class_142084158::vf27 @ 0x1418257e0
 * name: class_142084158::vf27 (vtable); C name class_142084158__vf27
 * 7 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142084158 (slot 27, introduced)
 * vtable slots:
 *   slot 27 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i8@rax class_142084158__vf27(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x54_32 */

// 0x1418257e0 class_142084158__vf27 (7 bytes)
// likely: the result (heuristic)
int8_t class_142084158__vf27(struct class_142084158 *this, uint32_t a2)
{
    return (this->f0x54_32 & a2) != 0;
}
