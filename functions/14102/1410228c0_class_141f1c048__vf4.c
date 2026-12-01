/* class_141f1c048::vf4 @ 0x1410228c0
 * name: class_141f1c048::vf4 (vtable); C name class_141f1c048__vf4
 * 20 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1c048 (slot 4, introduced; also inherited by 23 classes)
 * vtable slots:
 *   slot 4 of 0x141f1c048 vtable_141f1c048 [code]
 *   slot 4 of 0x141f1cc88 vtable_141f1cc88 [code]
 *   slot 4 of 0x141f1cce0 vtable_141f1cce0 [code]
 *   slot 4 of 0x141f1d020 vtable_141f1d020 [code]
 *   slot 4 of 0x141f1fb70 vtable_141f1fb70 [code]
 *   slot 4 of 0x141f1fbd0 vtable_141f1fbd0 [code]
 *   slot 4 of 0x141f1fc28 vtable_141f1fc28 [code]
 *   slot 4 of 0x141f1fc80 vtable_141f1fc80 [code]
 *   slot 4 of 0x141f1fcd0 vtable_141f1fcd0 [code]
 *   slot 4 of 0x141f1fd50 vtable_141f1fd50 [code]
 *   slot 4 of 0x141f1fdd0 vtable_141f1fdd0 [code]
 *   slot 4 of 0x141f1fe20 vtable_141f1fe20 [code]
 *   slot 4 of 0x141f1fe70 vtable_141f1fe70 [code]
 *   slot 4 of 0x141f1fef0 vtable_141f1fef0 [code]
 *   slot 4 of 0x141f1ff40 vtable_141f1ff40 [code]
 *   slot 4 of 0x141f1ff90 vtable_141f1ff90 [code]
 * interface:
 *   signature: void class_141f1c048__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f17d80::vf34 at 0x140fbaf3a, through class_141f1d020::vf4
 * virtual caller (likely): sub_14102a4a0 at 0x14102a504, through class_141f1cce0::vf4
 * virtual caller (likely): class_141f1f458::vf10 at 0x14105967d, through class_141f1cce0::vf4
 * virtual caller (likely): class_141f1f458::vf2 at 0x141059951, through class_141f1cce0::vf4
 * virtual caller (likely): class_141f1f458::vf11_off24 at 0x141059ca1, through class_141f1cce0::vf4
 */
struct class_141f1c048; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x36_8 */

// 0x1410228c0 class_141f1c048__vf4 (20 bytes)
void class_141f1c048__vf4(struct class_141f1c048 *this, uint64_t a2)
{
    this->f0x30_32 = a2;
    this->f0x36_8 = this->f0x36_8 ^ ((((uint8_t)(a2 >> 32) << 6) ^ this->f0x36_8) & 0x40);
    return;
}
