/* class_141be4af0::vf24 @ 0x140421d40
 * name: class_141be4af0::vf24 (vtable); C name class_141be4af0__vf24
 * 26 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be4af0 (slot 24, introduced; also inherited by 42 classes) [likely]
 * vtable slots:
 *   slot 24 of 0x141b86e68 vtable_141b86e68 [code]
 *   slot 24 of 0x141b86f60 vtable_141b86f60 [code]
 *   slot 24 of 0x141b87058 vtable_141b87058 [code]
 *   slot 24 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 24 of 0x141b9d0b0 vtable_141b9d0b0 [code]
 *   slot 24 of 0x141b9d1a8 vtable_141b9d1a8 [code]
 *   slot 24 of 0x141b9d2a0 vtable_141b9d2a0 [code]
 *   slot 24 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 24 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 24 of 0x141bad690 vtable_141bad690 [code]
 *   slot 24 of 0x141bafe38 vtable_141bafe38 [code]
 *   slot 24 of 0x141bb0018 vtable_141bb0018 [code]
 *   slot 24 of 0x141be0cc0 vtable_141be0cc0 [code]
 *   slot 24 of 0x141be2600 vtable_141be2600 [code]
 *   slot 24 of 0x141be4af0 vtable_141be4af0 [code]
 *   slot 24 of 0x141be7c68 vtable_141be7c68 [code]
 * interface:
 *   signature: void class_141be4af0__vf24(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be4af0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32 */

// 0x140421d40 class_141be4af0__vf24 (26 bytes)
// likely: that there is no result (heuristic)
void class_141be4af0__vf24(struct class_141be4af0 *this, uint32_t a2)
{
    uint32_t v1;

    v1 = this->f0x90_32;
    this->f0x90_32 = (((a2 << 8) ^ v1) & 0x100) ^ v1;
    return;
}
