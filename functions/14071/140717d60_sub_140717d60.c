/* sub_140717d60 @ 0x140717d60
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c83ac8 slot 92, class_141c85320 slot 92, class_141c85678 slot 92, class_141c859d0 slot 92, class_141c87a10 slot 92, class_141c88f20 slot 92, class_141c89928 slot 92, class_141c89c80 slot 92, … (10 in all)
 * vtable slots:
 *   slot 92 of 0x141c83ac8 vtable_141c83ac8 [code]
 *   slot 92 of 0x141c85320 vtable_141c85320 [code]
 *   slot 92 of 0x141c85678 vtable_141c85678 [code]
 *   slot 92 of 0x141c859d0 vtable_141c859d0 [code]
 *   slot 92 of 0x141c87a10 vtable_141c87a10 [code]
 *   slot 92 of 0x141c88f20 vtable_141c88f20 [code]
 *   slot 92 of 0x141c89928 vtable_141c89928 [code]
 *   slot 92 of 0x141c89c80 vtable_141c89c80 [code]
 *   slot 92 of 0x141e36220 vtable_141e36220 [code]
 *   slot 92 of 0x141ec3590 vtable_141ec3590 [code]
 * interface:
 *   signature: void sub_140717d60(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf90 at 0x1407043c3, through class_141c7ee60::vf92 (vf92_DumpTempAllocsToFile)
 */
// 0x140717d60 sub_140717d60 (13 bytes)
// likely: that there is no result (heuristic)
void sub_140717d60(void *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry

    VCALL(a1, 93)(a1, rdx, r8, 0) /* likely */; return;
}
