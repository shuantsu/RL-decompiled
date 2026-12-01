/* class_1420953d8::vf77 @ 0x1418853f0
 * name: class_1420953d8::vf77 (vtable); C name class_1420953d8__vf77
 * 26 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420953d8 (slot 77, overrides _purecall) [likely]
 * vtable slots:
 *   slot 77 of 0x1420953d8 vtable_1420953d8 [code]
 * interface:
 *   signature: void class_1420953d8__vf77(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result proven]
 *   summary: reads {rcx, xmm1}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420953d8; /* likely: a class, its layout is in types.h; fields used here: f0x22c_32, f0x29c_32, f0x39c_8 */

// 0x1418853f0 class_1420953d8__vf77 (26 bytes)
void class_1420953d8__vf77(struct class_1420953d8 *this, float a2)
{
    if ((this->f0x39c_8 & 0x10) != 0) {
        this->f0x29c_32 = as_u32(a2);
        this->f0x22c_32 = as_u32(a2);
    }
    return;
}
