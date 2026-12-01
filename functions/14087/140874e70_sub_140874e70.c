/* sub_140874e70 @ 0x140874e70
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140874e85 sub_1408723a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140874e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140707860_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1408723a0_2; /* likely: accessed elsewhere (types.h) */

// 0x140874e70 sub_140874e70 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_140874e70(struct s_1408723a0_2 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1408723a0(&shadow_3, a3, a1, a2) /* likely */;
    if (v1 == 0) {
        return v1;
    }
    return (int32_t)shadow_3 + v1;
}
