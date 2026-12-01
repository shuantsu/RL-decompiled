/* sub_1414e75c0 @ 0x1414e75c0
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414e7640
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201b9f0 slot 5, class_14201c6e8 slot 5, class_14201d018 slot 5, class_14201e298 slot 5, class_14201e9e8 slot 5, class_142020050 slot 5, class_1420201f0 slot 5, class_142020418 slot 5, … (11 in all)
 * vtable slots:
 *   slot 5 of 0x14201b9f0 vtable_14201b9f0 [code]
 *   slot 5 of 0x14201c6e8 vtable_14201c6e8 [code]
 *   slot 5 of 0x14201d018 vtable_14201d018 [code]
 *   slot 5 of 0x14201e298 vtable_14201e298 [code]
 *   slot 5 of 0x14201e9e8 vtable_14201e9e8 [code]
 *   slot 5 of 0x142020050 vtable_142020050 [code]
 *   slot 5 of 0x1420201f0 vtable_1420201f0 [code]
 *   slot 5 of 0x142020418 vtable_142020418 [code]
 *   slot 5 of 0x142020640 vtable_142020640 [code]
 *   slot 5 of 0x142020868 vtable_142020868 [code]
 *   slot 5 of 0x142020a90 vtable_142020a90 [code]
 * interface:
 *   signature: i8@rax sub_1414e75c0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414e75c0 sub_1414e75c0 (17 bytes)
// likely: the result (heuristic)
int8_t sub_1414e75c0(void *a1, uint64_t a2, void *a3)
{
    if (a1 != a3) {
        return sub_1414e7640(a1 + 112);
    }
    return 1;
}
