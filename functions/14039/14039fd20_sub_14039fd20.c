/* sub_14039fd20 @ 0x14039fd20
 * 63 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039fd38 sub_1403a3580
 *   0x14039fd51 sub_1403a3580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1748 g_1423c1748 read 4
 *   0x1423c174c g_1423c174c read 4
 * interface:
 *   signature: i64@rax sub_14039fd20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403a3580_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403a3580_0; /* likely: accessed elsewhere (types.h) */

// 0x14039fd20 sub_14039fd20 (63 bytes)
// likely: the result (heuristic)
struct s_1403a3580_0 *sub_14039fd20(struct s_1403a3580_0 *a1)
{
    if (*(uint32_u *)&g_1423c1748 == 0) {
        sub_1403a3580(a1, (uint32_t)(*(uint32_u *)&g_1423c174c != 0) + 1);
        return a1;
    }
    sub_1403a3580(a1, 64);
    return a1;
}
