/* sub_140fd3ed0 @ 0x140fd3ed0
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd3edd sub_140fd3ef0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fd3ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd3ef0_1; /* likely: accessed elsewhere (types.h) */

// 0x140fd3ed0 sub_140fd3ed0 (27 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_140fd3ef0_1 *sub_140fd3ed0(void *a1, struct s_140fd3ef0_1 *a2, uint64_t a3)
{
    sub_140fd3ef0(a1 + 32, a2);
    return a2;
}
