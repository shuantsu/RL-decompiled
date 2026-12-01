/* sub_140134730 @ 0x140134730
 * 47 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1401346b0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14013474c class_141fff970::~class_141fff970
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140134730(i64 a0@rcx (unused), i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140134730 sub_140134730 (47 bytes)
// likely: that there is no result (heuristic)
void sub_140134730(uint64_t a1, void *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    class_141fff970__dtor((struct class_141fff970 *)((uint64_t)a2 + 40), a2, r8, r9) /* likely */;
    return;
}
