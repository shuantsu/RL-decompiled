/* sub_140498cb0 @ 0x140498cb0
 * 92 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140498cd6 sub_1402dc010
 *   0x140498ce5 sub_1402d2e70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422ba960 g_1422ba960 write|addr|indexed 16
 * interface:
 *   signature: void sub_140498cb0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140498cb0 sub_140498cb0 (92 bytes)
// likely: that there is no result (heuristic)
void sub_140498cb0(int32_t a1, int32_t a2, void *a3)
{
    uint128_t local_28;
    uint128_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_28 = *(uint128_u *)a3;
    sub_1402dc010(&local_28, shadow_0, 0);
    sub_1402d2e70(&local_18, shadow_0);
    *(uint128_u *)(g_1422ba960 + ((a2 + ((int64_t)a1 << 2)) << 4)) = local_18;
    return;
}
