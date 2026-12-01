/* class_141f1a728::vf9 @ 0x140fef290
 * name: class_141f1a728::vf9 (vtable); C name class_141f1a728__vf9
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140fe9520
 * tail calls:
 *   sub_140fe9520
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1a728 (slot 9, overrides class_141f1a6b8::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141f1a728 vtable_141f1a728 [code]
 * interface:
 *   signature: i32@rax class_141f1a728__vf9(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe9520_1; /* likely: accessed elsewhere (types.h) */

// 0x140fef290 class_141f1a728__vf9 (5 bytes)
// likely: the result (heuristic)
int32_t class_141f1a728__vf9(uint64_t a1, struct s_140fe9520_1 *a2, uint64_t a3, uint64_t a4)
{
    return sub_140fe9520(__noarg, a2, a3, a4);
}
