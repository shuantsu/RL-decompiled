/* class_141c45fe0::vf93 @ 0x140617fb0
 * name: class_141c45fe0::vf93 (vtable); C name class_141c45fe0__vf93
 * 33 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140617fc3 sub_140312940
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3ebf4 "ERROR"
 * class: class_141c45fe0 (slot 93, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 93 of 0x141c45fe0 vtable_141c45fe0 [code]
 *   slot 93 of 0x141c46308 vtable_141c46308 [code]
 * interface:
 *   signature: i64@rax class_141c45fe0__vf93(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140312940_0; /* likely: accessed elsewhere (types.h) */

// 0x140617fb0 class_141c45fe0__vf93 (33 bytes)
// likely: the result (heuristic)
struct s_140312940_0 *class_141c45fe0__vf93(uint64_t a1, struct s_140312940_0 *a2)
{
    sub_140312940(a2, "ERROR");
    return a2;
}
