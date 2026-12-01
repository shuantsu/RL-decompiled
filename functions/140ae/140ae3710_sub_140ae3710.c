/* sub_140ae3710 @ 0x140ae3710
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141d30380::vf27
 * tail calls:
 *   class_141d30380::vf27
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d39258 slot 27, class_141d39418 slot 27
 * vtable slots:
 *   slot 27 of 0x141d39258 vtable_141d39258 [code]
 *   slot 27 of 0x141d39418 vtable_141d39418 [code]
 * interface:
 *   signature: void sub_140ae3710(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters at least these (a tail call may also read rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h */

// 0x140ae3710 sub_140ae3710 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140ae3710(struct class_141d30380 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    class_141d30380__vf27(a1, a2, a3, a4, a5, a6); return;
}
