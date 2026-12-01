/* class_1420314b0::vf21 @ 0x141595610
 * name: class_1420314b0::vf21 (vtable); C name class_1420314b0__vf21
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420314b0 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x1420314b0 vtable_1420314b0 [code]
 * interface:
 *   signature: i8@rax class_1420314b0__vf21(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420314b0; /* likely: a class, its layout is in types.h; fields used here: f0x88_16 */

// 0x141595610 class_1420314b0__vf21 (12 bytes)
// likely: the result (heuristic)
int8_t class_1420314b0__vf21(struct class_1420314b0 *this)
{
    return this->f0x88_16 != 0;
}
