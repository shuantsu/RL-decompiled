/* sub_14160db98 @ 0x14160db98
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_14160db90, this-adjust -0x10
 * tail calls:
 *   sub_14160db90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 16 of the table of class_142051230 for its subobject at +0x48: adds 0xfffffffffffffff0 to this, then sub_14160db90
 * class: thunk in slot 16 of the table of class_142053610 for its subobject at +0x48: adds 0xfffffffffffffff0 to this, then sub_14160db90
 * class: thunk in slot 16 of the table of class_142053880 for its subobject at +0x158: adds 0xfffffffffffffff0 to this, then sub_14160db90
 * class: thunk in slot 16 of the table of class_1420543e0 for its subobject at +0x48: adds 0xfffffffffffffff0 to this, then sub_14160db90
 * vtable slots:
 *   slot 16 of 0x1420513d0 vtable_1420513d0 [code]
 *   slot 16 of 0x142053790 vtable_142053790 [code]
 *   slot 16 of 0x142053e30 vtable_142053e30 [code]
 *   slot 16 of 0x142054560 vtable_142054560 [code]
 * interface:
 *   signature: void sub_14160db98(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416499a0_2; /* likely: accessed elsewhere (types.h) */

// 0x14160db98 sub_14160db98 (9 bytes)
// likely: that there is no result (heuristic)
void sub_14160db98(void *a1, uint64_t a2, struct s_1416499a0_2 *a3, uint64_t a4)
{
    sub_1416499a0(a1 - 16, a2, a3, a4); return;
}
