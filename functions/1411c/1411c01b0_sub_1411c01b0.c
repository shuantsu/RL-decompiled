/* sub_1411c01b0 @ 0x1411c01b0
 * 59 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c01b5 __chkstk
 *   0x1411c01c2 sub_1411bfe60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411c01b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bfe60_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c01b0 sub_1411c01b0 (59 bytes)
// likely: the result (heuristic)
int32_t sub_1411c01b0(struct s_1411bfe60_0 *a1)
{
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    __chkstk();
    if (sub_1411bfe60(a1, &shadow_1) != 0) {
        if ((int32_t)shadow_1 <= 0 && (int32_t)shadow_1_4 <= 0) {
            return 1;
        }
    }
    return 0;
}
