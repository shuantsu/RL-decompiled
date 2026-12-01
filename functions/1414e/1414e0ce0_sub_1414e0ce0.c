/* sub_1414e0ce0 @ 0x1414e0ce0
 * 58 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e0d0e sub_1414e0de0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420212a0 g_1420212a0 stored
 * interface:
 *   signature: i8@rax sub_1414e0ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414e0de0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e0ce0 sub_1414e0ce0 (58 bytes)
// likely: the result (heuristic)
int8_t sub_1414e0ce0(struct s_1414e0de0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if (a2 != NULL) {
        local_10 = a4;
        local_18 = (uint64_t)&g_1420212a0;
        local_c = a5;
        sub_1414e0de0(a1, a2, a3, &local_18);
        return 1;
    }
    return 0;
}
