/* sub_140085990 @ 0x140085990
 * 60 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400859a8 sub_1400859d0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c3c570 slot 6, class_141c80908 slot 6
 * vtable slots:
 *   slot 6 of 0x141c3c570 vtable_141c3c570 [code]
 *   slot 6 of 0x141c80908 vtable_141c80908 [code]
 * interface:
 *   signature: void sub_140085990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140085990 sub_140085990 (60 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140085990(void *a1, uint64_t a2, uint64_t a3, void *a4)
{
    sub_1400859d0(a1, a3);
    VCALL(a1, 14)(a1, a2, (uint32_t)a3, a4) /* likely */; return;
}
