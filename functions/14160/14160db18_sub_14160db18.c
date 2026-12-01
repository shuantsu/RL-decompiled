/* sub_14160db18 @ 0x14160db18
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141648f10, this-adjust -0x38
 * tail calls:
 *   sub_141648f10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 8 of the table of class_142051230 for its subobject at +0x38: adds 0xffffffffffffffc8 to this, then sub_141648f10
 * vtable slots:
 *   slot 8 of 0x142051320 vtable_142051320 [code]
 * interface:
 *   signature: void sub_14160db18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141648f10_1; /* likely: accessed elsewhere (types.h) */

// 0x14160db18 sub_14160db18 (9 bytes)
// likely: that there is no result (heuristic)
void sub_14160db18(void *a1, struct s_141648f10_1 *a2)
{
    sub_141648f10((struct class_142052988 *)((uint64_t)a1 - 56), a2); return;
}
