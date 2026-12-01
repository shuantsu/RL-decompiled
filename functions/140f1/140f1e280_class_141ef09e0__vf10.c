/* class_141ef09e0::vf10 @ 0x140f1e280
 * name: class_141ef09e0::vf10 (vtable); C name class_141ef09e0__vf10
 * 14 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ef09e0 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141ef09e0 vtable_141ef09e0 [code]
 * interface:
 *   signature: i8@rax class_141ef09e0__vf10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ef09e0::vf8 at 0x140eed087, through class_141ef09e0::vf10
 * virtual caller (likely): class_141ef09e0::vf8 at 0x140eed0b8, through class_141ef09e0::vf10
 * virtual caller (likely): class_141ef09e0::vf8 at 0x140eed0ce, through class_141ef09e0::vf10
 * virtual caller (likely): class_141ef09e0::vf9 at 0x140f1d66c, through class_141ef09e0::vf10
 */
struct class_141ef09e0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32 */

// 0x140f1e280 class_141ef09e0__vf10 (14 bytes)
// likely: the result (heuristic)
int8_t class_141ef09e0__vf10(struct class_141ef09e0 *this)
{
    return this->f0x80_32 == 0;
}
