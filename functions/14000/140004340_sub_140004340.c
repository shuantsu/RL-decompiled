/* sub_140004340 @ 0x140004340
 * 50 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140004368 sub_1400040b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_140004340(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400025a0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1400040b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140004340 sub_140004340 (50 bytes)
// likely: the result (heuristic)
int32_t sub_140004340(struct s_1400040b0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    return sub_1400040b0(a1, a2, 8, 15, 8, 0, a3, a4);
}
