/* sub_14160da1c @ 0x14160da1c
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1416330b0, this-adjust -0x50
 * tail calls:
 *   sub_1416330b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 27 of the table of class_142051230 for its subobject at +0x50: adds 0xffffffffffffffb0 to this, then sub_1416330b0
 * vtable slots:
 *   slot 27 of 0x142051488 vtable_142051488 [code]
 * interface:
 *   signature: void sub_14160da1c(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160da1c sub_14160da1c (9 bytes)
// likely: that there is no result (heuristic)
void sub_14160da1c(void *a1, uint32_t a2)
{
    sub_1416330b0((struct class_142052988 *)((uint64_t)a1 - 80), a2); return;
}
