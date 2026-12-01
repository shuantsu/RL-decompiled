/* sub_1402f5110 @ 0x1402f5110
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f5125 sub_1402f5130
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402f5110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e2410_0 (likely: the first parameter of 30 functions, structs.tsv)
 */
struct s_1402eb860_0; /* likely: accessed elsewhere (types.h) */

// 0x1402f5110 sub_1402f5110 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1402f5110(struct s_1402eb860_0 *a1, void *a2)
{
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    sub_1402f5130(a1, a2, &local_18);
    return;
}
