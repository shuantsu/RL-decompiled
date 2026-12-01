/* class_1420a5538::vf9 @ 0x141962e60
 * name: class_1420a5538::vf9 (vtable); C name class_1420a5538__vf9
 * 14 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5538 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x1420a5538 vtable_1420a5538 [code]
 * interface:
 *   signature: void class_1420a5538__vf9(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5538; /* likely: a class, its layout is in types.h; fields used here: f0x40_32 */

// 0x141962e60 class_1420a5538__vf9 (14 bytes)
void class_1420a5538__vf9(struct class_1420a5538 *this, uint32_t a2)
{
    if (a2 == 0) {
        this->f0x40_32 = this->f0x40_32 & 0xfffffffd;
        return;
    }
    this->f0x40_32 = this->f0x40_32 | 2;
    return;
}
