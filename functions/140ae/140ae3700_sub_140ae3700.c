/* sub_140ae3700 @ 0x140ae3700
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141d30380::vf28
 * tail calls:
 *   class_141d30380::vf28
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d39258 slot 28, class_141d39418 slot 28
 * vtable slots:
 *   slot 28 of 0x141d39258 vtable_141d39258 [code]
 *   slot 28 of 0x141d39418 vtable_141d39418 [code]
 * interface:
 *   signature: i64@rax sub_140ae3700(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a tail call may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf9 at 0x140ace27d, through class_141d30380::vf28
 */
struct class_141d30380; /* likely: a class, its layout is in types.h */

// 0x140ae3700 sub_140ae3700 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_140ae3700(struct class_141d30380 *a1, uint128_t a2)
{
    return class_141d30380__vf28(a1, a2);
}
