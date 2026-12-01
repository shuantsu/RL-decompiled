/* sub_1403ee680 @ 0x1403ee680
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b7eaa0::vf9
 * tail calls:
 *   class_141b7eaa0::vf9
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7f7d0 slot 9, class_141b7fe68 slot 9, class_141d5a4d0 slot 9, class_141d5ab70 slot 9, class_141edf148 slot 9
 * vtable slots:
 *   slot 9 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 9 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 9 of 0x141d5a4d0 vtable_141d5a4d0 [code]
 *   slot 9 of 0x141d5ab70 vtable_141d5ab70 [code]
 *   slot 9 of 0x141edf148 vtable_141edf148 [code]
 * interface:
 *   signature: i64@rax sub_1403ee680(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h */

// 0x1403ee680 sub_1403ee680 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_1403ee680(struct class_141b7eaa0 *a1)
{
    return class_141b7eaa0__vf9(a1);
}
