/* sub_141446570 @ 0x141446570
 * 58 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141446580 sub_14135f680
 *   0x141446588 sub_141446900
 *   0x141446593 sub_141446060
 * tail calls:
 *   sub_14135f700
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141446570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_141446060_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141446570 sub_141446570 (58 bytes)
// likely: the result (heuristic)
uint64_t sub_141446570(struct s_14135f680_0 *a1, struct s_141446060_1 *a2)
{
    sub_14135f680(a1);
    sub_141446900(a1);
    sub_141446060(a1, a2);
    return sub_14135f700(a1);
}
