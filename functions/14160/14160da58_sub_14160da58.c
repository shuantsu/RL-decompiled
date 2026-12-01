/* sub_14160da58 @ 0x14160da58
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_14160da50, this-adjust -0x38
 * tail calls:
 *   sub_14160da50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 6 of the table of class_142051230 for its subobject at +0x38: adds 0xffffffffffffffc8 to this, then sub_14160da50
 * class: thunk in slot 6 of the table of class_142053610 for its subobject at +0x38: adds 0xffffffffffffffc8 to this, then sub_14160da50
 * class: thunk in slot 6 of the table of class_142053880 for its subobject at +0x148: adds 0xffffffffffffffc8 to this, then sub_14160da50
 * class: thunk in slot 6 of the table of class_1420543e0 for its subobject at +0x38: adds 0xffffffffffffffc8 to this, then sub_14160da50
 * vtable slots:
 *   slot 6 of 0x142051320 vtable_142051320 [code]
 *   slot 6 of 0x1420536e0 vtable_1420536e0 [code]
 *   slot 6 of 0x142053d80 vtable_142053d80 [code]
 *   slot 6 of 0x1420544b0 vtable_1420544b0 [code]
 * interface:
 *   signature: void sub_14160da58(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163a610_1; /* likely: accessed elsewhere (types.h) */

// 0x14160da58 sub_14160da58 (9 bytes)
// likely: that there is no result (heuristic)
void sub_14160da58(void *a1, struct s_14163a610_1 *a2)
{
    class_142051fa8__vf6((struct class_142051fa8 *)((uint64_t)a1 - 56), a2); return;
}
