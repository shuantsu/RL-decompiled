/* sub_1407106d0 @ 0x1407106d0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141c8a330::vf80
 * tail calls:
 *   class_141c8a330::vf80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c8a850 slot 80, class_141c8c710 slot 80, class_141c8e860 slot 80
 * vtable slots:
 *   slot 80 of 0x141c8a850 vtable_141c8a850 [code]
 *   slot 80 of 0x141c8c710 vtable_141c8c710 [code]
 *   slot 80 of 0x141c8e860 vtable_141c8e860 [code]
 * interface:
 *   signature: void sub_1407106d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8a330; /* likely: a class, its layout is in types.h */

// 0x1407106d0 sub_1407106d0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1407106d0(struct class_141c8a330 *a1, void *a2)
{
    class_141c8a330__vf80(a1, a2); return;
}
