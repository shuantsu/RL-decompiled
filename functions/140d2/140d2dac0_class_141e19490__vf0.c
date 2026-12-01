/* class_141e19490::vf0 @ 0x140d2dac0
 * name: class_141e19490::vf0 (vtable); C name class_141e19490__vf0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141d8c6b8::vf0
 * tail calls:
 *   class_141d8c6b8::vf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e19490 (slot 0, overrides class_141d8c6b8::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x141e19490 vtable_141e19490 [code]
 * interface:
 *   signature: i8@rax class_141e19490__vf0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19490; /* likely: a class, its layout is in types.h */

// 0x140d2dac0 class_141e19490__vf0 (5 bytes)
// likely: the result (heuristic)
int8_t class_141e19490__vf0(struct class_141e19490 *this)
{
    return class_141d8c6b8__vf0((struct class_141d8c6b8 *)this);
}
