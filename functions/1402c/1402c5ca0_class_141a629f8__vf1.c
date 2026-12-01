/* class_141a629f8::vf1 @ 0x1402c5ca0
 * name: class_141a629f8::vf1 (vtable); C name class_141a629f8__vf1
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1402c6820
 * tail calls:
 *   sub_1402c6820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a629f8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a629f8 vtable_141a629f8 [code]
 * interface:
 *   signature: i64@rax class_141a629f8__vf1(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a629f8; /* likely: a class, its layout is in types.h */

struct s_1402c2c10_2; /* likely: accessed elsewhere (types.h) */

// 0x1402c5ca0 class_141a629f8__vf1 (5 bytes)
// likely: the result (heuristic)
uint64_t class_141a629f8__vf1(struct class_141a629f8 *this, struct s_1402c2c10_2 *a2, uint128_t a3)
{
    return sub_1402c6820(this, a2, a3);
}
