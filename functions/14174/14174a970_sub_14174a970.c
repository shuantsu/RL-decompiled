/* sub_14174a970 @ 0x14174a970
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_14174a980, this-adjust -0x20
 * tail calls:
 *   sub_14174a980
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 9 of the table of class_142071f18 for its subobject at +0x20: adds 0xffffffffffffffe0 to this, then sub_14174a980
 * vtable slots:
 *   slot 9 of 0x142071f20 vtable_142071f20 [code]
 * interface:
 *   signature: void sub_14174a970(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14174a970 sub_14174a970 (9 bytes)
// likely: that there is no result (heuristic)
void sub_14174a970(void *a1, uint8_t a2)
{
    sub_14174a980(a1 - 32, a2); return;
}
