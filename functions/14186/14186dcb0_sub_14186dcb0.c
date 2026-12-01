/* sub_14186dcb0 @ 0x14186dcb0
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_142092a10::vf0, this-adjust -0x88
 * tail calls:
 *   class_142092a10::vf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14186dcb0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14186dcb0 sub_14186dcb0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_14186dcb0(void *a1)
{
    class_142092a10__vf0((struct class_142092a10 *)((uint64_t)a1 - 136)); return;
}
