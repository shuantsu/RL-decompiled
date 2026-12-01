/* sub_140453f70 @ 0x140453f70
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1405f6880
 * tail calls:
 *   sub_1405f6880
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b900a8 slot 86, class_141d6b548 slot 86, class_141d6baf8 slot 86, class_141d6c0a8 slot 86, class_141eb1d00 slot 86
 * vtable slots:
 *   slot 86 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 86 of 0x141d6b548 vtable_141d6b548 [code]
 *   slot 86 of 0x141d6baf8 vtable_141d6baf8 [code]
 *   slot 86 of 0x141d6c0a8 vtable_141d6c0a8 [code]
 *   slot 86 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: i8@rax sub_140453f70(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140453f70 sub_140453f70 (5 bytes)
// likely: the result (heuristic)
int8_t sub_140453f70(void *a1)
{
    return sub_1405f6880(a1);
}
