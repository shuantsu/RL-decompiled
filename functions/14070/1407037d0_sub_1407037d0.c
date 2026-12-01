/* sub_1407037d0 @ 0x1407037d0
 * 54 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407037ec (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80838 slot 12, class_141c80908 slot 12, class_141ffffe0 slot 12
 * vtable slots:
 *   slot 12 of 0x141c80838 vtable_141c80838 [code]
 *   slot 12 of 0x141c80988 vtable_141c80988 [code]
 *   slot 12 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: void sub_1407037d0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1407037d0 sub_1407037d0 (54 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1407037d0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    VCALL(a1, 4)(a1, a3, a4) /* likely */;
    VCALL(a1, 6)(a1, a2) /* likely */; return;
}
