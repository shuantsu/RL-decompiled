/* sub_140b37ac0 @ 0x140b37ac0
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d3da58 (slot 81, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * class: class_141d3da58 (slot 82, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 81 of 0x141d3da58 vtable_141d3da58 [code]
 *   slot 82 of 0x141d3da58 vtable_141d3da58 [code]
 *   slot 81 of 0x141d3e178 vtable_141d3e178 [code]
 *   slot 82 of 0x141d3e178 vtable_141d3e178 [code]
 * interface:
 *   signature: i32@rax sub_140b37ac0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3da58; /* likely: a class, its layout is in types.h; fields used here: f0x80_32 */

// 0x140b37ac0 sub_140b37ac0 (10 bytes)
// likely: the result (heuristic)
int32_t sub_140b37ac0(struct class_141d3da58 *this)
{
    return this->f0x80_32 & 4;
}
