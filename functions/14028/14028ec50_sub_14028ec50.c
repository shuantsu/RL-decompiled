/* sub_14028ec50 @ 0x14028ec50
 * 85 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028ec6b (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14028ec50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14028ec50 sub_14028ec50 (85 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_14028ec50(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    VCALL(a1, 27)(a1) /* likely */;
    VCALL(a1, 27)(a1, (uint32_t)((int32_t)(a2 + 1) % 3), a4) /* likely */; return;
}
