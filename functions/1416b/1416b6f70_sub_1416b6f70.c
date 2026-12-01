/* sub_1416b6f70 @ 0x1416b6f70
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1416c0450, this-adjust +0x38
 * tail calls:
 *   sub_1416c0450
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14205c3f8 slot 20, class_14205c5a0 slot 20
 * vtable slots:
 *   slot 20 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 20 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void sub_1416b6f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416b6f70 sub_1416b6f70 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1416b6f70(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    sub_1416c0450(a1 + 56, a2, a3, a4); return;
}
