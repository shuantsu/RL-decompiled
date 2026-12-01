/* sub_141003f50 @ 0x141003f50
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1410344d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141003f50(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_1410344d0_3; /* likely: accessed elsewhere (types.h) */

// 0x141003f50 sub_141003f50 (15 bytes)
// likely: the result (heuristic)
int32_t sub_141003f50(struct s_1410344d0_3 *a1, uint8_t a2, uint64_t a3)
{
    return sub_1410344d0((void *)a1 + 176, a2, a3, a1);
}
