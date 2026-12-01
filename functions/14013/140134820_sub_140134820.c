/* sub_140134820 @ 0x140134820
 * 50 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1401347a0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14013483e class_141fff970::~class_141fff970
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140134820(i64 a0@rcx (unused), i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140134820 sub_140134820 (50 bytes)
// likely: that there is no result (heuristic)
void sub_140134820(uint64_t a1, void *a2)
{
    uint128_t xmm6; // = xmm6 at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    *(uint128_u *)(a2 + 224) = xmm6;
    class_141fff970__dtor((struct class_141fff970 *)((uint64_t)a2 + 48), a2, r8, r9) /* likely */;
    return;
}
