/* sub_14065fb80 @ 0x14065fb80
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1402f6180
 * tail calls:
 *   sub_1402f6180
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c528a8 slot 13, class_141c52c00 slot 13, class_141c52f60 slot 13, class_141c53338 slot 13, class_141c53698 slot 13, class_141c53a00 slot 13, class_141c53d78 slot 13, class_141d47740 slot 13, … (9 in all)
 * vtable slots:
 *   slot 13 of 0x141c528a8 vtable_141c528a8 [code]
 *   slot 13 of 0x141c52c00 vtable_141c52c00 [code]
 *   slot 13 of 0x141c52f60 vtable_141c52f60 [code]
 *   slot 13 of 0x141c53338 vtable_141c53338 [code]
 *   slot 13 of 0x141c53698 vtable_141c53698 [code]
 *   slot 13 of 0x141c53a00 vtable_141c53a00 [code]
 *   slot 13 of 0x141c53d78 vtable_141c53d78 [code]
 *   slot 13 of 0x141d47740 vtable_141d47740 [code]
 *   slot 13 of 0x141d479f8 vtable_141d479f8 [code]
 * interface:
 *   signature: void sub_14065fb80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b6a50_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b6a50_1; /* likely: accessed elsewhere (types.h) */

// 0x14065fb80 sub_14065fb80 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14065fb80(struct s_1403b6a50_0 *a1, struct s_1403b6a50_1 *a2)
{
    sub_1403b6a50(a1, a2); return;
}
