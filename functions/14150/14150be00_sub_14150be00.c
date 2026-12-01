/* sub_14150be00 @ 0x14150be00
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to class_14201abf8::vf21
 * tail calls:
 *   class_14201abf8::vf21
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201b370 slot 21, class_14201c340 slot 21
 * vtable slots:
 *   slot 21 of 0x14201b370 vtable_14201b370 [code]
 *   slot 21 of 0x14201c340 vtable_14201c340 [code]
 * interface:
 *   signature: void sub_14150be00(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abf8; /* likely: a class, its layout is in types.h */

// 0x14150be00 sub_14150be00 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14150be00(struct class_14201abf8 *a1)
{
    class_14201abf8__vf21(a1); return;
}
