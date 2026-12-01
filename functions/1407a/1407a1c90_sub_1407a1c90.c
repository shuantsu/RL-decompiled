/* sub_1407a1c90 @ 0x1407a1c90
 * 26 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a1c96 sub_1407d31e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1407a1c90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407d31e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407d31e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407a1c90 sub_1407a1c90 (26 bytes)
// likely: the result (heuristic)
int8_t sub_1407a1c90(struct s_1407d31e0_0 *a1)
{
    bool v1;

    v1 = sub_1407d31e0(a1, 0) == 0;
    return v1;
}
