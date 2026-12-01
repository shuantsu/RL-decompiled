/* sub_140cfbfb0 @ 0x140cfbfb0
 * 50 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfbfc5 sub_1403378d0
 * tail calls:
 *   sub_140cfbe10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140cfbfb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfbe10_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfbe10_2; /* likely: accessed elsewhere (types.h) */

// 0x140cfbfb0 sub_140cfbfb0 (50 bytes)
// likely: the result (heuristic)
uint64_t sub_140cfbfb0(struct s_1403b9410_1 *a1, struct s_140cfbe10_1 *a2, struct s_1403378d0_0 *a3)
{
    return sub_140cfbe10(a1, a2, sub_1403378d0(a3, 0));
}
