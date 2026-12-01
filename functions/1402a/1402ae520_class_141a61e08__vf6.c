/* class_141a61e08::vf6 @ 0x1402ae520
 * name: class_141a61e08::vf6 (vtable); C name class_141a61e08__vf6
 * 16 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1402ad920
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a61e08 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141a61e08 vtable_141a61e08 [code]
 * interface:
 *   signature: i64@rax class_141a61e08__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61e08; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x1402ae520 class_141a61e08__vf6 (16 bytes)
// likely: the result (heuristic)
uint64_t class_141a61e08__vf6(struct class_141a61e08 *this, void *a2)
{
    *(uint128_u *)(this->f0x40_64 + 16) = *(uint128_u *)a2;
    return sub_1402ad920(this);
}
