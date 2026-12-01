/* sub_140f91220 @ 0x140f91220
 * 74 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f91243 QueryPerformanceFrequency (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b78 g_142517b78 read|arg 8
 * interface:
 *   signature: i64@rax sub_140f91220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f91220 sub_140f91220 (74 bytes)
// likely: the result (heuristic)
int64_t sub_140f91220(uint64_t a1, uint64_t a2)
{
    int64_t v1;

    v1 = *(uint64_u *)&g_142517b78;
    if (v1 == 0) {
        QueryPerformanceFrequency(&g_142517b78, a2, v1) /* likely */;
        v1 = *(uint64_u *)&g_142517b78;
    }
    return (int64_t)((a2 - a1) * 0xf4240) / v1;
}
