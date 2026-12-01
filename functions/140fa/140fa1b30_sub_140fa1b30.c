/* sub_140fa1b30 @ 0x140fa1b30
 * 45 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa1b39 GetCurrentThreadId (import)
 *   0x140fa1b4e EnterCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425181e0 g_1425181e0 arg
 *   0x142518230 g_142518230 read 4
 * interface:
 *   signature: i64@rax sub_140fa1b30(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa1b30 sub_140fa1b30 (45 bytes)
// likely: the result (heuristic)
uint64_t sub_140fa1b30(uint64_t a1)
{
    uint64_t v1;

    v1 = GetCurrentThreadId() /* likely */;
    if (*(uint32_u *)&g_142518230 != (uint32_t)v1) {
        EnterCriticalSection(&g_1425181e0) /* likely */;
    }
    return a1;
}
