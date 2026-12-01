/* class_141d44a38::vf3 @ 0x140b021c0
 * name: class_141d44a38::vf3 (vtable); C name class_141d44a38__vf3
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140b02270
 * tail calls:
 *   sub_140b02270
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d44a38 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141d44a38 vtable_141d44a38 [code]
 * interface:
 *   signature: void class_141d44a38__vf3(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44a38; /* likely: a class, its layout is in types.h */

// 0x140b021c0 class_141d44a38__vf3 (5 bytes)
// likely: that there is no result (heuristic)
void class_141d44a38__vf3(struct class_141d44a38 *this, uint32_t a2, uint8_t a3)
{
    sub_140b02270(this, a2, a3); return;
}
