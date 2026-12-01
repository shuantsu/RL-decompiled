/* class_141e3f268::vf88 @ 0x140dbda00
 * name: class_141e3f268::vf88 (vtable); C name class_141e3f268__vf88
 * 36 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140dbd7d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e3f268 (slot 88, overrides _purecall) [likely]
 * vtable slots:
 *   slot 88 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf88(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dbda00 class_141e3f268__vf88 (36 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf88(uint64_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    sub_140dbd7d0(a2 == NULL ? 0 : (uint64_t)a2 - 16, a3, a4, a5); return;
}
