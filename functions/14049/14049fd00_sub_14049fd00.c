/* sub_14049fd00 @ 0x14049fd00
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bacda0 slot 2, class_141be7b40 slot 2, class_141bff480 slot 2
 * vtable slots:
 *   slot 2 of 0x141bacda0 vtable_141bacda0 [code]
 *   slot 2 of 0x141be7b40 vtable_141be7b40 [code]
 *   slot 2 of 0x141bff480 vtable_141bff480 [code]
 * interface:
 *   signature: void sub_14049fd00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14049fd00 sub_14049fd00 (17 bytes)
// likely: that there is no result (heuristic)
void sub_14049fd00(uint64_t a1, void *a2)
{
    VCALL(a2, 7)(a2, a1 + 32) /* likely */; return;
}
