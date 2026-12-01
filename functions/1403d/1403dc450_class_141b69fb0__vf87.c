/* class_141b69fb0::vf87 @ 0x1403dc450
 * name: class_141b69fb0::vf87 (vtable); C name class_141b69fb0__vf87
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b69fb0 (slot 87, overrides class_141a8bc00::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141b69fb0 vtable_141b69fb0 [code]
 * interface:
 *   signature: void class_141b69fb0__vf87(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf88 at 0x1403d7c26, through class_141a8bc00::vf87
 */
// 0x1403dc450 class_141b69fb0__vf87 (13 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141b69fb0__vf87(uint64_t a1, void *a2, uint64_t a3)
{
    VCALL(a2, 8)(a2, a3, a3) /* likely */; return;
}
