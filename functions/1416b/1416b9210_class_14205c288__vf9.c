/* class_14205c288::vf9 @ 0x1416b9210
 * name: class_14205c288::vf9 (vtable); C name class_14205c288__vf9
 * 21 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14205c288 (slot 9, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 9 of 0x14205c288 vtable_14205c288 [code]
 *   slot 9 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 9 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c288__vf9(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8, r9}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x84_32, f0x88_32, f0x8c_32 */

// 0x1416b9210 class_14205c288__vf9 (21 bytes)
void class_14205c288__vf9(struct class_14205c288 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    this->f0x84_32 = a2;
    this->f0x88_32 = a3;
    this->f0x8c_32 = a4;
    return;
}
