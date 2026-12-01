/* sub_140881020 @ 0x140881020
 * 58 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140881038 sub_1408542a0
 * tail calls:
 *   sub_140853fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140881020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140853fe0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140853fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140853fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x140881020 sub_140881020 (58 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140881020(struct s_140853fe0_0 *a1, struct s_140853fe0_1 *a2, uint64_t a3, uint64_t a4)
{
    sub_1408542a0(a1, a2, a3);
    sub_140853fe0(a1, a2, a3); return;
}
