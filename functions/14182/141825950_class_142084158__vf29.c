/* class_142084158::vf29 @ 0x141825950
 * name: class_142084158::vf29 (vtable); C name class_142084158__vf29
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142084158 (slot 29, introduced)
 * vtable slots:
 *   slot 29 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i8@rax class_142084158__vf29(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x141825950 class_142084158__vf29 (9 bytes)
// likely: the result (heuristic)
int8_t class_142084158__vf29(struct class_142084158 *this)
{
    return this->f0x40_64 != 0;
}
