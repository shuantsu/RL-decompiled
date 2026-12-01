/* class_141d30260::vf11 @ 0x140ac18a0
 * name: class_141d30260::vf11 (vtable); C name class_141d30260__vf11
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d30260 (slot 11, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 11 of 0x141d30260 vtable_141d30260 [code]
 * interface:
 *   signature: i64@rax class_141d30260__vf11(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d301d8::vf5 at 0x140b332a1, through class_141d301d8::vf11 (vf11_Bytes)
 * virtual caller (likely): class_141d301d8::vf5 at 0x140b336c9, through class_141d301d8::vf11 (vf11_Bytes)
 */
struct class_141d30260; /* likely: a class, its layout is in types.h; fields used here: f0x190_64 */

struct class_141d46cb0; /* likely: a class, its layout is in types.h */

// 0x140ac18a0 class_141d30260__vf11 (8 bytes)
// likely: the result (heuristic)
struct class_141d46cb0 *class_141d30260__vf11(struct class_141d30260 *this)
{
    return (struct class_141d46cb0 *)this->f0x190_64;
}
