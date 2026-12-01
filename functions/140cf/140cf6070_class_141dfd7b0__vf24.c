/* class_141dfd7b0::vf24 @ 0x140cf6070
 * name: class_141dfd7b0::vf24 (vtable); C name class_141dfd7b0__vf24
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1413659a0
 * tail calls:
 *   sub_1413659a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dfd7b0 (slot 24, overrides sub_140cf6050) [likely]
 * vtable slots:
 *   slot 24 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 * interface:
 *   signature: void class_141dfd7b0__vf24(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd7b0; /* likely: a class, its layout is in types.h */

// 0x140cf6070 class_141dfd7b0__vf24 (5 bytes)
// likely: that there is no result (heuristic)
void class_141dfd7b0__vf24(struct class_141dfd7b0 *this)
{
    sub_1413659a0(this); return;
}
