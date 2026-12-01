/* sub_140fe1910 @ 0x140fe1910
 * 76 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe1952 sub_140fe17a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fe1910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe17a0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fe17a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe1910 sub_140fe1910 (76 bytes)
// likely: the result (heuristic)
int32_t sub_140fe1910(struct s_140fe17a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t local_28;
    uint32_t local_18;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    local_28 = 0;
    local_18 = 0;
    return sub_140fe17a0(a1, a2, a3, &local_28, a4, v3, v2, v1);
}
