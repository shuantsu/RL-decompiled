/* sub_1405578e0 @ 0x1405578e0
 * 25 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405578e9 QueryPerformanceCounter (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1405578e0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405578e0 sub_1405578e0 (25 bytes)
// likely: the result (heuristic)
int32_t sub_1405578e0(void)
{
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    QueryPerformanceCounter(shadow_2) /* likely */;
    return 1;
}
