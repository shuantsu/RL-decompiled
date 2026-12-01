/* sub_14122bb80 @ 0x14122bb80
 * 30 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122bb85 __chkstk
 * tail calls:
 *   evp_kem_init
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14122bb80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14122c080_0; /* likely: accessed elsewhere (types.h) */

// 0x14122bb80 sub_14122bb80 (30 bytes)
// likely: the result (heuristic)
int32_t sub_14122bb80(struct s_14122c080_0 *a1, uint64_t a2)
{
    __chkstk();
    return evp_kem_init(a1, 8192, a2);
}
