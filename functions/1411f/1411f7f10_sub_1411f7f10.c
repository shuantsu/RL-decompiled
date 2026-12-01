/* sub_1411f7f10 @ 0x1411f7f10
 * 53 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f7f1b __chkstk
 *   0x1411f7f2b sub_1411f8b00
 * tail calls:
 *   EVP_MD_CTX_copy_ex
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411f7f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f7f10 sub_1411f7f10 (53 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f7f10(struct s_1411f7f50_0 *a1, struct s_1411f7f50_1 *a2)
{
    __chkstk();
    sub_1411f8b00(a1, 0);
    return EVP_MD_CTX_copy_ex(a1, a2);
}
