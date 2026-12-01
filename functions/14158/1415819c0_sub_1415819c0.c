/* sub_1415819c0 @ 0x1415819c0
 * 71 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415819d4 sub_14155ab30
 *   0x1415819f3 sub_141650600
 *   0x1415819fd sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415819c0(i64 a0@rcx, i64 a1@rdx (unused), v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14155ab30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14155ab30_0; /* likely: accessed elsewhere (types.h) */

// 0x1415819c0 sub_1415819c0 (71 bytes)
// likely: that there is no result (heuristic)
void sub_1415819c0(struct s_14155ab30_0 *a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[24];

    local_28 = 0;
    local_20 = 0;
    sub_14155ab30(a1, local_18, a3);
    v1 = local_28;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
