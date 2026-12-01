/* sub_14088e870 @ 0x14088e870
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to class_141c80a20::vf8
 * tail calls:
 *   class_141c80a20::vf8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80d60 slot 8, class_141c810a8 slot 8, class_141c813f8 slot 8, class_141c81748 slot 8, class_141cb88a0 slot 8, class_141cb8bf0 slot 8, class_141cb8f40 slot 8, class_141cb9290 slot 8, … (146 in all)
 * vtable slots:
 *   slot 8 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 8 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 8 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 8 of 0x141c81748 vtable_141c81748 [code]
 *   slot 8 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 8 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 8 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 8 of 0x141cb9290 vtable_141cb9290 [code]
 *   slot 8 of 0x141cb95e0 vtable_141cb95e0 [code]
 *   slot 8 of 0x141cb9930 vtable_141cb9930 [code]
 *   slot 8 of 0x141cb9c80 vtable_141cb9c80 [code]
 *   slot 8 of 0x141cb9fd0 vtable_141cb9fd0 [code]
 *   slot 8 of 0x141cba320 vtable_141cba320 [code]
 *   slot 8 of 0x141cba670 vtable_141cba670 [code]
 *   slot 8 of 0x141cba9c0 vtable_141cba9c0 [code]
 *   slot 8 of 0x141cbad10 vtable_141cbad10 [code]
 * interface:
 *   signature: void sub_14088e870(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c810a8; /* likely: a class, its layout is in types.h */

// 0x14088e870 sub_14088e870 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14088e870(struct class_141c810a8 *a1)
{
    class_141c80a20__vf8((struct class_141c80a20 *)a1); return;
}
