/* sub_14165b110 @ 0x14165b110
 * 82 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165b12a sub_141625540
 *   0x14165b13b sub_14157ad10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14165b110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_14157ad10_0; /* likely: accessed elsewhere (types.h) */

// 0x14165b110 sub_14165b110 (82 bytes)
// likely: the result (heuristic)
void *sub_14165b110(struct s_14157ad10_0 *a1, void *a2)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint8_t *)sub_141625540(a1, shadow_1, &shadow_2) == 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    sub_14157ad10(a1, shadow_2);
    *(uint8_t *)a2 = 1;
    return a2;
}
