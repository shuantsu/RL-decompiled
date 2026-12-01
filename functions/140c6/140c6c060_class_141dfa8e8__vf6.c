/* class_141dfa8e8::vf6 @ 0x140c6c060
 * name: class_141dfa8e8::vf6 (vtable); C name class_141dfa8e8__vf6
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dfa8e8 (slot 6, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 6 of 0x141dfa8e8 vtable_141dfa8e8 [code]
 * interface:
 *   signature: i8@rax class_141dfa8e8__vf6(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfa8e8::vf12 at 0x140c6bd5d, through class_141dfa8e8::vf6 (vf6_Reserve)
 */
struct class_141dfa8e8; /* likely: a class, its layout is in types.h; fields used here: f0x1c8_8 */

// 0x140c6c060 class_141dfa8e8__vf6 (8 bytes)
// likely: the result (heuristic)
int8_t class_141dfa8e8__vf6(struct class_141dfa8e8 *this)
{
    return this->f0x1c8_8;
}
