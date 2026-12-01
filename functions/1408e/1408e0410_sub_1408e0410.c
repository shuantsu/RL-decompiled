/* sub_1408e0410 @ 0x1408e0410
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b84838::vf170
 * tail calls:
 *   class_141b84838::vf170
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cdf598 slot 170, class_141d6c658 slot 170, class_141ee5020 slot 170, class_141ee55e0 slot 170, class_141ee5ba0 slot 170, class_141ee6160 slot 170, class_141ee6720 slot 170, class_141ee6ce0 slot 170, … (9 in all)
 * vtable slots:
 *   slot 170 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 170 of 0x141d6c658 vtable_141d6c658 [code]
 *   slot 170 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 170 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 170 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 170 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 170 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 170 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 170 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void sub_1408e0410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b84838::vf139 at 0x140421c53, through class_141b84838::vf170
 */
struct class_141b84838; /* likely: a class, its layout is in types.h */

// 0x1408e0410 sub_1408e0410 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1408e0410(struct class_141b84838 *a1, int64_t a2, void *a3)
{
    class_141b84838__vf170(a1, a2, a3); return;
}
