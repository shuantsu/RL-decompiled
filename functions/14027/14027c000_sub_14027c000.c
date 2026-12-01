/* sub_14027c000 @ 0x14027c000
 * 68 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027c03a sub_14027c050
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14027c000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14027c050_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14027c050_0; /* likely: accessed elsewhere (types.h) */

struct s_14027c050_1; /* likely: accessed elsewhere (types.h) */

struct s_14027c050_3; /* likely: accessed elsewhere (types.h) */

// 0x14027c000 sub_14027c000 (68 bytes)
// likely: that there is no result (heuristic)
void sub_14027c000(struct s_14027c050_0 *a1, struct s_14027c050_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_14027c050_3 *v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a5;
    local_30 = a4;
    v2 = (struct s_14027c050_3 *)a6;
    local_28 = (uint64_t)a3;
    local_20 = v1;
    local_38 = 0;
    local_18 = 0xffffffffffffffff;
    sub_14027c050(a1, a2, &local_38, v2);
    return;
}
