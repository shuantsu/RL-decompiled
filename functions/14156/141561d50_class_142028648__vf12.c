/* class_142028648::vf12 @ 0x141561d50
 * name: class_142028648::vf12 (vtable); C name class_142028648__vf12
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_141561df0
 * tail calls:
 *   sub_141561df0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142028648 (slot 12, overrides class_142025148::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142028648 vtable_142028648 [code]
 * interface:
 *   signature: i8@rax class_142028648__vf12(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

struct s_141561df0_2; /* likely: accessed elsewhere (types.h) */

// 0x141561d50 class_142028648__vf12 (5 bytes)
// likely: the result (heuristic)
int8_t class_142028648__vf12(uint64_t a1, struct s_141625540_0 *a2, struct s_141561df0_2 *a3)
{
    return sub_141561df0(__noarg, a2, a3);
}
