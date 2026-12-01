/* class_141d69e20::vf80 @ 0x140bb6930
 * name: class_141d69e20::vf80 (vtable); C name class_141d69e20__vf80
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d69e20 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141d69e20 vtable_141d69e20 [code]
 * interface:
 *   signature: i64@rax class_141d69e20__vf80(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d69e20; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

// 0x140bb6930 class_141d69e20__vf80 (15 bytes)
// likely: the result (heuristic)
uint64_t class_141d69e20__vf80(struct class_141d69e20 *this, int32_t a2)
{
    return *(uint64_u *)(this->f0xc8_64 + ((int64_t)a2 << 3));
}
