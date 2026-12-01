/* sub_1412a7f10 @ 0x1412a7f10
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a7f15 __chkstk
 * tail calls:
 *   sub_1412f36b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412a7f10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a7f10 sub_1412a7f10 (26 bytes)
// likely: the result (heuristic)
int32_t sub_1412a7f10(void *a1, struct s_141213fa0_0 *a2, void *a3)
{
    __chkstk();
    return sub_1412f36b0(a1 + 8, a2, a3);
}
