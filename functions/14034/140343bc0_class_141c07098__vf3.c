/* class_141c07098::vf3 @ 0x140343bc0
 * name: class_141c07098::vf3 (vtable); C name class_141c07098__vf3
 * 25 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c07098 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141c07098 vtable_141c07098 [code]
 * interface:
 *   signature: void class_141c07098__vf3(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140343bc0 class_141c07098__vf3 (25 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_141c07098__vf3(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    VCALL(a2, 1)(a2, (int32_t)a4 + a3, 1, a4) /* likely */; return;
}
