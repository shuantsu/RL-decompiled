/* class_14200cf98::vf60 @ 0x141389ab0
 * name: class_14200cf98::vf60 (vtable); C name class_14200cf98__vf60
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cf98 (slot 60, introduced)
 * vtable slots:
 *   slot 60 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i32@rax class_14200cf98__vf60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x4340_32 */

// 0x141389ab0 class_14200cf98__vf60 (13 bytes)
// likely: the result (heuristic)
int32_t class_14200cf98__vf60(struct class_14200cf98 *this)
{
    return (this->f0x4340_32 >> 21) & 1;
}
