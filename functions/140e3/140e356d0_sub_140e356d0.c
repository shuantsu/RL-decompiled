/* sub_140e356d0 @ 0x140e356d0
 * 53 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e356e3 sub_14039caf0
 *   0x140e356f7 sub_140396ec0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e50488 u"BeaconPort="
 * globals:
 *   0x1424ffca4 g_1424ffca4 read 4
 * interface:
 *   signature: i32@rax sub_140e356d0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140e356d0 sub_140e356d0 (53 bytes)
// likely: the result (heuristic)
int32_t sub_140e356d0(void)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = *(uint32_u *)&g_1424ffca4 + 1000;
    sub_140396ec0(sub_14039caf0(), u"BeaconPort=", &shadow_0);
    return shadow_0;
}
