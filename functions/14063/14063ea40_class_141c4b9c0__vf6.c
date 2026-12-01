/* class_141c4b9c0::vf6 @ 0x14063ea40
 * name: class_141c4b9c0::vf6 (vtable); C name class_141c4b9c0__vf6
 * 24 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c4b9c0 (slot 6, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x141c4b9c0 vtable_141c4b9c0 [code]
 *   slot 6 of 0x141c4ef18 vtable_141c4ef18 [code]
 *   slot 6 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: i32@rax class_141c4b9c0__vf6(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32 */

// 0x14063ea40 class_141c4b9c0__vf6 (24 bytes)
// likely: the result (heuristic)
int32_t class_141c4b9c0__vf6(struct class_141c4b9c0 *this)
{
    uint32_t v1;

    v1 = this->f0xa4_32;
    this->f0xa4_32 = v1 & 0xfffffff7;
    return (v1 >> 3) & 1;
}
