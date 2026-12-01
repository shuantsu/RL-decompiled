/* class_141cdc3f0::vf89 @ 0x1408c1220
 * name: class_141cdc3f0::vf89 (vtable); C name class_141cdc3f0__vf89
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdc3f0 (slot 89, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 89 of 0x141cdc3f0 vtable_141cdc3f0 [code]
 *   slot 89 of 0x141cdc6e8 vtable_141cdc6e8 [code]
 *   slot 89 of 0x141cdc9e0 vtable_141cdc9e0 [code]
 *   slot 89 of 0x141ee3700 vtable_141ee3700 [code]
 *   slot 89 of 0x141ee39f8 vtable_141ee39f8 [code]
 *   slot 89 of 0x141ee3cf0 vtable_141ee3cf0 [code]
 * interface:
 *   signature: i32@rax class_141cdc3f0__vf89(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdc3f0; /* likely: a class, its layout is in types.h; fields used here: f0x100_32 */

// 0x1408c1220 class_141cdc3f0__vf89 (10 bytes)
// likely: the result (heuristic)
int32_t class_141cdc3f0__vf89(struct class_141cdc3f0 *this)
{
    return this->f0x100_32 & 1;
}
