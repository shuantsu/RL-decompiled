/* sub_14103c180 @ 0x14103c180
 * 49 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103c19a sub_141039380
 * tail calls:
 *   sub_14103f140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14103c180(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141039380_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141039380_0; /* likely: accessed elsewhere (types.h) */

// 0x14103c180 sub_14103c180 (49 bytes)
// likely: the result (heuristic)
void *sub_14103c180(struct s_141039380_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        v1 = sub_141039380(a1, *(uint16_u *)a2, &shadow_2);
        return (void *)(shadow_2 != 0 ? v1 : 0);
    }
    return sub_14103f140(a1, a2);
}
