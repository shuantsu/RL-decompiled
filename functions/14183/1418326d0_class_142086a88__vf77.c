/* class_142086a88::vf77 @ 0x1418326d0
 * name: class_142086a88::vf77 (vtable); C name class_142086a88__vf77
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1417a7750
 * tail calls:
 *   sub_1417a7750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142086a88 (slot 77, introduced)
 * vtable slots:
 *   slot 77 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: i64@rax class_142086a88__vf77(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142086a88::vf74 at 0x14182f42d, through class_142086a88::vf77
 */
struct class_142086a88; /* likely: a class, its layout is in types.h */

// 0x1418326d0 class_142086a88__vf77 (5 bytes)
// likely: the result (heuristic)
uint64_t class_142086a88__vf77(struct class_142086a88 *this)
{
    return sub_1417a7750(this);
}
