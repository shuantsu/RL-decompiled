/* sub_1405286b0 @ 0x1405286b0
 * 16 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   memcpy
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be1030 slot 52, class_141e3f268 slot 52
 * vtable slots:
 *   slot 52 of 0x141be1030 vtable_141be1030 [code]
 *   slot 52 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void sub_1405286b0(i64 a0@rcx (unused, likely), i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405286b0 sub_1405286b0 (16 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void sub_1405286b0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    memcpy(a4, a3, a5, a4) /* likely */; return;
}
