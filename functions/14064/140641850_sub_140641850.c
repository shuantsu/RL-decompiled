/* sub_140641850 @ 0x140641850
 * 20 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c4c930 (slot 83, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * class: class_141c4c930 (slot 84, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 83 of 0x141c4c930 vtable_141c4c930 [code]
 *   slot 84 of 0x141c4c930 vtable_141c4c930 [code]
 * interface:
 *   signature: i32@rax sub_140641850(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4c930; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x68_32 */

// 0x140641850 sub_140641850 (20 bytes)
// likely: the result (heuristic)
int32_t sub_140641850(struct class_141c4c930 *this)
{
    this->f0x60_32 = 0x3f800000;
    this->f0x68_32 = 0;
    return 1;
}
