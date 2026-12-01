/* sub_1411f7d50 @ 0x1411f7d50
 * 59 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f7d5b __chkstk
 *   0x1411f7d6b sub_1411f8b00
 * tail calls:
 *   evp_md_init_internal
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411f7d50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f7d50 sub_1411f7d50 (59 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f7d50(struct s_1411f8b00_0 *a1, void *a2)
{
    __chkstk();
    sub_1411f8b00(a1, 0);
    return evp_md_init_internal(a1, a2, 0, 0);
}
