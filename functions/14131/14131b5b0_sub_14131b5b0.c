/* sub_14131b5b0 @ 0x14131b5b0
 * 48 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131b5b7 __chkstk
 *   0x14131b5c2 sub_14028edf0
 * tail calls:
 *   ecx_gen
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14131b5b0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131bc70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14131bc70_0; /* likely: accessed elsewhere (types.h) */

// 0x14131b5b0 sub_14131b5b0 (48 bytes)
// likely: the result (heuristic)
uint64_t sub_14131b5b0(struct s_14131bc70_0 *a1)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        return ecx_gen(a1);
    }
    return 0;
}
