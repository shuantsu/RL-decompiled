/* class_142091e00::vf2 @ 0x141866350
 * name: class_142091e00::vf2 (vtable); C name class_142091e00__vf2
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141753c30, this-adjust +0x18
 * tail calls:
 *   sub_141753c30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142091e00 (slot 2, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 2 of 0x142091e00 vtable_142091e00 [code]
 *   slot 2 of 0x1420922e0 vtable_1420922e0 [code]
 *   slot 2 of 0x142099990 vtable_142099990 [code]
 *   slot 2 of 0x142099e90 vtable_142099e90 [code]
 *   slot 2 of 0x1420a11f0 vtable_1420a11f0 [code]
 * interface:
 *   signature: void class_142091e00__vf2(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142091e00; /* likely: a class, its layout is in types.h */

// 0x141866350 class_142091e00__vf2 (9 bytes)
// likely: that there is no result (heuristic)
void class_142091e00__vf2(struct class_142091e00 *this, uint32_t a2)
{
    sub_141753c30((void *)this + 24, a2); return;
}
