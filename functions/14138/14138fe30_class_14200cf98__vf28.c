/* class_14200cf98::vf28 @ 0x14138fe30
 * name: class_14200cf98::vf28 (vtable); C name class_14200cf98__vf28
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141379000, this-adjust +0x43a0
 * tail calls:
 *   sub_141379000
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cf98 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf28(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h */

// 0x14138fe30 class_14200cf98__vf28 (12 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__vf28(struct class_14200cf98 *this, uint8_t a2)
{
    sub_141379000((void *)this + 0x43a0, a2); return;
}
