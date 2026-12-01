/* class_141b77418::vf105 @ 0x1403c8ea0
 * name: class_141b77418::vf105 (vtable); C name class_141b77418__vf105
 * 11 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b77418 (slot 105, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 105 of 0x141b77418 vtable_141b77418 [code]
 *   slot 105 of 0x141b77788 vtable_141b77788 [code]
 *   slot 105 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: i32@rax class_141b77418__vf105(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

// 0x1403c8ea0 class_141b77418__vf105 (11 bytes)
// likely: the result (heuristic)
int32_t class_141b77418__vf105(struct class_141b77418 *this)
{
    return (uint32_t)((uint64_t)this->f0x78_32 >> 22) & 1;
}
