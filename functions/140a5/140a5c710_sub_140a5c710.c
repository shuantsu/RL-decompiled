/* sub_140a5c710 @ 0x140a5c710
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140a238b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d273a0 slot 9, class_141d2ef90 slot 9
 * vtable slots:
 *   slot 9 of 0x141d273a0 vtable_141d273a0 [code]
 *   slot 9 of 0x141d2ef90 vtable_141d2ef90 [code]
 * interface:
 *   signature: i32@rax sub_140a5c710(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a5c710 sub_140a5c710 (8 bytes)
// likely: the result (heuristic)
int32_t sub_140a5c710(uint64_t a1, void *a2)
{
    return sub_140a238b0(a2);
}
