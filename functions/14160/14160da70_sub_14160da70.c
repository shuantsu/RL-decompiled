/* sub_14160da70 @ 0x14160da70
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_14160da50, this-adjust -0x50
 * tail calls:
 *   sub_14160da50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 6 of the table of class_142051230 for its subobject at +0x50: adds 0xffffffffffffffb0 to this, then sub_14160da50
 * vtable slots:
 *   slot 6 of 0x142051488 vtable_142051488 [code]
 * interface:
 *   signature: void sub_14160da70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163a610_1; /* likely: accessed elsewhere (types.h) */

// 0x14160da70 sub_14160da70 (9 bytes)
// likely: that there is no result (heuristic)
void sub_14160da70(void *a1, struct s_14163a610_1 *a2)
{
    class_142051fa8__vf6((struct class_142051fa8 *)((uint64_t)a1 - 80), a2); return;
}
