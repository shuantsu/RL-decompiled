/* class_142016450::vf4 @ 0x141488db0
 * name: class_142016450::vf4 (vtable); C name class_142016450__vf4
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_141489000
 * tail calls:
 *   sub_141489000
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142016450 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x142016450 vtable_142016450 [code]
 * interface:
 *   signature: void class_142016450__vf4(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2)  [parameters at least these (a tail call may also read r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016450; /* likely: a class, its layout is in types.h */

// 0x141488db0 class_142016450__vf4 (5 bytes)
// likely: that there is no result (heuristic)
void class_142016450__vf4(struct class_142016450 *this, uint128_t a2, uint128_t a3)
{
    sub_141489000(this, a2, a3); return;
}
