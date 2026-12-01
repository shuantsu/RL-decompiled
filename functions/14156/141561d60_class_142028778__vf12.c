/* class_142028778::vf12 @ 0x141561d60
 * name: class_142028778::vf12 (vtable); C name class_142028778__vf12
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_141561e70
 * tail calls:
 *   sub_141561e70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142028778 (slot 12, overrides class_142025148::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142028778 vtable_142028778 [code]
 * interface:
 *   signature: i8@rax class_142028778__vf12(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

struct s_141561e70_2; /* likely: accessed elsewhere (types.h) */

// 0x141561d60 class_142028778__vf12 (5 bytes)
// likely: the result (heuristic)
int8_t class_142028778__vf12(uint64_t a1, struct s_141626760_0 *a2, struct s_141561e70_2 *a3)
{
    return sub_141561e70(__noarg, a2, a3);
}
