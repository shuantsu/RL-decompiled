/* sub_140e71350 @ 0x140e71350
 * 283 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e713a1 QueryPerformanceCounter (import)
 *   0x140e713d0 sub_140dd6290
 *   0x140e713e5 QueryPerformanceCounter (import)
 *   0x140e7140e Sleep (import)
 *   0x140e71416 sub_140dd6290
 *   0x140e71424 QueryPerformanceCounter (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x142513264 g_142513264 read|write|stored 4
 * interface:
 *   signature: i32@rax sub_140e71350(f64 a0@xmm0)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140e71350 sub_140e71350 (283 bytes)
// likely: the result (heuristic)
__regs_t sub_140e71350(uint128_t a1)
{
    double v1, v2;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_142513264 != 0) {
        return __regs(/*rax*/ 1, /*xmm0*/ a1);
    }
    local_38 = (uint64_t)&g_142513264;
    local_30 = 0;
    *(uint32_u *)&g_142513264 = 1;
    QueryPerformanceCounter(&shadow_1) /* likely */;
    v1 = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 + as_f64((uint64_t)a1);
    if ((uint32_t)sub_140dd6290() != 0) {
        do {
            QueryPerformanceCounter(&shadow_1) /* likely */;
            if (!(v1 > (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0)) break;
            Sleep(0.016666668f) /* likely */;
        } while ((uint32_t)sub_140dd6290() != 0);
    }
    QueryPerformanceCounter(&shadow_1) /* likely */;
    v2 = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    *(uint32_u *)&g_142513264 = 0;
    return __regs(/*rax*/ v2 > v1 ? (uint32_t)2 : 0, /*xmm0*/ (uint128_t)as_u64(v2));
}
