/* class_141ef0970::vf10 @ 0x140f1e270
 * name: class_141ef0970::vf10 (vtable); C name class_141ef0970__vf10
 * 11 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ef0970 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141ef0970 vtable_141ef0970 [code]
 * interface:
 *   signature: i8@rax class_141ef0970__vf10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ef0970::vf8 at 0x140eecfa4, through class_141ef0970::vf10
 * virtual caller (likely): class_141ef0970::vf8 at 0x140eecfd5, through class_141ef0970::vf10
 * virtual caller (likely): class_141ef0970::vf8 at 0x140eecfee, through class_141ef0970::vf10
 * virtual caller (likely): class_141ef0970::vf9 at 0x140f1d63c, through class_141ef0970::vf10
 */
struct class_141ef0970; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

// 0x140f1e270 class_141ef0970__vf10 (11 bytes)
// likely: the result (heuristic)
int8_t class_141ef0970__vf10(struct class_141ef0970 *this)
{
    return this->f0x78_32 == 0;
}
