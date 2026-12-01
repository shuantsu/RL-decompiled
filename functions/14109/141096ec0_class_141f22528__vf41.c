/* class_141f22528::vf41 @ 0x141096ec0
 * name: class_141f22528::vf41 (vtable); C name class_141f22528__vf41
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to sub_14102c740
 * tail calls:
 *   sub_14102c740
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f22528 (slot 41, overrides sub_14102c740; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 41 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 41 of 0x141f22528 vtable_141f22528 [code]
 *   slot 41 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 41 of 0x141f22c48 vtable_141f22c48 [code]
 * interface:
 *   signature: void class_141f22528__vf41(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h */

// 0x141096ec0 class_141f22528__vf41 (5 bytes)
// likely: that there is no result (heuristic)
void class_141f22528__vf41(struct class_141f22528 *this, int32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    sub_14102c740(this, (uint32_t)a2, a3, a4, a5); return;
}
