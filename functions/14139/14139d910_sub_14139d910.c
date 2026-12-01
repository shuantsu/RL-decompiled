/* sub_14139d910 @ 0x14139d910
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14140fd20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d6d8 slot 8, class_142016bc0 slot 8
 * vtable slots:
 *   slot 8 of 0x14200d6d8 vtable_14200d6d8 [code]
 *   slot 8 of 0x142016bc0 vtable_142016bc0 [code]
 * interface:
 *   signature: void sub_14139d910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140fd20_0; /* likely: accessed elsewhere (types.h) */

struct s_14140fd20_1; /* likely: accessed elsewhere (types.h) */

// 0x14139d910 sub_14139d910 (8 bytes)
// likely: that there is no result (heuristic)
void sub_14139d910(struct s_14140fd20_0 *a1, struct s_14140fd20_1 *a2)
{
    sub_14140fd20(a1, a2, 6); return;
}
