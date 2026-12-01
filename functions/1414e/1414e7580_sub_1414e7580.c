/* sub_1414e7580 @ 0x1414e7580
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414e7640
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201b090 slot 5, class_14201b188 slot 5, class_14201d240 slot 5, class_14201d6d8 slot 5, class_14201dd58 slot 5, class_14201df80 slot 5, class_14201ec58 slot 5, class_14201f0f0 slot 5, … (9 in all)
 * vtable slots:
 *   slot 5 of 0x14201b090 vtable_14201b090 [code]
 *   slot 5 of 0x14201b188 vtable_14201b188 [code]
 *   slot 5 of 0x14201d240 vtable_14201d240 [code]
 *   slot 5 of 0x14201d6d8 vtable_14201d6d8 [code]
 *   slot 5 of 0x14201dd58 vtable_14201dd58 [code]
 *   slot 5 of 0x14201df80 vtable_14201df80 [code]
 *   slot 5 of 0x14201ec58 vtable_14201ec58 [code]
 *   slot 5 of 0x14201f0f0 vtable_14201f0f0 [code]
 *   slot 5 of 0x142023870 vtable_142023870 [code]
 * interface:
 *   signature: i8@rax sub_1414e7580(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414e7580 sub_1414e7580 (17 bytes)
// likely: the result (heuristic)
int8_t sub_1414e7580(void *a1, uint64_t a2, void *a3)
{
    if (a1 != a3) {
        return sub_1414e7640(a1 + 104);
    }
    return 1;
}
