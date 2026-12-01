/* sub_14008ad30 @ 0x14008ad30
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14008ad30(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i32 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008ad30 sub_14008ad30 (13 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_14008ad30(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    VCALL(a1, 9)(a1, a2, (uint32_t)a4, a4) /* likely */; return;
}
