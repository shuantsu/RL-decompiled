/* class_142008610::vf18 @ 0x141364a40
 * name: class_142008610::vf18 (vtable); C name class_142008610__vf18
 * 7 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008610 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x142008610 vtable_142008610 [code]
 * interface:
 *   signature: i8@rax class_142008610__vf18(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008610; /* likely: a class, its layout is in types.h; fields used here: f0x30_8 */

// 0x141364a40 class_142008610__vf18 (7 bytes)
// likely: the result (heuristic)
int8_t class_142008610__vf18(struct class_142008610 *this)
{
    this->f0x30_8 = this->f0x30_8 & 0xef;
    return 1;
}
