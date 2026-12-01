/* class_141d85330::vf88 @ 0x140c3c920
 * name: class_141d85330::vf88 (vtable); C name class_141d85330__vf88
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3c930 sub_1403ec2b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d85330 (slot 88, overrides class_141c73d28::vf88) [likely]
 * vtable slots:
 *   slot 88 of 0x141d85330 vtable_141d85330 [code]
 * interface:
 *   signature: i64@rax class_141d85330__vf88(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85330; /* likely: a class, its layout is in types.h */

struct s_1403ec2b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140c3c920 class_141d85330__vf88 (30 bytes)
// likely: the result (heuristic)
struct class_141d85330 *class_141d85330__vf88(struct class_141d85330 *this, struct s_1403ec2b0_1 *a2)
{
    sub_1403ec2b0((void *)this + 168, a2);
    return this;
}
