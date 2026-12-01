/* class_142074748::vf4 @ 0x141795930
 * name: class_142074748::vf4 (vtable); C name class_142074748__vf4
 * 14 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142074748 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142074748 vtable_142074748 [code]
 * interface:
 *   signature: i32@rax class_142074748__vf4(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074748; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x141795930 class_142074748__vf4 (14 bytes)
// likely: the result (heuristic)
int32_t class_142074748__vf4(struct class_142074748 *this)
{
    return ((uint64_t)(this->f0x8_32 * 3) << 3) + 36;
}
