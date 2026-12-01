/* sub_14160db6c @ 0x14160db6c
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141649290, this-adjust -0x48
 * tail calls:
 *   sub_141649290
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 10 of the table of class_142051230 for its subobject at +0x48: adds 0xffffffffffffffb8 to this, then sub_141649290
 * class: thunk in slot 10 of the table of class_142053610 for its subobject at +0x48: adds 0xffffffffffffffb8 to this, then sub_141649290
 * class: thunk in slot 10 of the table of class_142053880 for its subobject at +0x158: adds 0xffffffffffffffb8 to this, then sub_141649290
 * class: thunk in slot 10 of the table of class_1420543e0 for its subobject at +0x48: adds 0xffffffffffffffb8 to this, then sub_141649290
 * vtable slots:
 *   slot 10 of 0x1420513d0 vtable_1420513d0 [code]
 *   slot 10 of 0x142053790 vtable_142053790 [code]
 *   slot 10 of 0x142053e30 vtable_142053e30 [code]
 *   slot 10 of 0x142054560 vtable_142054560 [code]
 * interface:
 *   signature: void sub_14160db6c(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160db6c sub_14160db6c (9 bytes)
// likely: that there is no result (heuristic)
void sub_14160db6c(void *a1)
{
    class_142051fa8__vf10((struct class_142051fa8 *)((uint64_t)a1 - 72)); return;
}
