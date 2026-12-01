/* sub_140ac6830 @ 0x140ac6830
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d34a58 slot 83, class_141d35118 slot 83, class_141d4b2d8 slot 83
 * vtable slots:
 *   slot 83 of 0x141d34a58 vtable_141d34a58 [code]
 *   slot 83 of 0x141d35118 vtable_141d35118 [code]
 *   slot 83 of 0x141d4b2d8 vtable_141d4b2d8 [code]
 * interface:
 *   signature: void sub_140ac6830(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ac6830 sub_140ac6830 (17 bytes)
// likely: that there is no result (heuristic)
void sub_140ac6830(void *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry

    VCALL(a1, 104)(a1, rdx, r8, a1 + 160) /* likely */; return;
}
