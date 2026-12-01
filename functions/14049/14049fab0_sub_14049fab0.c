/* sub_14049fab0 @ 0x14049fab0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_14057c700
 * tail calls:
 *   sub_14057c700
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ba7138 slot 10, class_141d55850 slot 10
 * vtable slots:
 *   slot 10 of 0x141ba7138 vtable_141ba7138 [code]
 *   slot 10 of 0x141d55850 vtable_141d55850 [code]
 * interface:
 *   signature: i32@rax sub_14049fab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_1; /* likely: accessed elsewhere (types.h) */

// 0x14049fab0 sub_14049fab0 (5 bytes)
// likely: the result (heuristic)
int32_t sub_14049fab0(struct s_14057c700_0 *a1, struct s_14057c700_1 *a2)
{
    return sub_14057c700(a1, a2);
}
