/* sub_14150be08 @ 0x14150be08
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_14150be00, this-adjust -0x30
 * tail calls:
 *   sub_14150be00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 21 of the table of class_14201c340 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_14150be00
 * vtable slots:
 *   slot 21 of 0x14201c528 vtable_14201c528 [code]
 * interface:
 *   signature: void sub_14150be08(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14150be08 sub_14150be08 (9 bytes)
// likely: that there is no result (heuristic)
void sub_14150be08(void *a1)
{
    class_14201abf8__vf21(a1 - 48); return;
}
