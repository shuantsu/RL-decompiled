/* sub_140924740 @ 0x140924740
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1403b3460
 * tail calls:
 *   sub_1403b3460
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c7a0e0 slot 49, class_141c7a440 slot 49, class_141d69e20 slot 49, class_141d6cc10 slot 49
 * vtable slots:
 *   slot 49 of 0x141c7a0e0 vtable_141c7a0e0 [code]
 *   slot 49 of 0x141c7a440 vtable_141c7a440 [code]
 *   slot 49 of 0x141d69e20 vtable_141d69e20 [code]
 *   slot 49 of 0x141d6cc10 vtable_141d6cc10 [code]
 * interface:
 *   signature: i32@rax sub_140924740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b3460_0; /* likely: accessed elsewhere (types.h) */

// 0x140924740 sub_140924740 (5 bytes)
// likely: the result (heuristic)
int32_t sub_140924740(struct s_1403b3460_0 *a1, void *a2, struct s_1403b3460_0 *a3, uint8_t a4)
{
    return sub_1403b3460(a1, a2, a3, a4);
}
