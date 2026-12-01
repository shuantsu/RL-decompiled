/* sub_1402ed710 @ 0x1402ed710
 * 105 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ed72e sub_1402ef5b0
 *   0x1402ed74a wcstod (import)
 *   0x1402ed766 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1402ed710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ef5b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402ef5b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402ed710 sub_1402ed710 (105 bytes)
// likely: the result (heuristic)
int32_t sub_1402ed710(struct s_1402ef5b0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint32_t v1;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if ((uint32_t)sub_1402ef5b0(a1, a2, a3, &local_18) == 0) {
        v1 = 0;
    } else {
        *(uint64_u *)a4 = (uint64_t)wcstod(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, 0) /* likely */;
        v1 = 1;
    }
    if (local_18 != 0) {
        sub_140324820(local_18) /* likely */;
    }
    return v1;
}
