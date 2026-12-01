/* class_141cbfd38::vf98 @ 0x14089dfb0
 * name: class_141cbfd38::vf98 (vtable); C name class_141cbfd38__vf98
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_14086b7f0
 * tail calls:
 *   sub_14086b7f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cbfd38 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141cbfd38 vtable_141cbfd38 [code]
 * interface:
 *   signature: i32@rax class_141cbfd38__vf98(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbfd38; /* likely: a class, its layout is in types.h */

// 0x14089dfb0 class_141cbfd38__vf98 (5 bytes)
// likely: the result (heuristic)
int32_t class_141cbfd38__vf98(struct class_141cbfd38 *this)
{
    return sub_14086b7f0(this);
}
