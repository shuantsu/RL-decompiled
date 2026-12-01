/* class_141bd7778::vf0 @ 0x14050d420
 * name: class_141bd7778::vf0 (vtable); C name class_141bd7778__vf0
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1404f72c0, this-adjust +0x10
 * tail calls:
 *   sub_1404f72c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bd7778 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141bd7778 vtable_141bd7778 [code]
 * interface:
 *   signature: void class_141bd7778__vf0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb88a0::vf5 at 0x1405092aa, through class_141bd7778::vf0
 */
struct class_141bd7778; /* likely: a class, its layout is in types.h */

// 0x14050d420 class_141bd7778__vf0 (9 bytes)
// likely: that there is no result (heuristic)
void class_141bd7778__vf0(struct class_141bd7778 *this)
{
    sub_1404f72c0((void *)this + 16); return;
}
