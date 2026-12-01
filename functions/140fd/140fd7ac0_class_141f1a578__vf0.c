/* class_141f1a578::vf0 @ 0x140fd7ac0
 * name: class_141f1a578::vf0 (vtable); C name class_141f1a578__vf0
 * 31 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd7ac9 sub_140fd8890
 *   0x140fd7ad1 sub_140fa1e80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a578 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f1a578 vtable_141f1a578 [code]
 * interface:
 *   signature: void class_141f1a578__vf0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, rsi, rdi, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1e80_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd7ac0 class_141f1a578__vf0 (31 bytes)
// likely: that there is no result (heuristic)
void class_141f1a578__vf0(uint64_t a1, struct s_140fa1e80_0 *a2)
{
    sub_140fd8890();
    sub_140fa1e80(a2);
    return;
}
