/* sub_1411f6370 @ 0x1411f6370
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f6375 __chkstk
 * tail calls:
 *   EVP_EncryptFinal_ex
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411f6370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f6390_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f6370 sub_1411f6370 (22 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f6370(struct s_1411f6390_0 *a1, uint64_t a2, void *a3)
{
    __chkstk();
    return EVP_EncryptFinal_ex(a1, a2, a3);
}
