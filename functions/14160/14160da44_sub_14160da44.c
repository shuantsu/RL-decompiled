/* sub_14160da44 @ 0x14160da44
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1416382d0, this-adjust -0x50
 * tail calls:
 *   sub_1416382d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 28 of the table of class_142051230 for its subobject at +0x50: adds 0xffffffffffffffb0 to this, then sub_1416382d0
 * vtable slots:
 *   slot 28 of 0x142051488 vtable_142051488 [code]
 * interface:
 *   signature: void sub_14160da44(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160da44 sub_14160da44 (9 bytes)
// likely: that there is no result (heuristic)
void sub_14160da44(void *a1)
{
    sub_1416382d0((struct class_142052988 *)((uint64_t)a1 - 80)); return;
}
