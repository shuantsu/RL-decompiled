/* class_141b9c288::vf95 @ 0x1404833c0
 * name: class_141b9c288::vf95 (vtable); C name class_141b9c288__vf95
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b9c288 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x141b9c288 vtable_141b9c288 [code]
 * interface:
 *   signature: void class_141b9c288__vf95(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404833c0 class_141b9c288__vf95 (13 bytes)
// likely: that there is no result (heuristic)
void class_141b9c288__vf95(uint64_t a1, void *a2)
{
    VCALL(a2, 154)(a2, a2) /* likely */; return;
}
