/* sub_14186dcbc @ 0x14186dcbc
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_142092a10::vf52, this-adjust -0x88
 * tail calls:
 *   class_142092a10::vf52
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14186dcbc(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14186dcbc sub_14186dcbc (12 bytes)
// likely: that there is no result (heuristic)
void sub_14186dcbc(void *a1, uint16_t a2)
{
    class_142092a10__vf52((struct class_142092a10 *)((uint64_t)a1 - 136), a2); return;
}
