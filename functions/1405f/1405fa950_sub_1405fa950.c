/* sub_1405fa950 @ 0x1405fa950
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1403b2430
 * tail calls:
 *   sub_1403b2430
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c31ce0 slot 8, class_141c31f80 slot 8, class_141c32220 slot 8, class_141c45fe0 slot 8, class_141c46308 slot 8, class_141c465f8 slot 8, class_141c468e8 slot 8, class_141c46bd8 slot 8, … (55 in all)
 * vtable slots:
 *   slot 8 of 0x141c31ce0 vtable_141c31ce0 [code]
 *   slot 8 of 0x141c31f80 vtable_141c31f80 [code]
 *   slot 8 of 0x141c32220 vtable_141c32220 [code]
 *   slot 8 of 0x141c45fe0 vtable_141c45fe0 [code]
 *   slot 8 of 0x141c46308 vtable_141c46308 [code]
 *   slot 8 of 0x141c465f8 vtable_141c465f8 [code]
 *   slot 8 of 0x141c468e8 vtable_141c468e8 [code]
 *   slot 8 of 0x141c46bd8 vtable_141c46bd8 [code]
 *   slot 8 of 0x141c46ec8 vtable_141c46ec8 [code]
 *   slot 8 of 0x141c471b8 vtable_141c471b8 [code]
 *   slot 8 of 0x141c474a8 vtable_141c474a8 [code]
 *   slot 8 of 0x141c47798 vtable_141c47798 [code]
 *   slot 8 of 0x141c47a88 vtable_141c47a88 [code]
 *   slot 8 of 0x141c47d78 vtable_141c47d78 [code]
 *   slot 8 of 0x141c48068 vtable_141c48068 [code]
 *   slot 8 of 0x141c48358 vtable_141c48358 [code]
 * interface:
 *   signature: void sub_1405fa950(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b2430_0; /* likely: accessed elsewhere (types.h) */

// 0x1405fa950 sub_1405fa950 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1405fa950(struct s_1403b2430_0 *a1)
{
    sub_1403b2430(a1); return;
}
