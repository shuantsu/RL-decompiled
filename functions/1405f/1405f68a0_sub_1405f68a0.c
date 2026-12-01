/* sub_1405f68a0 @ 0x1405f68a0
 * 27 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f68ac (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c3c570 slot 5, class_141c80908 slot 5
 * vtable slots:
 *   slot 5 of 0x141c3c570 vtable_141c3c570 [code]
 *   slot 5 of 0x141c80908 vtable_141c80908 [code]
 * interface:
 *   signature: i8@rax sub_1405f68a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405f68a0 sub_1405f68a0 (27 bytes)
// likely: the result (heuristic)
int8_t sub_1405f68a0(void *a1, uint64_t a2)
{
    bool v1;

    v1 = a2 == VCALL(a1, 4)(a1) /* likely */;
    return v1;
}
