/* sub_14065efa0 @ 0x14065efa0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1405c1700
 * tail calls:
 *   sub_1405c1700
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c514e8 slot 8, class_141d6aea0 slot 8
 * vtable slots:
 *   slot 8 of 0x141c514e8 vtable_141c514e8 [code]
 *   slot 8 of 0x141d6aea0 vtable_141d6aea0 [code]
 * interface:
 *   signature: i64@rax sub_14065efa0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h */

// 0x14065efa0 sub_14065efa0 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_14065efa0(struct class_141b7eaa0 *a1)
{
    return sub_1405c1700(a1);
}
