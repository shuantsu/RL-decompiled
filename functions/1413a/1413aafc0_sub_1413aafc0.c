/* sub_1413aafc0 @ 0x1413aafc0
 * 115 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aafdc EnterCriticalSection (import)
 *   0x1413aaff5 (indirect)
 *   0x1413ab002 sub_14144c0d0
 *   0x1413ab011 sub_14144cf50
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413aafc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413aafc0 sub_1413aafc0 (115 bytes)
// likely: that there is no result (heuristic)
void sub_1413aafc0(void *a1, void *a2)
{
    void *v1;

    v1 = a1 + 2184;
    EnterCriticalSection(v1) /* likely */;
    VCALL(a1, 14)(a1, a2, 1, 129) /* likely */;
    sub_14144c0d0(a1 + 360, a2);
    sub_14144cf50(a1 + 560, a2);
    LeaveCriticalSection(v1) /* likely */; return;
}
