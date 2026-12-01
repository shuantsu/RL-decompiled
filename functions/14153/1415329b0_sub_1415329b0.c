/* sub_1415329b0 @ 0x1415329b0
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141517f50, this-adjust +0xd0
 * tail calls:
 *   sub_141517f50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 25 of the table of class_14201c340 for its subobject at +0x30: adds 0xd0 to this, then sub_141517f50
 * vtable slots:
 *   slot 25 of 0x14201c528 vtable_14201c528 [code]
 * interface:
 *   signature: void sub_1415329b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415329b0 sub_1415329b0 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1415329b0(void *a1, int64_t a2)
{
    sub_141517f50(a1 - 48, a2); return;
}
