/* class_141d4ac28::vf84 @ 0x140b38410
 * name: class_141d4ac28::vf84 (vtable); C name class_141d4ac28__vf84
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d4ac28 (slot 84, overrides class_141d47cb8::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141d4ac28 vtable_141d4ac28 [code]
 * interface:
 *   signature: void class_141d4ac28__vf84(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4ac28; /* likely: a class, its layout is in types.h; fields used here: f0x80_32 */

// 0x140b38410 class_141d4ac28__vf84 (15 bytes)
void class_141d4ac28__vf84(struct class_141d4ac28 *this)
{
    this->f0x80_32 = this->f0x80_32 & 0xffffffbf;
    this->f0x80_32 = this->f0x80_32 | 1;
    return;
}
