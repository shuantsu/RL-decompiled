/* sub_1419fb72c @ 0x1419fb72c
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1417632b0; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   class_142073f90::class_142073f90 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419fb72c(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419fb72c sub_1419fb72c (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419fb72c(uint64_t a1, void *a2)
{
    class_142073f90__ctor_2((struct class_142073f90 *)((uint64_t)a2 + 208)); return;
}
