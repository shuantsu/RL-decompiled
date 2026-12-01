/* sub_140ac5ed0 @ 0x140ac5ed0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140b2db40
 * tail calls:
 *   sub_140b2db40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d32538 slot 8, class_141d32890 slot 8, class_141d32f40 slot 8, class_141d4f9e0 slot 8
 * vtable slots:
 *   slot 8 of 0x141d32538 vtable_141d32538 [code]
 *   slot 8 of 0x141d32890 vtable_141d32890 [code]
 *   slot 8 of 0x141d32f40 vtable_141d32f40 [code]
 *   slot 8 of 0x141d4f9e0 vtable_141d4f9e0 [code]
 * interface:
 *   signature: void sub_140ac5ed0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2db40_0; /* likely: accessed elsewhere (types.h) */

// 0x140ac5ed0 sub_140ac5ed0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140ac5ed0(struct s_140b2db40_0 *a1)
{
    sub_140b2db40(a1); return;
}
