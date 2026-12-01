/* sub_1416d74e0 @ 0x1416d74e0
 * 29 bytes, 3 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d74f3 sub_1416e4340
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416d74e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d74e0 sub_1416d74e0 (29 bytes)
// likely: that there is no result (heuristic)
void sub_1416d74e0(uint64_t a1)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 != 0) {
        shadow_0 = a1;
        sub_1416e4340(&shadow_0);
    }
    return;
}
