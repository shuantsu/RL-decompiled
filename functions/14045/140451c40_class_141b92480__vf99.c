/* class_141b92480::vf99 @ 0x140451c40
 * name: class_141b92480::vf99 (vtable); C name class_141b92480__vf99
 * 56 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140451c54 sub_1402d3fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b92480 (slot 99, introduced)
 * vtable slots:
 *   slot 99 of 0x141b92480 vtable_141b92480 [code]
 * interface:
 *   signature: i32@rax class_141b92480__vf99(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b92480::vf84 at 0x140451cd3, through class_141b92480::vf99
 * virtual caller (likely): class_141b92480::vf85 at 0x14045219f, through class_141b92480::vf99
 */
struct class_141b92480; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0x2a4_32, f0x2f8_32 */

// 0x140451c40 class_141b92480__vf99 (56 bytes)
// likely: the result (heuristic)
int32_t class_141b92480__vf99(struct class_141b92480 *this, uint64_t a2, uint64_t a3, void *a4)
{
    sub_1402d3fe0((void *)this + 704, a4 + 40);
    this->f0xe8_32 = 0;
    this->f0x2f8_32 = 0;
    this->f0x2a4_32 = 0;
    return 1;
}
