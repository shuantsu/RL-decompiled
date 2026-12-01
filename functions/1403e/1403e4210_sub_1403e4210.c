/* sub_1403e4210 @ 0x1403e4210
 * 87 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e4219 QueryPerformanceFrequency (import)
 *   0x1403e4242 QueryPerformanceCounter (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read|write 8
 * interface:
 *   signature: f64@xmm0 sub_1403e4210()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e4210 sub_1403e4210 (87 bytes)
// likely: the result (heuristic)
double sub_1403e4210(void)
{
    double v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    QueryPerformanceFrequency(&shadow_0) /* likely */;
    v1 = 1.0 / (double)(int64_t)shadow_0;
    *(double_u *)&g_1423b0cf8 = v1;
    QueryPerformanceCounter(&shadow_1, insert128(0x3ff0000000000000, as_u64(v1), 0, 64)) /* likely */;
    return (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
}
