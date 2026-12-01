/* sub_140624370 @ 0x140624370
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b7eaa0::vf95
 * tail calls:
 *   class_141b7eaa0::vf95
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c44958 slot 95, class_141c44ff8 slot 95, class_141c45698 slot 95, class_141d5df70 slot 95
 * vtable slots:
 *   slot 95 of 0x141c44958 vtable_141c44958 [code]
 *   slot 95 of 0x141c44ff8 vtable_141c44ff8 [code]
 *   slot 95 of 0x141c45698 vtable_141c45698 [code]
 *   slot 95 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: void sub_140624370(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h */

// 0x140624370 sub_140624370 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140624370(struct class_141b7eaa0 *a1, uint32_t a2)
{
    class_141b7eaa0__vf95(a1, a2); return;
}
