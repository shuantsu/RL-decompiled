/* sub_14146ab20 @ 0x14146ab20
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146ab2c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420159c0 slot 63, class_1420523e0 slot 63
 * vtable slots:
 *   slot 63 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 63 of 0x1420523e0 vtable_1420523e0 [code]
 * interface:
 *   signature: i64@rax sub_14146ab20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14146ab20 sub_14146ab20 (27 bytes)
// likely: the result (heuristic)
uint64_t sub_14146ab20(void *a1, uint64_t a2)
{
    VCALL(a1, 62)(a1) /* likely */;
    return a2;
}
