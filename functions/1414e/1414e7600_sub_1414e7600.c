/* sub_1414e7600 @ 0x1414e7600
 * 20 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414e7640
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201d4b0 slot 5, class_14201d948 slot 5, class_14201fdc0 slot 5
 * vtable slots:
 *   slot 5 of 0x14201d4b0 vtable_14201d4b0 [code]
 *   slot 5 of 0x14201d948 vtable_14201d948 [code]
 *   slot 5 of 0x14201fdc0 vtable_14201fdc0 [code]
 * interface:
 *   signature: i8@rax sub_1414e7600(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414e7600 sub_1414e7600 (20 bytes)
// likely: the result (heuristic)
int8_t sub_1414e7600(void *a1, uint64_t a2, void *a3)
{
    if (a1 != a3) {
        return sub_1414e7640(a1 + 144);
    }
    return 1;
}
