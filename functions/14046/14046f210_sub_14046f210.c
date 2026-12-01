/* sub_14046f210 @ 0x14046f210
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1405d5630
 * tail calls:
 *   sub_1405d5630
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b9c588 slot 9, class_141d5b210 slot 9, class_141e33fb8 slot 9
 * vtable slots:
 *   slot 9 of 0x141b9c588 vtable_141b9c588 [code]
 *   slot 9 of 0x141d5b210 vtable_141d5b210 [code]
 *   slot 9 of 0x141e33fb8 vtable_141e33fb8 [code]
 * interface:
 *   signature: void sub_14046f210(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d5630_0; /* likely: accessed elsewhere (types.h) */

// 0x14046f210 sub_14046f210 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14046f210(struct s_1405d5630_0 *a1)
{
    sub_1405d5630(a1); return;
}
