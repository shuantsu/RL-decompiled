/* class_141f1f3f8::vf4 @ 0x141058a40
 * name: class_141f1f3f8::vf4 (vtable); C name class_141f1f3f8__vf4
 * 11 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1f3f8 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1f3f8 vtable_141f1f3f8 [code]
 * interface:
 *   signature: i32@rax class_141f1f3f8__vf4(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141058a40 class_141f1f3f8__vf4 (11 bytes)
// likely: the result (heuristic)
int32_t class_141f1f3f8__vf4(struct class_141f1f3f8 *this, uint16_t a2)
{
    return *(uint32_u *)(this->f0x8_64 + ((uint64_t)a2 << 2));
}
