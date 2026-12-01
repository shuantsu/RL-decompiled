/* sub_1407276c0 @ 0x1407276c0
 * 61 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407276d8 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80838 slot 13, class_141c80908 slot 13, class_141ffffe0 slot 13
 * vtable slots:
 *   slot 13 of 0x141c80838 vtable_141c80838 [code]
 *   slot 13 of 0x141c80988 vtable_141c80988 [code]
 *   slot 13 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: void sub_1407276c0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1407276c0 sub_1407276c0 (61 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1407276c0(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v2 = VTCALL(v1, 8)(a1) /* likely */;
    VTCALL(v1, 17)(a1, a2, (uint32_t)v2) /* likely */; return;
}
