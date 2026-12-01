/* class_141c071e8::vf11 @ 0x1405903b0
 * name: class_141c071e8::vf11 (vtable); C name class_141c071e8__vf11
 * 7 bytes, 1 blocks, 2 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c071e8 (slot 11, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 11 of 0x141c071e8 vtable_141c071e8 [code]
 *   slot 11 of 0x141c09bb0 vtable_141c09bb0 [code]
 *   slot 11 of 0x141ef0e28 vtable_141ef0e28 [code]
 * interface:
 *   signature: i32@rax class_141c071e8__vf11(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c071e8; /* likely: a class, its layout is in types.h; fields used here: f0xc4_32 */

// 0x1405903b0 class_141c071e8__vf11 (7 bytes)
// likely: the result (heuristic)
int32_t class_141c071e8__vf11(struct class_141c071e8 *this)
{
    return this->f0xc4_32;
}
