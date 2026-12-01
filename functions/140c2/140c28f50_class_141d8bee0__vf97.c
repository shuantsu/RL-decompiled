/* class_141d8bee0::vf97 @ 0x140c28f50
 * name: class_141d8bee0::vf97 (vtable); C name class_141d8bee0__vf97
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d8bee0 (slot 97, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 97 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 97 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: i8@rax class_141d8bee0__vf97(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0x310_64 */

// 0x140c28f50 class_141d8bee0__vf97 (13 bytes)
// likely: the result (heuristic)
int8_t class_141d8bee0__vf97(struct class_141d8bee0 *this)
{
    return this->f0x310_64 != 0;
}
