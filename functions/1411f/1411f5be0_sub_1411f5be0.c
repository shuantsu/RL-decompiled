/* sub_1411f5be0 @ 0x1411f5be0
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f5be5 __chkstk
 * tail calls:
 *   EVP_DecryptFinal_ex
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411f5be0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f5c00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f5be0 sub_1411f5be0 (22 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f5be0(struct s_1411f5c00_0 *a1, void *a2, void *a3)
{
    __chkstk();
    return EVP_DecryptFinal_ex(a1, a2, a3);
}
