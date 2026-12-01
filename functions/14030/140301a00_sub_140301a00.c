/* sub_140301a00 @ 0x140301a00
 * 80 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140301a46 sub_1403016d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140301a00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140301a00 sub_140301a00 (80 bytes)
// likely: that there is no result (heuristic)
void sub_140301a00(struct s_1403016d0_0 *a1, void *a2)
{
    uint8_t local_28[16];
    uint8_t local_18[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    *(uint32_u *)&local_18[8] = 1;
    *(ptr_u *)local_18 = &shadow_1;
    *(uint128_u *)local_18 = *(uint128_u *)local_18;
    *(uint64_u *)local_28 = 0;
    *(uint32_u *)&local_28[8] = 0;
    *(uint128_u *)local_28 = *(uint128_u *)local_28;
    sub_1403016d0(a1, local_18, local_28);
    return;
}
