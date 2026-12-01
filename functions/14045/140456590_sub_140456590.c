/* sub_140456590 @ 0x140456590
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1403b22b0
 * tail calls:
 *   sub_1403b22b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8ca20 slot 18, class_141c36d18 slot 18, class_141c37118 slot 18, class_141c37518 slot 18, class_141c37918 slot 18, class_141c37d18 slot 18, class_141c38118 slot 18, class_141c38520 slot 18, … (44 in all)
 * vtable slots:
 *   slot 18 of 0x141b8ca20 vtable_141b8ca20 [code]
 *   slot 18 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 18 of 0x141c37118 vtable_141c37118 [code]
 *   slot 18 of 0x141c37518 vtable_141c37518 [code]
 *   slot 18 of 0x141c37918 vtable_141c37918 [code]
 *   slot 18 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 18 of 0x141c38118 vtable_141c38118 [code]
 *   slot 18 of 0x141c38520 vtable_141c38520 [code]
 *   slot 18 of 0x141c419d8 vtable_141c419d8 [code]
 *   slot 18 of 0x141c828a0 vtable_141c828a0 [code]
 *   slot 18 of 0x141c82de8 vtable_141c82de8 [code]
 *   slot 18 of 0x141c83068 vtable_141c83068 [code]
 *   slot 18 of 0x141d35478 vtable_141d35478 [code]
 *   slot 18 of 0x141d357e0 vtable_141d357e0 [code]
 *   slot 18 of 0x141d427c8 vtable_141d427c8 [code]
 *   slot 18 of 0x141d4e520 vtable_141d4e520 [code]
 * interface:
 *   signature: void sub_140456590(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b22b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140456590 sub_140456590 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140456590(struct s_1403b22b0_0 *a1)
{
    sub_1403b22b0(a1); return;
}
