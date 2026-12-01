/* sub_140447fd0 @ 0x140447fd0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140a56300
 * tail calls:
 *   sub_140a56300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b93f48 slot 10, class_141be3310 slot 10, class_141c023d0 slot 10
 * vtable slots:
 *   slot 10 of 0x141b93f48 vtable_141b93f48 [code]
 *   slot 10 of 0x141be3310 vtable_141be3310 [code]
 *   slot 10 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: void sub_140447fd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a56300_1; /* likely: accessed elsewhere (types.h) */

// 0x140447fd0 sub_140447fd0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140447fd0(uint64_t a1, struct s_140a56300_1 *a2)
{
    sub_140a56300(a1, a2); return;
}
