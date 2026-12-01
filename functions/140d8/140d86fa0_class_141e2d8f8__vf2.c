/* class_141e2d8f8::vf2 @ 0x140d86fa0
 * name: class_141e2d8f8::vf2 (vtable); C name class_141e2d8f8__vf2
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_140d62f00, this-adjust +0x8
 * tail calls:
 *   sub_140d62f00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e2d8f8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2d8f8 vtable_141e2d8f8 [code]
 * interface:
 *   signature: void class_141e2d8f8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2d8f8; /* likely: a class, its layout is in types.h */

struct s_140d62f00_1; /* likely: accessed elsewhere (types.h) */

// 0x140d86fa0 class_141e2d8f8__vf2 (9 bytes)
// likely: that there is no result (heuristic)
void class_141e2d8f8__vf2(struct class_141e2d8f8 *this, struct s_140d62f00_1 *a2)
{
    sub_140d62f00((void *)this + 8, a2); return;
}
