/* sub_1403962c0 @ 0x1403962c0
 * 47 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403962e1 sub_140395780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b66510 u"UnrealEd"
 * interface:
 *   signature: i64@rax sub_1403962c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140395780_0; /* likely: accessed elsewhere (types.h) */

// 0x1403962c0 sub_1403962c0 (47 bytes)
// likely: the result (heuristic)
struct s_140395780_0 *sub_1403962c0(struct s_140395780_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    sub_140395780(a1, u"UnrealEd", a2, a3, a4, 0);
    return a1;
}
