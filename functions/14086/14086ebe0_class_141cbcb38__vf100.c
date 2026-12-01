/* class_141cbcb38::vf100 @ 0x14086ebe0
 * name: class_141cbcb38::vf100 (vtable); C name class_141cbcb38__vf100
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cbcb38 (slot 100, overrides class_141c813f8::vf100; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 100 of 0x141cbcb38 vtable_141cbcb38 [code]
 *   slot 100 of 0x141cbce90 vtable_141cbce90 [code]
 * interface:
 *   signature: void class_141cbcb38__vf100(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbcb38; /* likely: a class, its layout is in types.h; fields used here: f0x178_32 */

// 0x14086ebe0 class_141cbcb38__vf100 (8 bytes)
void class_141cbcb38__vf100(struct class_141cbcb38 *this)
{
    this->f0x178_32 = this->f0x178_32 & 0xfffffffd;
    return;
}
