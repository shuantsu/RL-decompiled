/* sub_1411e0cf0 @ 0x1411e0cf0
 * 30 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e0cf5 __chkstk
 * tail calls:
 *   use_certificate_chain_file
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411e0cf0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411e13c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1411e0cf0 sub_1411e0cf0 (30 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_1411e0cf0(struct s_1411e13c0_1 *a1, void *a2)
{
    __chkstk();
    return use_certificate_chain_file(0, a1, a2) /* likely */;
}
