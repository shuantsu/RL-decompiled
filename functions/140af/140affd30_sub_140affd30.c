/* sub_140affd30 @ 0x140affd30
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b842f8::vf18
 * tail calls:
 *   class_141b842f8::vf18
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d42218 slot 18, class_141d61468 slot 18, class_141ecb690 slot 18, class_141ed89f8 slot 18
 * vtable slots:
 *   slot 18 of 0x141d42218 vtable_141d42218 [code]
 *   slot 18 of 0x141d61468 vtable_141d61468 [code]
 *   slot 18 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 18 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void sub_140affd30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h */

// 0x140affd30 sub_140affd30 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140affd30(struct class_141b842f8 *a1, void *a2)
{
    class_141b842f8__vf18(a1, a2); return;
}
