/* class_141a61e08::vf7 @ 0x1402a89a0
 * name: class_141a61e08::vf7 (vtable); C name class_141a61e08__vf7
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a61e08 (slot 7, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 7 of 0x141a61820 vtable_141a61820 [code]
 *   slot 7 of 0x141a61e08 vtable_141a61e08 [code]
 * interface:
 *   signature: i64@rax class_141a61e08__vf7(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a61820::vf6 at 0x14029a553, through class_141a61820::vf7 (vf7__purecall)
 */
struct class_141a61e08; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x1402a89a0 class_141a61e08__vf7 (9 bytes)
// likely: the result (heuristic)
uint64_t class_141a61e08__vf7(struct class_141a61e08 *this)
{
    return this->f0x40_64 + 16;
}
