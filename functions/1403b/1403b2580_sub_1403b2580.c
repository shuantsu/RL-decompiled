/* sub_1403b2580 @ 0x1403b2580
 * 12 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 21, class_141a68418 slot 27, class_141a68418 slot 29, class_141a68688 slot 21, class_141a68688 slot 27, class_141a68688 slot 29, class_141a8a730 slot 21, class_141a8a730 slot 27, … (5527 in all)
 * vtable slots:
 *   slot 21 of 0x141a68418 vtable_141a68418 [code]
 *   slot 27 of 0x141a68418 vtable_141a68418 [code]
 *   slot 29 of 0x141a68418 vtable_141a68418 [code]
 *   slot 21 of 0x141a68688 vtable_141a68688 [code]
 *   slot 27 of 0x141a68688 vtable_141a68688 [code]
 *   slot 29 of 0x141a68688 vtable_141a68688 [code]
 *   slot 21 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 27 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 29 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 21 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 27 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 29 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 21 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 27 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 29 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 21 of 0x141a8afa0 vtable_141a8afa0 [code]
 * interface:
 *   signature: void sub_1403b2580(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403b2580 sub_1403b2580 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1403b2580(void *a1)
{
    VCALL(a1, 17)(a1, 0) /* likely */; return;
}
