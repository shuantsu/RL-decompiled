/* sub_14047ba20 @ 0x14047ba20
 * 54 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047ba4c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_14047ba20(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14047ba20 sub_14047ba20 (54 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t sub_14047ba20(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    VCALL(a1, 4)(a1, a2, a4, a5, a6, a7) /* likely */;
    return 0;
}
