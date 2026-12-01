/* class_141c4cc18::vf112 @ 0x140641e20
 * name: class_141c4cc18::vf112 (vtable); C name class_141c4cc18__vf112
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c4cc18 (slot 112, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 112 of 0x141c4cc18 vtable_141c4cc18 [code]
 *   slot 112 of 0x141e620f0 vtable_141e620f0 [code]
 * interface:
 *   signature: i8@rax class_141c4cc18__vf112(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759d50, through class_141b7eaa0::vf112 (vf112_Bytes)
 */
struct class_141c4cc18; /* likely: a class, its layout is in types.h; fields used here: f0x268_64 */

// 0x140641e20 class_141c4cc18__vf112 (13 bytes)
// likely: the result (heuristic)
int8_t class_141c4cc18__vf112(struct class_141c4cc18 *this)
{
    return this->f0x268_64 != 0;
}
