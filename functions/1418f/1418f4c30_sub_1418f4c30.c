/* sub_1418f4c30 @ 0x1418f4c30
 * 109 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0107c
 * calls:
 *   0x1418f4c56 EnterCriticalSection (import)
 *   0x1418f4c63 (indirect)
 *   0x1418f4c80 LeaveCriticalSection (import)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b9b0 g_14255b9b0 write|addr|arg|indexed 8
 *   0x14255c9b0 g_14255c9b0 arg
 * interface:
 *   signature: void sub_1418f4c30(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f4c30 sub_1418f4c30 (109 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1418f4c30(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    EnterCriticalSection(&g_14255c9b0, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    *(uint64_u *)(g_14255b9b0 + ((uint64_t)((uint32_t)VCALL(a1, 22)(a1) /* likely */ & 0x3ffff) << 3)) = 0;
    LeaveCriticalSection(&g_14255c9b0, g_14255b9b0) /* likely */;
    VCALL(a1, 23)(a1) /* likely */; return;
}
