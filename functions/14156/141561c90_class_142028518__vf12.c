/* class_142028518::vf12 @ 0x141561c90
 * name: class_142028518::vf12 (vtable); C name class_142028518__vf12
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_141561d70
 * tail calls:
 *   sub_141561d70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142028518 (slot 12, overrides class_142025148::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142028518 vtable_142028518 [code]
 * interface:
 *   signature: i8@rax class_142028518__vf12(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141561d70_2; /* likely: accessed elsewhere (types.h) */

// 0x141561c90 class_142028518__vf12 (5 bytes)
// likely: the result (heuristic)
int8_t class_142028518__vf12(uint64_t a1, struct s_1416257e0_0 *a2, struct s_141561d70_2 *a3)
{
    return sub_141561d70(__noarg, a2, a3);
}
