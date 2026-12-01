/* sub_1413cdd60 @ 0x1413cdd60
 * 48 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cdd69 sub_1413cc2a0
 *   0x1413cdd76 sub_1413797e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413cdd60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413cdd60 sub_1413cdd60 (48 bytes)
// likely: that there is no result (heuristic)
void sub_1413cdd60(struct s_1413cc2a0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1413797e0(sub_1413cc2a0(a1), 2);
    *(uint128_u *)(v1 + 80) = *(uint128_u *)a2;
    *(uint128_u *)(v1 + 96) = *(uint128_u *)(a2 + 16);
    return;
}
