/* sub_1416f7e20 @ 0x1416f7e20
 * 56 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f7e32 sub_1416f7f90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416f7e20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f7e20 sub_1416f7e20 (56 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f7e20(void *a1)
{
    uint64_t v1;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0xffffffffffffffff;
    if ((uint32_t)sub_1416f7f90(a1, &shadow_2) != 0) {
        return 0xffffffffffffffff;
    }
    v1 = shadow_2;
    return v1 == -1 ? 0 : v1;
}
