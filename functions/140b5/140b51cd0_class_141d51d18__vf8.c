/* class_141d51d18::vf8 @ 0x140b51cd0
 * name: class_141d51d18::vf8 (vtable); C name class_141d51d18__vf8
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b842f8::vf8
 * tail calls:
 *   class_141b842f8::vf8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d51d18 (slot 8, overrides class_141b842f8::vf8; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 8 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: void class_141d51d18__vf8(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h */

// 0x140b51cd0 class_141d51d18__vf8 (5 bytes)
// likely: that there is no result (heuristic)
void class_141d51d18__vf8(struct class_141d51d18 *this)
{
    class_141b842f8__vf8((struct class_141b842f8 *)this); return;
}
