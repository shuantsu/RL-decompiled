/* class_141dff4a8::vf9 @ 0x140cf1340
 * name: class_141dff4a8::vf9 (vtable); C name class_141dff4a8__vf9
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141dfd610::vf9
 * tail calls:
 *   class_141dfd610::vf9
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dff4a8 (slot 9, overrides class_141dfd610::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: void class_141dff4a8__vf9(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff4a8; /* likely: a class, its layout is in types.h */

// 0x140cf1340 class_141dff4a8__vf9 (5 bytes)
// likely: that there is no result (heuristic)
void class_141dff4a8__vf9(struct class_141dff4a8 *this)
{
    class_141dfd610__vf9((struct class_141dfd610 *)this); return;
}
