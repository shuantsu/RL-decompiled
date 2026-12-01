/* sub_1400a0520 @ 0x1400a0520
 * 59 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400a053a sub_1400bd250
 *   0x1400a054b sub_14009fd00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400a0520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009fd00_0; /* likely: accessed elsewhere (types.h) */

// 0x1400a0520 sub_1400a0520 (59 bytes)
// likely: that there is no result (heuristic)
void sub_1400a0520(struct s_14009fd00_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint8_t local_60[64];

    sub_1400bd250(local_60, a2, a3);
    sub_14009fd00(a1, local_60, a3, a4);
    return;
}
