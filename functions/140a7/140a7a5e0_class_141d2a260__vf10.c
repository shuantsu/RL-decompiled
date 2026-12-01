/* class_141d2a260::vf10 @ 0x140a7a5e0
 * name: class_141d2a260::vf10 (vtable); C name class_141d2a260__vf10
 * 14 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d2a260 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141d2a260 vtable_141d2a260 [code]
 * interface:
 *   signature: i8@rax class_141d2a260__vf10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2a260::vf8 at 0x140a761e7, through class_141d2a260::vf10
 * virtual caller (likely): class_141d2a260::vf8 at 0x140a76218, through class_141d2a260::vf10
 * virtual caller (likely): class_141d2a260::vf8 at 0x140a7622e, through class_141d2a260::vf10
 * virtual caller (likely): class_141d2a260::vf9 at 0x140a7a23c, through class_141d2a260::vf10
 */
struct class_141d2a260; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_32 */

// 0x140a7a5e0 class_141d2a260__vf10 (14 bytes)
// likely: the result (heuristic)
int8_t class_141d2a260__vf10(struct class_141d2a260 *this)
{
    return this->f0x3e8_32 == 0;
}
