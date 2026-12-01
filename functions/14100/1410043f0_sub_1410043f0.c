/* sub_1410043f0 @ 0x1410043f0
 * 31 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141004400 sub_140fadcd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1410043f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fadcd0_2; /* likely: accessed elsewhere (types.h) */

// 0x1410043f0 sub_1410043f0 (31 bytes)
// likely: the result (heuristic)
int32_t sub_1410043f0(void *a1, struct s_140fadcd0_2 *a2, uint32_t a3)
{
    sub_140fadcd0(a1 + 56, a3, a2);
    return 1;
}
