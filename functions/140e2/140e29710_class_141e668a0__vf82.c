/* class_141e668a0::vf82 @ 0x140e29710
 * name: class_141e668a0::vf82 (vtable); C name class_141e668a0__vf82
 * 44 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e668a0 (slot 82, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 82 of 0x141e668a0 vtable_141e668a0 [code]
 * interface:
 *   signature: i8@rax class_141e668a0__vf82(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e668a0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x88_32, f0x8c_32 */

// 0x140e29710 class_141e668a0__vf82 (44 bytes)
// likely: the result (heuristic)
int8_t class_141e668a0__vf82(struct class_141e668a0 *this)
{
    float v1, v2;

    v1 = this->f0x8c_f32;
    v2 = this->f0x88_f32;
    return v1 > (v1 - v2) * this->f0x80_f32 + v2;
}
