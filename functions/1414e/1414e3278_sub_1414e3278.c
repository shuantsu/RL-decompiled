/* sub_1414e3278 @ 0x1414e3278
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1414e3240, this-adjust -0x30
 * tail calls:
 *   sub_1414e3240
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 14 of the table of class_14201c340 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_1414e3240
 * class: thunk in slot 15 of the table of class_14201c340 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_1414e3240
 * class: thunk in slot 14 of the table of class_14201c9c8 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_1414e3240
 * class: thunk in slot 15 of the table of class_14201c9c8 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_1414e3240
 * vtable slots:
 *   slot 14 of 0x14201c528 vtable_14201c528 [code]
 *   slot 15 of 0x14201c528 vtable_14201c528 [code]
 *   slot 14 of 0x14201cbb0 vtable_14201cbb0 [code]
 *   slot 15 of 0x14201cbb0 vtable_14201cbb0 [code]
 * interface:
 *   signature: void sub_1414e3278(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e3240_1; /* likely: accessed elsewhere (types.h) */

// 0x1414e3278 sub_1414e3278 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1414e3278(void *a1, struct s_1414e3240_1 *a2)
{
    sub_1414e3240(a1 - 48, a2); return;
}
