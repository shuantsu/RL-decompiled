/* sub_140dc4804 @ 0x140dc4804
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_140dc4980, this-adjust -0x18
 * tail calls:
 *   sub_140dc4980
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 0 of the table of class_141e42290 for its subobject at +0x18: adds 0xffffffffffffffe8 to this, then sub_140dc4980
 * vtable slots:
 *   slot 0 of 0x141e42418 vtable_141e42418 [code]
 * interface:
 *   signature: void sub_140dc4804(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dc4804 sub_140dc4804 (9 bytes)
// likely: that there is no result (heuristic)
void sub_140dc4804(void *a1, uint8_t a2)
{
    sub_140dc4980(a1 - 24, a2); return;
}
