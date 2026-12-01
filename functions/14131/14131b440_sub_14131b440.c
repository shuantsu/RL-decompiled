/* sub_14131b440 @ 0x14131b440
 * 66 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131b447 __chkstk
 *   0x14131b452 sub_14028edf0
 *   0x14131b466 sub_14122f1d0
 * tail calls:
 *   sub_141239f10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14131b440(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14131b440 sub_14131b440 (66 bytes)
// likely: the result (heuristic)
uint64_t sub_14131b440(struct s_14122f1d0_0 *a1)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        return sub_141239f10(sub_14122f1d0(a1), 1, 0, 0);
    }
    return 0;
}
