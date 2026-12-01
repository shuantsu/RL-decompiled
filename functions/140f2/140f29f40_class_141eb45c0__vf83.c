/* class_141eb45c0::vf83 @ 0x140f29f40
 * name: class_141eb45c0::vf83 (vtable); C name class_141eb45c0__vf83
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141e63a78::vf83
 * tail calls:
 *   class_141e63a78::vf83
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141eb45c0 (slot 83, overrides class_141e63a78::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: void class_141eb45c0__vf83(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb45c0; /* likely: a class, its layout is in types.h */

// 0x140f29f40 class_141eb45c0__vf83 (5 bytes)
// likely: that there is no result (heuristic)
void class_141eb45c0__vf83(struct class_141eb45c0 *this)
{
    class_141e63a78__vf83((struct class_141e63a78 *)this); return;
}
