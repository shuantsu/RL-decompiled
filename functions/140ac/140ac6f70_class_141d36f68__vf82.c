/* class_141d36f68::vf82 @ 0x140ac6f70
 * name: class_141d36f68::vf82 (vtable); C name class_141d36f68__vf82
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d36f68 (slot 82, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 82 of 0x141d36f68 vtable_141d36f68 [code]
 * interface:
 *   signature: i32@rax class_141d36f68__vf82(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d36f68; /* likely: a class, its layout is in types.h; fields used here: f0x108_32 */

// 0x140ac6f70 class_141d36f68__vf82 (17 bytes)
// likely: the result (heuristic)
int32_t class_141d36f68__vf82(struct class_141d36f68 *this)
{
    return (int32_t)this->f0x108_32 > 0 ? (uint32_t)4 : 0;
}
