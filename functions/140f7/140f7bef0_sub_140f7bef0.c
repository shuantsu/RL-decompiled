/* sub_140f7bef0 @ 0x140f7bef0
 * 86 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7bf3f _invoke_watson (import)
 * tail calls:
 *   sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_140f7bef0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f7bef0 sub_140f7bef0 (86 bytes)
// likely: that there is no result (heuristic)
void sub_140f7bef0(uint64_t a1, void *a2, uint64_t a3)
{
    if (a3 << 2 >= 4096) {
        if ((uint64_t)a2 - *(uint64_u *)(a2 - 8) - 8 > 31) {
            _invoke_watson(0, 0, 0, 0, 0) /* likely */;
            __trap("bp");
        }
    }
    sub_14038f780(); return;
}
