/* class_141b7c200::vf7 @ 0x1403ebee0
 * name: class_141b7c200::vf7 (vtable); C name class_141b7c200__vf7
 * 20 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b7c200 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141b7c200 vtable_141b7c200 [code]
 * interface:
 *   signature: void class_141b7c200__vf7(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7c200; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64 */

// 0x1403ebee0 class_141b7c200__vf7 (20 bytes)
// likely: that there is no result (heuristic)
void class_141b7c200__vf7(struct class_141b7c200 *this, uint32_t a2)
{
    *(uint32_u *)this->f0x18_64 = v_sitof32x4((uint128_t)a2);
    this->f0x10_32 = this->f0x10_32 | 2;
    return;
}
