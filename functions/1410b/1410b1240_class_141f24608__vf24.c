/* class_141f24608::vf24 @ 0x1410b1240
 * name: class_141f24608::vf24 (vtable); C name class_141f24608__vf24
 * 23 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f24608 (slot 24, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 24 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: i32@rax class_141f24608__vf24(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24608; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_64 */

// 0x1410b1240 class_141f24608__vf24 (23 bytes)
// likely: the result (heuristic)
int32_t class_141f24608__vf24(struct class_141f24608 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = a2 - a3;
    this->f0x108_64 = this->f0x108_64 + v1;
    this->f0x110_64 = this->f0x110_64 + v1;
    return 1;
}
