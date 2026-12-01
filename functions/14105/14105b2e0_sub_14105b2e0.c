/* sub_14105b2e0 @ 0x14105b2e0
 * 16 bytes, 1 blocks, 3 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_14105b2f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: i64@rax sub_14105b2e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105b2f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14105b2f0_1; /* likely: accessed elsewhere (types.h) */

// 0x14105b2e0 sub_14105b2e0 (16 bytes)
// likely: the result (heuristic)
uint64_t sub_14105b2e0(struct s_14105b2f0_0 *a1, struct s_14105b2f0_1 *a2)
{
    return sub_14105b2f0(a1, a2, *(uint16_u *)&g_14238fe7c, 255);
}
