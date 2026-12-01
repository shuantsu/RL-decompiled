/* sub_1414f4198 @ 0x1414f4198
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1414f4190, this-adjust -0x30
 * tail calls:
 *   sub_1414f4190
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 6 of the table of class_14201c340 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_1414f4190
 * class: thunk in slot 6 of the table of class_14201c9c8 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then sub_1414f4190
 * vtable slots:
 *   slot 6 of 0x14201c528 vtable_14201c528 [code]
 *   slot 6 of 0x14201cbb0 vtable_14201cbb0 [code]
 * interface:
 *   signature: void sub_1414f4198(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f41b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414f4198 sub_1414f4198 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1414f4198(void *a1, struct s_1414f41b0_1 *a2)
{
    class_14201abf8__vf6(a1 - 48, a2); return;
}
