/* sub_1414e75e0 @ 0x1414e75e0
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414e7640
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201b758 slot 5, class_14201bc88 slot 5, class_14201cda8 slot 5, class_14201dbb8 slot 5, class_14201e778 slot 5, class_14201f9e0 slot 5, class_142023e50 slot 5, class_142023f48 slot 5
 * vtable slots:
 *   slot 5 of 0x14201b758 vtable_14201b758 [code]
 *   slot 5 of 0x14201bc88 vtable_14201bc88 [code]
 *   slot 5 of 0x14201cda8 vtable_14201cda8 [code]
 *   slot 5 of 0x14201dbb8 vtable_14201dbb8 [code]
 *   slot 5 of 0x14201e778 vtable_14201e778 [code]
 *   slot 5 of 0x14201f9e0 vtable_14201f9e0 [code]
 *   slot 5 of 0x142023e50 vtable_142023e50 [code]
 *   slot 5 of 0x142023f48 vtable_142023f48 [code]
 * interface:
 *   signature: i8@rax sub_1414e75e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414e75e0 sub_1414e75e0 (17 bytes)
// likely: the result (heuristic)
int8_t sub_1414e75e0(void *a1, uint64_t a2, void *a3)
{
    if (a1 != a3) {
        return sub_1414e7640(a1 + 120);
    }
    return 1;
}
