/* sub_1413951a0 @ 0x1413951a0
 * 39 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413951a9 sub_1413954e0
 * tail calls:
 *   DeleteCriticalSection
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 write 8
 * interface:
 *   signature: void sub_1413951a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413951a0 sub_1413951a0 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1413951a0(void *a1)
{
    sub_1413954e0(a1);
    *(uint64_u *)&g_14251fcb0 = 0;
    DeleteCriticalSection(a1 + 8) /* likely */; return;
}
