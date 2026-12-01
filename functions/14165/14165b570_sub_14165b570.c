/* sub_14165b570 @ 0x14165b570
 * 82 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165b58d sub_141626760
 *   0x14165b59e sub_141656cf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14165b570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14159d6b0_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

// 0x14165b570 sub_14165b570 (82 bytes)
// likely: the result (heuristic)
void *sub_14165b570(struct s_141626760_0 *a1, void *a2)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint8_t *)a2 = 1;
    if (*(uint8_t *)sub_141626760(a1, shadow_1, &shadow_2) == 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    sub_141656cf0(a1, shadow_2);
    return a2;
}
