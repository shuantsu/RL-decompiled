/* class_141c9ac98::vf5_off616 @ 0x140790b10
 * name: class_141c9ac98::vf5_off616 (vtable); C name class_141c9ac98__vf5_off616
 * 9 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c9ac98 (slot 5 of its table at +0x268, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const)
 * vtable slots:
 *   slot 5 of 0x141c9b330 vtable_141c9b330 [code]
 * interface:
 *   signature: i32@rax class_141c9ac98__vf5_off616(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99ce0; /* likely: a class, its layout is in types.h */

// 0x140790b10 class_141c9ac98__vf5_off616 (9 bytes)
// likely: the result (heuristic)
int32_t class_141c9ac98__vf5_off616(struct class_141c99ce0 *this)
{
    return (*(uint32_u *)((void *)this + 8) >> 1) & 1;
}
