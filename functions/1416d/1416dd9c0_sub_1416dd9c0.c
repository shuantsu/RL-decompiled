/* sub_1416dd9c0 @ 0x1416dd9c0
 * 64 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dd9d5 sub_1416ec6e0
 *   0x1416dd9dd sub_1416ddd80
 *   0x1416dd9ed sub_1416ec720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416dd9c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416ddd80_0; /* likely: accessed elsewhere (types.h) */

// 0x1416dd9c0 sub_1416dd9c0 (64 bytes)
// likely: the result (heuristic)
uint64_t sub_1416dd9c0(struct s_1416ddd80_0 *a1)
{
    uint64_t v1;

    sub_1416ec6e0(a1, 2);
    v1 = sub_1416ddd80(a1);
    sub_1416ec720(a1, 2);
    return v1;
}
