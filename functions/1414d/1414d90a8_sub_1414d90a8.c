/* sub_1414d90a8 @ 0x1414d90a8
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_142020868::vf2, this-adjust -0x70
 * tail calls:
 *   class_142020868::vf2
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414d90a8(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414d90a8 sub_1414d90a8 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1414d90a8(void *a1, uint8_t a2)
{
    class_142020868__vf2((struct class_142020868 *)((uint64_t)a1 - 112), a2); return;
}
