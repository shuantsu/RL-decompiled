/* sub_14160dba4 @ 0x14160dba4
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_14160db90, this-adjust -0x18
 * tail calls:
 *   sub_14160db90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 16 of the table of class_142051230 for its subobject at +0x50: adds 0xffffffffffffffe8 to this, then sub_14160db90
 * vtable slots:
 *   slot 16 of 0x142051488 vtable_142051488 [code]
 * interface:
 *   signature: void sub_14160dba4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416499a0_2; /* likely: accessed elsewhere (types.h) */

// 0x14160dba4 sub_14160dba4 (9 bytes)
// likely: that there is no result (heuristic)
void sub_14160dba4(void *a1, uint64_t a2, struct s_1416499a0_2 *a3, uint64_t a4)
{
    sub_1416499a0(a1 - 24, a2, a3, a4); return;
}
