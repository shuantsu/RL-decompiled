/* class_141b55608::vf83 @ 0x14031bcc0
 * name: class_141b55608::vf83 (vtable); C name class_141b55608__vf83
 * 29 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031bccf sub_1402d3210
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b55608 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141b55608 vtable_141b55608 [code]
 * interface:
 *   signature: i64@rax class_141b55608__vf83(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d3210_0; /* likely: accessed elsewhere (types.h) */

// 0x14031bcc0 class_141b55608__vf83 (29 bytes)
// likely: the result (heuristic)
struct s_1402d3210_0 *class_141b55608__vf83(uint64_t a1, struct s_1402d3210_0 *a2, void *a3)
{
    sub_1402d3210(a2, a3);
    return a2;
}
