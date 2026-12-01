/* class_141f1c930::vf38 @ 0x14102d4c0
 * name: class_141f1c930::vf38 (vtable); C name class_141f1c930__vf38
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141023040, this-adjust +0xe0
 * tail calls:
 *   sub_141023040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1c930 (slot 38, overrides _purecall) [likely]
 * vtable slots:
 *   slot 38 of 0x141f1c930 vtable_141f1c930 [code]
 * interface:
 *   signature: void class_141f1c930__vf38(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c930; /* likely: a class, its layout is in types.h */

// 0x14102d4c0 class_141f1c930__vf38 (12 bytes)
// likely: that there is no result (heuristic)
void class_141f1c930__vf38(struct class_141f1c930 *this)
{
    sub_141023040((void *)this + 224); return;
}
