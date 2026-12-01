/* sub_1410cf0f0 @ 0x1410cf0f0
 * 27 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f3ec38 slot 3, class_141f3f3f8 slot 3, class_141f40f80 slot 3, class_141f41390 slot 3, class_141f41630 slot 3, class_141f41818 slot 3
 * vtable slots:
 *   slot 3 of 0x141f3ec38 vtable_141f3ec38 [code]
 *   slot 3 of 0x141f3f3f8 vtable_141f3f3f8 [code]
 *   slot 3 of 0x141f40f80 vtable_141f40f80 [code]
 *   slot 3 of 0x141f41390 vtable_141f41390 [code]
 *   slot 3 of 0x141f41630 vtable_141f41630 [code]
 *   slot 3 of 0x141f41818 vtable_141f41818 [code]
 * interface:
 *   signature: i64@rax sub_1410cf0f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410cf0f0 sub_1410cf0f0 (27 bytes)
// likely: the result (heuristic)
uint64_t sub_1410cf0f0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if ((uint32_t)a4 == 0) {
        return 1;
    }
    return VCALL(a1, 5)(a1, a3, (uint32_t)a4, a4) /* likely */;
}
