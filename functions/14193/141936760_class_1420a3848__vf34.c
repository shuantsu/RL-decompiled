/* class_1420a3848::vf34 @ 0x141936760
 * name: class_1420a3848::vf34 (vtable); C name class_1420a3848__vf34
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a3848 (slot 34, overrides _purecall) [likely]
 * vtable slots:
 *   slot 34 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: void class_1420a3848__vf34(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64 */

// 0x141936760 class_1420a3848__vf34 (9 bytes)
void class_1420a3848__vf34(struct class_1420a3848 *this, uint64_t a2, uint64_t a3)
{
    this->f0x58_64 = a2;
    this->f0x60_64 = a3;
    return;
}
