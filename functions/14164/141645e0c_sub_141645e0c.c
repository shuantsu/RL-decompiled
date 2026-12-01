/* sub_141645e0c @ 0x141645e0c
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141645dc0, this-adjust -0x10
 * tail calls:
 *   sub_141645dc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 21 of the table of class_142053610 for its subobject at +0x48: adds 0xfffffffffffffff0 to this, then sub_141645dc0
 * class: thunk in slot 21 of the table of class_142053880 for its subobject at +0x158: adds 0xfffffffffffffff0 to this, then sub_141645dc0
 * vtable slots:
 *   slot 21 of 0x142053790 vtable_142053790 [code]
 *   slot 21 of 0x142053e30 vtable_142053e30 [code]
 * interface:
 *   signature: void sub_141645e0c(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141645e0c sub_141645e0c (9 bytes)
// likely: that there is no result (heuristic)
void sub_141645e0c(void *a1)
{
    sub_141645dc0(a1 - 16); return;
}
