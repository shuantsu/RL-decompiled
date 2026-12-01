/* class_14207d4d0::vf102 @ 0x1417de910
 * name: class_14207d4d0::vf102 (vtable); C name class_14207d4d0__vf102
 * 22 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 102, introduced)
 * vtable slots:
 *   slot 102 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf102(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x41c_8, f0x560_32 */

// 0x1417de910 class_14207d4d0__vf102 (22 bytes)
void class_14207d4d0__vf102(struct class_14207d4d0 *this, uint8_t a2)
{
    if (this->f0x41c_8 != a2) {
        this->f0x560_32 = this->f0x560_32 | 8;
        this->f0x41c_8 = a2;
    }
    return;
}
