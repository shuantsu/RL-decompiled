/* sub_14131d420 @ 0x14131d420
 * 64 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131d427 __chkstk
 *   0x14131d432 sub_14028edf0
 *   0x14131d446 sub_14122f1d0
 * tail calls:
 *   sub_1412272c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14131d420(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14131d420 sub_14131d420 (64 bytes)
// likely: the result (heuristic)
uint64_t sub_14131d420(struct s_14122f1d0_0 *a1)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        return sub_1412272c0(sub_14122f1d0(a1), 0, 1172);
    }
    return 0;
}
