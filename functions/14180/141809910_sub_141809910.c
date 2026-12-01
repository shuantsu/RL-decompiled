/* sub_141809910 @ 0x141809910
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1418097d0
 * tail calls:
 *   sub_1418097d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 0 of the table of class_142080d28 for its subobject at +0x10: adds 0x0 to this, then sub_1418097d0
 * vtable slots:
 *   slot 0 of 0x142080d60 vtable_142080d60 [code]
 * interface:
 *   signature: void sub_141809910(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h */

// 0x141809910 sub_141809910 (5 bytes)
// likely: that there is no result (heuristic)
void sub_141809910(struct class_142080c40 *this)
{
    sub_1418097d0(this); return;
}
