/* sub_1406f5d40 @ 0x1406f5d40
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b7eaa0::vf111
 * tail calls:
 *   class_141b7eaa0::vf111
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c7c0c8 slot 111, class_141edf148 slot 111
 * vtable slots:
 *   slot 111 of 0x141c7c0c8 vtable_141c7c0c8 [code]
 *   slot 111 of 0x141edf148 vtable_141edf148 [code]
 * interface:
 *   signature: void sub_1406f5d40(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h */

// 0x1406f5d40 sub_1406f5d40 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1406f5d40(struct class_141b7eaa0 *a1)
{
    class_141b7eaa0__vf111(a1); return;
}
