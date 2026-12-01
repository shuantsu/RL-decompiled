/* sub_14186ff80 @ 0x14186ff80
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_14186e8b0
 * tail calls:
 *   sub_14186e8b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 24, class_142094140 slot 24, class_142094950 slot 24, class_142094e80 slot 24, class_1420953d8 slot 24, class_142095910 slot 24, class_142095e58 slot 24, class_1420963f8 slot 24, … (9 in all)
 * vtable slots:
 *   slot 24 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 24 of 0x142094140 vtable_142094140 [code]
 *   slot 24 of 0x142094950 vtable_142094950 [code]
 *   slot 24 of 0x142094e80 vtable_142094e80 [code]
 *   slot 24 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 24 of 0x142095910 vtable_142095910 [code]
 *   slot 24 of 0x142095e58 vtable_142095e58 [code]
 *   slot 24 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 24 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void sub_14186ff80(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186e8b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14186ff80 sub_14186ff80 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14186ff80(struct s_14186e8b0_0 *a1, uint16_t a2)
{
    sub_14186e8b0(a1, a2); return;
}
