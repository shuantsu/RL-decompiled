/* sub_141318ed0 @ 0x141318ed0
 * 66 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141318edb __chkstk
 *   0x141318ee8 sub_14028edf0
 * tail calls:
 *   sub_141252e30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141318ed0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141252e30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141252e30_0; /* likely: accessed elsewhere (types.h) */

// 0x141318ed0 sub_141318ed0 (66 bytes)
// likely: the result (heuristic)
uint64_t sub_141318ed0(struct s_141252e30_0 *a1, uint32_t a2)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    return sub_141252e30(a1, a2);
}
