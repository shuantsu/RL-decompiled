/* sub_14160db90 @ 0x14160db90
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to sub_1416499a0
 * tail calls:
 *   sub_1416499a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 16 of the table of class_142051230 for its subobject at +0x38: adds 0x0 to this, then sub_1416499a0
 * class: thunk in slot 16 of the table of class_142053610 for its subobject at +0x38: adds 0x0 to this, then sub_1416499a0
 * class: thunk in slot 16 of the table of class_142053880 for its subobject at +0x148: adds 0x0 to this, then sub_1416499a0
 * class: thunk in slot 16 of the table of class_1420543e0 for its subobject at +0x38: adds 0x0 to this, then sub_1416499a0
 * vtable slots:
 *   slot 16 of 0x142051320 vtable_142051320 [code]
 *   slot 16 of 0x1420536e0 vtable_1420536e0 [code]
 *   slot 16 of 0x142053d80 vtable_142053d80 [code]
 *   slot 16 of 0x1420544b0 vtable_1420544b0 [code]
 * interface:
 *   signature: void sub_14160db90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416499a0_2; /* likely: accessed elsewhere (types.h) */

// 0x14160db90 sub_14160db90 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14160db90(void *a1, uint64_t a2, struct s_1416499a0_2 *a3, uint64_t a4)
{
    sub_1416499a0(a1, a2, a3, a4); return;
}
