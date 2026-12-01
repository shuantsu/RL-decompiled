/* sub_1404ccda0 @ 0x1404ccda0
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bc30b8 slot 79, class_141bc6910 slot 79
 * vtable slots:
 *   slot 79 of 0x141bc30b8 vtable_141bc30b8 [code]
 *   slot 79 of 0x141bc6910 vtable_141bc6910 [code]
 * interface:
 *   signature: i64@rax sub_1404ccda0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404ccda0 sub_1404ccda0 (13 bytes)
// likely: the result (heuristic)
uint64_t sub_1404ccda0(uint64_t a1, void *a2)
{
    return VCALL(a2, 87)(a2, a2) /* likely */;
}
