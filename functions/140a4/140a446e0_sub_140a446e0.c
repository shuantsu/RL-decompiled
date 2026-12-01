/* sub_140a446e0 @ 0x140a446e0
 * 18 bytes, 3 blocks, 6 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_140a44ea0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140a446e0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a44ea0_2; /* likely: accessed elsewhere (types.h) */

// 0x140a446e0 sub_140a446e0 (18 bytes)
// likely: the result (heuristic)
int32_t sub_140a446e0(uint32_t a1, void *a2, struct s_140a44ea0_2 *a3)
{
    if (a1 == 8) {
        return sub_140a44ea0(__noarg, a2, a3);
    }
    return 0;
}
