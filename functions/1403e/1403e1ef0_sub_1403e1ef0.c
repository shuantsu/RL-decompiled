/* sub_1403e1ef0 @ 0x1403e1ef0
 * 211 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e1f05 GetSystemMetrics (import)
 *   0x1403e1f16 GetSystemMetrics (import)
 *   0x1403e1f27 GetSystemMetrics (import)
 *   0x1403e1f38 GetSystemMetrics (import)
 *   0x1403e1f49 GetSystemMetrics (import)
 *   0x1403e1f5a GetSystemMetrics (import)
 *   0x1403e1f77 SystemParametersInfoW (import)
 *   0x1403e1f89 MonitorFromRect (import)
 *   0x1403e1f9f GetMonitorInfoW (import)
 *   0x1403e1fb9 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x1425106b0 g_1425106b0 write 4
 *   0x1425106b4 g_1425106b4 write 4
 *   0x1425106b8 g_1425106b8 arg
 *   0x1425106c8 g_1425106c8 write 16
 *   0x1425106d8 g_1425106d8 write 4
 *   0x1425106dc g_1425106dc write 4
 *   0x1425106e0 g_1425106e0 write 4
 *   0x1425106e4 g_1425106e4 write 4
 * interface:
 *   signature: void sub_1403e1ef0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e1ef0 sub_1403e1ef0 (211 bytes)
// likely: that there is no result (heuristic)
void sub_1403e1ef0(void)
{
    uint64_t v1;
    uint32_t local_38;
    uint128_t local_34;

    *(uint32_u *)&g_1425106b0 = (uint32_t)GetSystemMetrics(0) /* likely */;
    *(uint32_u *)&g_1425106b4 = (uint32_t)GetSystemMetrics(1) /* likely */;
    *(uint32_u *)&g_1425106d8 = (uint32_t)GetSystemMetrics(76) /* likely */;
    *(uint32_u *)&g_1425106dc = (uint32_t)GetSystemMetrics(77) /* likely */;
    *(uint32_u *)&g_1425106e0 = (uint32_t)GetSystemMetrics(78) /* likely */;
    *(uint32_u *)&g_1425106e4 = (uint32_t)GetSystemMetrics(79) /* likely */;
    SystemParametersInfoW(48, 0, &g_1425106b8, 0) /* likely */;
    v1 = MonitorFromRect(&g_1425106b8, 1) /* likely */;
    local_38 = 40;
    GetMonitorInfoW(v1, &local_38) /* likely */;
    *(uint128_u *)&g_1425106c8 = local_34;
    return;
}
