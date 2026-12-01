/* sub_141033700 @ 0x141033700
 * 33 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103370e sub_1410258e0
 * tail calls:
 *   sub_141033640
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141033700(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141024df0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1410258e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141033700 sub_141033700 (33 bytes)
// likely: the result (heuristic)
void *sub_141033700(struct s_1410258e0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        return sub_141033640(a1, a2);
    }
    return (void *)sub_1410258e0(a1, a2, shadow_2);
}
