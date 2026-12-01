/* sub_141041ec0 @ 0x141041ec0
 * 15 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1410248d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141041ec0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410248d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141041ec0 sub_141041ec0 (15 bytes)
// likely: the result (heuristic)
int32_t sub_141041ec0(void *a1, struct s_1410248d0_0 *a2, uint8_t a3)
{
    return sub_1410248d0(a2, a1 + 16, a3);
}
