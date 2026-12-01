/* sub_1410419c0 @ 0x1410419c0
 * 27 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d6a8 slot 3, class_141f1d6d8 slot 3, class_141f41b20 slot 3
 * vtable slots:
 *   slot 3 of 0x141f1d6a8 vtable_141f1d6a8 [code]
 *   slot 3 of 0x141f1d6d8 vtable_141f1d6d8 [code]
 *   slot 3 of 0x141f41b20 vtable_141f41b20 [code]
 * interface:
 *   signature: i64@rax sub_1410419c0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410419c0 sub_1410419c0 (27 bytes)
// likely: the result (heuristic)
uint64_t sub_1410419c0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if ((uint32_t)a4 != 0) {
        return VCALL(a1, 5)(a1, a3, (uint32_t)a4, a4) /* likely */;
    }
    return 1;
}
