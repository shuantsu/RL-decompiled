/* class_141f1c930::vf37 @ 0x14102d3e0
 * name: class_141f1c930::vf37 (vtable); C name class_141f1c930__vf37
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141022d50, this-adjust +0xe0
 * tail calls:
 *   sub_141022d50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1c930 (slot 37, overrides _purecall) [likely]
 * vtable slots:
 *   slot 37 of 0x141f1c930 vtable_141f1c930 [code]
 * interface:
 *   signature: i32@rax class_141f1c930__vf37(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c930; /* likely: a class, its layout is in types.h */

// 0x14102d3e0 class_141f1c930__vf37 (12 bytes)
// likely: the result (heuristic)
int32_t class_141f1c930__vf37(struct class_141f1c930 *this)
{
    return sub_141022d50((void *)this + 224);
}
