/* class_142082ee0::vf11 @ 0x14181eda0
 * name: class_142082ee0::vf11 (vtable); C name class_142082ee0__vf11
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1417a7750
 * tail calls:
 *   sub_1417a7750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142082ee0 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142082ee0 vtable_142082ee0 [code]
 * interface:
 *   signature: i64@rax class_142082ee0__vf11(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142082ee0::vf8 at 0x14181edc3, through class_142082ee0::vf11
 */
struct class_142082ee0; /* likely: a class, its layout is in types.h */

// 0x14181eda0 class_142082ee0__vf11 (5 bytes)
// likely: the result (heuristic)
uint64_t class_142082ee0__vf11(struct class_142082ee0 *this)
{
    return sub_1417a7750(this);
}
