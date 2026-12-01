/* class_141b54c48::vf87 @ 0x1403dc540
 * name: class_141b54c48::vf87 (vtable); C name class_141b54c48__vf87
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14038f7b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b54c48 (slot 87, overrides class_141a8bc00::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141b54c48 vtable_141b54c48 [code]
 * interface:
 *   signature: void class_141b54c48__vf87(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf88 at 0x1403d7c26, through class_141a8bc00::vf87
 */
struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14038f7b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1403dc540 class_141b54c48__vf87 (11 bytes)
// likely: that there is no result (heuristic)
void class_141b54c48__vf87(uint64_t a1, struct s_14038f7b0_0 *a2, struct s_14038f7b0_1 *a3)
{
    sub_14038f7b0(a2, a3); return;
}
