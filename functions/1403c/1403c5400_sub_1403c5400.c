/* sub_1403c5400 @ 0x1403c5400
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 47 (offset 0x178) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 26, class_141a68688 slot 26, class_141a8a730 slot 26, class_141a8a9a8 slot 26, class_141a8acf0 slot 26, class_141a8afa0 slot 26, class_141a8b210 slot 26, class_141a8b488 slot 26, … (1895 in all)
 * vtable slots:
 *   slot 26 of 0x141a68418 vtable_141a68418 [code]
 *   slot 26 of 0x141a68688 vtable_141a68688 [code]
 *   slot 26 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 26 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 26 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 26 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 26 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 26 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 26 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 26 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 26 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 26 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 26 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 26 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 26 of 0x141b51718 vtable_141b51718 [code]
 *   slot 26 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403c5400(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403c5400 sub_1403c5400 (10 bytes)
// likely: that there is no result (heuristic)
void sub_1403c5400(void *a1)
{
    VCALL(a1, 47)(a1) /* likely */; return;
}
