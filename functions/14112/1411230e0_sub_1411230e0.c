/* sub_1411230e0 @ 0x1411230e0
 * 39 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411230e9 GetProcessHeap (import)
 * tail calls:
 *   HeapFree (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411230e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411230e0 sub_1411230e0 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1411230e0(void *a1)
{
    uint64_t v1;

    v1 = GetProcessHeap() /* likely */;
    HeapFree(v1, 0, *(uint64_u *)(a1 - 8)) /* likely */; return;
}
