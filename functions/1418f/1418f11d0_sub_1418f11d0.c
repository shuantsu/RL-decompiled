/* sub_1418f11d0 @ 0x1418f11d0
 * 41 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f11ed sub_1418f18b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i8@rax sub_1418f11d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f18b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418f18b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418f11d0 sub_1418f11d0 (41 bytes)
// likely: the result (heuristic)
int8_t sub_1418f11d0(struct s_1418f18b0_0 *a1, uint64_t a2, uint64_t a3)
{
    if (a2 != 0) {
        sub_1418f18b0(a1, 0, 0, a2, a3);
        return 1;
    }
    return 0;
}
