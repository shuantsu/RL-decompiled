/* class_141a60b88::vf2 @ 0x14027f600
 * name: class_141a60b88::vf2 (vtable); C name class_141a60b88__vf2
 * 21 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a60b88 (slot 2, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 2 of 0x141a60b88 vtable_141a60b88 [code]
 *   slot 2 of 0x141a624a0 vtable_141a624a0 [code]
 * interface:
 *   signature: void class_141a60b88__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1404161a0 at 0x140416a77, through class_141a60b88::vf2
 */
struct class_141a60b88; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xe0_64, f0x128_32 */

struct class_141a611b8; /* likely: a class, its layout is in types.h */

// 0x14027f600 class_141a60b88__vf2 (21 bytes)
void class_141a60b88__vf2(struct class_141a60b88 *this, struct class_141a611b8 *a2)
{
    this->f0x128_32 = this->f0x128_32 + 1;
    this->f0xd0_64 = (uint64_t)a2;
    this->f0xe0_64 = (uint64_t)a2;
    return;
}
