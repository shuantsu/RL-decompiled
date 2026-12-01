/* sub_14032c2a0 @ 0x14032c2a0
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032c2ad class_141a68378::class_141a68378 (2)
 * tail calls:
 *   class_141a68378::class_141a68378 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14032c2a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14032c2a0 sub_14032c2a0 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14032c2a0(void *a1)
{
    class_141a68378__ctor_2((struct class_141a68378 *)((uint64_t)a1 + 120));
    class_141a68378__ctor_2((struct class_141a68378 *)((uint64_t)a1 + 16)); return;
}
