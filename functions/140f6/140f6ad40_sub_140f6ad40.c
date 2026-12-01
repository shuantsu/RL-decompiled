/* sub_140f6ad40 @ 0x140f6ad40
 * 70 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6ad54 (indirect)
 *   0x140f6ad60 (indirect)
 *   0x140f6ad6c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eb2d40 slot 8, class_141eb2d90 slot 8, class_141eb2de8 slot 8
 * vtable slots:
 *   slot 8 of 0x141eb2d40 vtable_141eb2d40 [code]
 *   slot 8 of 0x141eb2d90 vtable_141eb2d90 [code]
 *   slot 8 of 0x141eb2de8 vtable_141eb2de8 [code]
 * interface:
 *   signature: void sub_140f6ad40(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140f6e110 at 0x140f6e240, through class_141eb2d40::vf8
 */
// 0x140f6ad40 sub_140f6ad40 (70 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140f6ad40(void *a1, uint128_t a2)
{
    VCALL(a1, 4)(a1) /* likely */;
    VCALL(a1, 5)(a1, a2) /* likely */;
    VCALL(a1, 6)(a1, a2) /* likely */;
    VCALL(a1, 7)(a1, a2) /* likely */; return;
}
