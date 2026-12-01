/* sub_1418f69e0 @ 0x1418f69e0
 * 41 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f69f3 (indirect)
 * tail calls:
 *   sub_141753c30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931a0 slot 1, class_1420931b8 slot 1, class_142094140 slot 1, class_142094950 slot 1, class_142094e80 slot 1, class_1420953d8 slot 1, class_142095910 slot 1, class_142095e58 slot 1, … (11 in all)
 * vtable slots:
 *   slot 1 of 0x1420931a0 vtable_1420931a0 [code]
 *   slot 1 of 0x1420931b8 vtable_1420931b8 [code]
 *   slot 1 of 0x1420945a8 vtable_1420945a8 [code]
 *   slot 1 of 0x142094db8 vtable_142094db8 [code]
 *   slot 1 of 0x1420952e8 vtable_1420952e8 [code]
 *   slot 1 of 0x142095850 vtable_142095850 [code]
 *   slot 1 of 0x142095d98 vtable_142095d98 [code]
 *   slot 1 of 0x1420962c0 vtable_1420962c0 [code]
 *   slot 1 of 0x142096860 vtable_142096860 [code]
 *   slot 1 of 0x142096d38 vtable_142096d38 [code]
 *   slot 1 of 0x14209aed8 vtable_14209aed8 [code]
 * interface:
 *   signature: void sub_1418f69e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1bd8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x1418f69e0 sub_1418f69e0 (41 bytes)
// likely: that there is no result (heuristic)
void sub_1418f69e0(struct class_1420a1bd8 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x40_64;
    VCALL(v1, 12)(v1, a1) /* likely */;
    sub_141753c30((void *)a1 + 40, 4); return;
}
