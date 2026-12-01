/* class_142084158::vf4 @ 0x141823410
 * name: class_142084158::vf4 (vtable); C name class_142084158__vf4
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1417a7750, this-adjust +0x28
 * tail calls:
 *   sub_1417a7750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142084158 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf4(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142084158::vf2 at 0x141823378, through class_142084158::vf4
 */
struct class_142084158; /* likely: a class, its layout is in types.h */

// 0x141823410 class_142084158__vf4 (9 bytes)
// likely: the result (heuristic)
uint64_t class_142084158__vf4(struct class_142084158 *this)
{
    return sub_1417a7750((void *)this + 40);
}
