/* sub_1417c08c0 @ 0x1417c08c0
 * 70 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c08d0 GetCurrentThreadId (import)
 *   0x1417c08f5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b8d8 g_14255b8d8 read 8
 *   0x14255b8e0 g_14255b8e0 read 8
 *   0x14255b900 g_14255b900 read 8
 * interface:
 *   signature: void sub_1417c08c0(i64 a0@rcx (unused, likely), i16 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417c08c0 sub_1417c08c0 (70 bytes)
// likely: that there is no result; parameter a1, a2, a3 (heuristic)
void sub_1417c08c0(uint64_t a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = GetCurrentThreadId() /* likely */;
    if (*(uint64_u *)&g_14255b8e0 != 0) {
        ((fn_t)*(uint64_u *)&g_14255b900)(*(uint64_u *)&g_14255b8d8, a2, a3, (uint32_t)v1, 2) /* likely */;
    }
    return;
}
