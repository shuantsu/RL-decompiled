/* sub_140b50bc0 @ 0x140b50bc0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1405c0cc0
 * tail calls:
 *   sub_1405c0cc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d54200 slot 18, class_141d54dd8 slot 18, class_141d6aea0 slot 18
 * vtable slots:
 *   slot 18 of 0x141d54200 vtable_141d54200 [code]
 *   slot 18 of 0x141d54dd8 vtable_141d54dd8 [code]
 *   slot 18 of 0x141d6aea0 vtable_141d6aea0 [code]
 * interface:
 *   signature: void sub_140b50bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h */

// 0x140b50bc0 sub_140b50bc0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140b50bc0(struct class_141b7eaa0 *a1, void *a2)
{
    sub_1405c0cc0(a1, a2); return;
}
