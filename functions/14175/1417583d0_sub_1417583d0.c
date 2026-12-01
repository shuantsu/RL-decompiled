/* sub_1417583d0 @ 0x1417583d0
 * 36 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417583e6 sub_141758180
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417583d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters likely, at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141758180_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141758180_0; /* likely: accessed elsewhere (types.h) */

struct s_141758180_2; /* likely: accessed elsewhere (types.h) */

// 0x1417583d0 sub_1417583d0 (36 bytes)
// likely: the result (heuristic)
struct s_141758180_0 *sub_1417583d0(struct s_141758180_0 *a1, void *a2, struct s_141758180_2 *a3)
{
    uint128_t xmm3; // = xmm3 at entry
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    sub_141758180(a1, &local_18, a3, xmm3) /* likely */;
    return a1;
}
