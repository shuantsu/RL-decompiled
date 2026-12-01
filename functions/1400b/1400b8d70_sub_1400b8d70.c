/* sub_1400b8d70 @ 0x1400b8d70
 * 37 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400b8d7c sub_1400bf6c0
 * tail calls:
 *   sub_1400a87b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400b8d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009fd00_0; /* likely: accessed elsewhere (types.h) */

// 0x1400b8d70 sub_1400b8d70 (37 bytes)
// likely: that there is no result (heuristic)
void sub_1400b8d70(void *a1, uint64_t a2, struct s_14009fd00_0 *a3)
{
    sub_1400a87b0(a3, a2, (uint32_t)sub_1400bf6c0(a1)); return;
}
