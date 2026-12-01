/* class_1420a47f8::vf16 @ 0x141958880
 * name: class_1420a47f8::vf16 (vtable); C name class_1420a47f8__vf16
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1419570a0
 * tail calls:
 *   sub_1419570a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a47f8 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x1420a47f8 vtable_1420a47f8 [code]
 * interface:
 *   signature: void class_1420a47f8__vf16(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h */

// 0x141958880 class_1420a47f8__vf16 (5 bytes)
// likely: that there is no result (heuristic)
void class_1420a47f8__vf16(struct class_1420a47f8 *this)
{
    sub_1419570a0(this); return;
}
