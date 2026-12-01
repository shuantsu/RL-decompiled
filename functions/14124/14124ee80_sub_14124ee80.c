/* sub_14124ee80 @ 0x14124ee80
 * 42 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124ee85 __chkstk
 *   0x14124eea0 sub_1412526e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_14124ee80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412515d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412526e0_2; /* likely: accessed elsewhere (types.h) */

// 0x14124ee80 sub_14124ee80 (42 bytes)
// likely: that there is no result (heuristic)
void sub_14124ee80(uint64_t a1, struct s_1412515d0_1 *a2, struct s_1412526e0_2 *a3)
{
    __chkstk();
    sub_1412526e0(a1, a2, a3, sub_1412529d0, sub_1412529b0);
    return;
}
