/* class_141f21c18::vf10_off24 @ 0x14108df60
 * name: class_141f21c18::vf10_off24 (vtable); C name class_141f21c18__vf10_off24
 * 34 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108df70 sub_141092a70
 * tail calls:
 *   sub_141027770
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21c18 (slot 10 of its table at +0x18, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 10 of 0x141f21c88 vtable_141f21c88 [code]
 * interface:
 *   signature: void class_141f21c18__vf10_off24(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141027770_0; /* likely: accessed elsewhere (types.h) */

// 0x14108df60 class_141f21c18__vf10_off24 (34 bytes)
// likely: that there is no result (heuristic)
void class_141f21c18__vf10_off24(struct s_141027770_0 *a1)
{
    sub_141092a70((void *)a1 + 872);
    sub_141027770(a1); return;
}
