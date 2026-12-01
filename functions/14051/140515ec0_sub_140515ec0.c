/* sub_140515ec0 @ 0x140515ec0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140a54140
 * tail calls:
 *   sub_140a54140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be3310 slot 11, class_141c023d0 slot 11
 * vtable slots:
 *   slot 11 of 0x141be3310 vtable_141be3310 [code]
 *   slot 11 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: void sub_140515ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a54140_0; /* likely: accessed elsewhere (types.h) */

struct s_140a54140_1; /* likely: accessed elsewhere (types.h) */

// 0x140515ec0 sub_140515ec0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140515ec0(struct s_140a54140_0 *a1, struct s_140a54140_1 *a2)
{
    sub_140a54140(a1, a2); return;
}
