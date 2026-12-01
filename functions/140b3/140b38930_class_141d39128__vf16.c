/* class_141d39128::vf16 @ 0x140b38930
 * name: class_141d39128::vf16 (vtable); C name class_141d39128__vf16
 * 16 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d39128 (slot 16, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 16 of 0x141d39128 vtable_141d39128 [code]
 * interface:
 *   signature: i8@rax class_141d39128__vf16(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39090::vf7 at 0x140b2e7fc, through class_141d39090::vf16
 */
struct class_141d39128; /* likely: a class, its layout is in types.h; fields used here: f0x1c8_8 */

// 0x140b38930 class_141d39128__vf16 (16 bytes)
// likely: the result (heuristic)
int8_t class_141d39128__vf16(struct class_141d39128 *this)
{
    return (this->f0x1c8_8 & 3) != 0;
}
