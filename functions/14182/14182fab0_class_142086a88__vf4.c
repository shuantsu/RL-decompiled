/* class_142086a88::vf4 @ 0x14182fab0
 * name: class_142086a88::vf4 (vtable); C name class_142086a88__vf4
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142086a88 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: i64@rax class_142086a88__vf4(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142086a88::vf73 at 0x14182f0da, through class_142086a88::vf4
 * virtual caller (likely): class_142086a88::vf73 at 0x14182f27a, through class_142086a88::vf4
 */
struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x14182fab0 class_142086a88__vf4 (5 bytes)
// likely: the result (heuristic)
uint64_t class_142086a88__vf4(struct class_142086a88 *this)
{
    return this->f0x40_64;
}
