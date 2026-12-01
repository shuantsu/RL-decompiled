/* class_141f1f390::vf11 @ 0x141058b50
 * name: class_141f1f390::vf11 (vtable); C name class_141f1f390__vf11
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1f390 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141f1f390 vtable_141f1f390 [code]
 * interface:
 *   signature: void class_141f1f390__vf11(i64 a0@rcx, i16 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f390; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141058b50 class_141f1f390__vf11 (13 bytes)
// likely: that there is no result (heuristic)
void class_141f1f390__vf11(struct class_141f1f390 *this, uint16_t a2, uint32_t a3)
{
    *(uint32_u *)(this->f0x8_64 + ((uint64_t)a2 << 3) + 4) = a3;
    return;
}
