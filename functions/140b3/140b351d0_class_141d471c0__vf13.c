/* class_141d471c0::vf13 @ 0x140b351d0
 * name: class_141d471c0::vf13 (vtable); C name class_141d471c0__vf13
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141d2e8d8::vf13
 * tail calls:
 *   class_141d2e8d8::vf13
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d471c0 (slot 13, overrides class_141d2e8d8::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141d471c0 vtable_141d471c0 [code]
 * interface:
 *   signature: void class_141d471c0__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d471c0; /* likely: a class, its layout is in types.h */

// 0x140b351d0 class_141d471c0__vf13 (5 bytes)
// likely: that there is no result (heuristic)
void class_141d471c0__vf13(struct class_141d471c0 *this, void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    class_141d2e8d8__vf13((struct class_141d2e8d8 *)this, a2, a3, a4, a5); return;
}
