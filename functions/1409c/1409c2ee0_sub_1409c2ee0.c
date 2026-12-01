/* sub_1409c2ee0 @ 0x1409c2ee0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141cfe248::vf111
 * tail calls:
 *   class_141cfe248::vf111
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cfefb8 slot 111, class_141d00a98 slot 111, class_141d01150 slot 111, class_141d01808 slot 111, class_141d01ec0 slot 111, class_141d02578 slot 111, class_141d032e8 slot 111, class_141d04058 slot 111
 * vtable slots:
 *   slot 111 of 0x141cfefb8 vtable_141cfefb8 [code]
 *   slot 111 of 0x141d00a98 vtable_141d00a98 [code]
 *   slot 111 of 0x141d01150 vtable_141d01150 [code]
 *   slot 111 of 0x141d01808 vtable_141d01808 [code]
 *   slot 111 of 0x141d01ec0 vtable_141d01ec0 [code]
 *   slot 111 of 0x141d02578 vtable_141d02578 [code]
 *   slot 111 of 0x141d032e8 vtable_141d032e8 [code]
 *   slot 111 of 0x141d04058 vtable_141d04058 [code]
 * interface:
 *   signature: void sub_1409c2ee0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141cfe248; /* likely: a class, its layout is in types.h */

// 0x1409c2ee0 sub_1409c2ee0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1409c2ee0(struct class_141cfe248 *a1)
{
    class_141cfe248__vf111(a1); return;
}
