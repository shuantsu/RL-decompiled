/* class_141b852b0::vf166 @ 0x14041ab10
 * name: class_141b852b0::vf166 (vtable); C name class_141b852b0__vf166
 * 12 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b852b0 (slot 166, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 166 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 166 of 0x141b86860 vtable_141b86860 [code]
 *   slot 166 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 166 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 166 of 0x141bace08 vtable_141bace08 [code]
 *   slot 166 of 0x141c01358 vtable_141c01358 [code]
 *   slot 166 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 166 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 166 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 166 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 166 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 166 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 166 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 166 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i32@rax class_141b852b0__vf166(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x2e4_32 */

// 0x14041ab10 class_141b852b0__vf166 (12 bytes)
// likely: the result (heuristic)
int32_t class_141b852b0__vf166(struct class_141b852b0 *this)
{
    return (this->f0x2e4_32 >> 1) & 1;
}
