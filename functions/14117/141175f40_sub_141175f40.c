/* sub_141175f40 @ 0x141175f40
 * 26 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141175f4f sub_141176ae0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_141175f40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141176380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141176ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x141175f40 sub_141175f40 (26 bytes)
// likely: that there is no result (heuristic)
void sub_141175f40(struct s_141176ae0_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_141176ae0(a1, 0);
    return;
}
