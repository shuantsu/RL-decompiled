/* sub_14108b770 @ 0x14108b770
 * 31 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108b785 sub_14108ab70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_14108b770(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141088e30_1; /* likely: accessed elsewhere (types.h) */

// 0x14108b770 sub_14108b770 (31 bytes)
// likely: that there is no result (heuristic)
void sub_14108b770(int32_t a1, struct s_141088e30_1 *a2, void *a3, void *a4, uint32_t a5)
{
    sub_14108ab70((uint32_t)a1, a2, a3, a4, 0, a5);
    return;
}
