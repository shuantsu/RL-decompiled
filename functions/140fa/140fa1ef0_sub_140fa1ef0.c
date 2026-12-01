/* sub_140fa1ef0 @ 0x140fa1ef0
 * 41 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa1ef4 GetCurrentThreadId (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425181e0 g_1425181e0 arg
 *   0x142518230 g_142518230 read 4
 * interface:
 *   signature: void sub_140fa1ef0(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa1ef0 sub_140fa1ef0 (41 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_140fa1ef0(uint64_t a1)
{
    uint64_t v1;

    v1 = GetCurrentThreadId(a1) /* likely */;
    if (*(uint32_u *)&g_142518230 == (uint32_t)v1) {
        return;
    }
    LeaveCriticalSection(&g_1425181e0) /* likely */; return;
}
