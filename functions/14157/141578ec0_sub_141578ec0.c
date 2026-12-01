/* sub_141578ec0 @ 0x141578ec0
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_14157ac90, this-adjust +0x50
 * tail calls:
 *   sub_14157ac90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142029520 slot 32, class_142029520 slot 33, class_1420296e8 slot 33
 * vtable slots:
 *   slot 32 of 0x142029520 vtable_142029520 [code]
 *   slot 33 of 0x142029520 vtable_142029520 [code]
 *   slot 33 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void sub_141578ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141578ec0 sub_141578ec0 (9 bytes)
// likely: that there is no result (heuristic)
void sub_141578ec0(void *a1, struct s_14157ac90_1 *a2)
{
    sub_14157ac90(a1 + 80, a2); return;
}
