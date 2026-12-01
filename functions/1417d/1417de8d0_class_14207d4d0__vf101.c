/* class_14207d4d0::vf101 @ 0x1417de8d0
 * name: class_14207d4d0::vf101 (vtable); C name class_14207d4d0__vf101
 * 54 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 101, introduced)
 * vtable slots:
 *   slot 101 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf101(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8, r9}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x410_32, f0x414_32, f0x418_32, f0x560_32 */

// 0x1417de8d0 class_14207d4d0__vf101 (54 bytes)
void class_14207d4d0__vf101(struct class_14207d4d0 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (a2 != this->f0x410_32 || a3 != this->f0x414_32 || a4 != this->f0x418_32) {
        this->f0x560_32 = this->f0x560_32 | 8;
        this->f0x410_32 = a2;
        this->f0x414_32 = a3;
        this->f0x418_32 = a4;
    }
    return;
}
