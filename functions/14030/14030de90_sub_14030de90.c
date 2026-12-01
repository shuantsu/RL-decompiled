/* sub_14030de90 @ 0x14030de90
 * 92 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030dee2 sub_1403016d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14030de90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14030de90 sub_14030de90 (92 bytes)
// likely: that there is no result (heuristic)
void sub_14030de90(struct s_1403016d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t v1;
    uint8_t local_28[16];
    uint8_t local_18[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    *(uint32_u *)&local_28[8] = 1;
    *(ptr_u *)local_28 = &shadow_2;
    v1 = *(uint128_u *)local_28;
    *(ptr_u *)local_18 = &shadow_1;
    *(uint32_u *)&local_18[8] = 1;
    *(uint128_u *)local_18 = *(uint128_u *)local_18;
    *(uint128_u *)local_28 = v1;
    sub_1403016d0(a1, local_18, local_28);
    return;
}
